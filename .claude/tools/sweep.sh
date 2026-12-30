#!/bin/bash
# sweep.sh NAME CMD...: a long check that cleans up after itself, for
# unattended runs. CMD runs at low priority with TMPDIR in a work directory
# of its own, $LOG/run-NAME, output in $LOG/NAME.log:
#   passed   the work directory is deleted
#   failed   it is kept to read, and deleted by the next run of NAME
#   guard    CMD is stopped when /tmp (often RAM: a full one kills the
#            desktop session) is 60% full, the disk has under 20 GB left or
#            the battery, not charging, is under 20%
# Prints the log's end; exits with CMD's status, 99 when the guard stopped it.
set -u
[ $# -ge 2 ] || { echo "usage: sweep.sh NAME CMD..."; exit 2; }
LOG=${HONKDEV_LOG:-/var/tmp/honkdev}
name=$1; shift
W=$LOG/run-$name
mkdir -p "$LOG"
exec 9> "$LOG/$name.lock"
flock -n 9 || { echo "sweep: $name is already running"; exit 2; }
rm -rf "$W"; mkdir "$W"
TMPDIR=$W setsid -w nice -n 15 ionice -c3 bash -c 'echo $$ > "$0"; exec "$@"' "$W/pid" "$@" > "$LOG/$name.log" 2>&1 < /dev/null 9>&- &
P=$!
stop() { [ -s "$W/pid" ] && kill -TERM -- "-$(cat "$W/pid")" 2> /dev/null; }
trap 'stop; exit 130' INT TERM
stopped=
low_battery() { # not charging, under SWEEP_BAT_MIN percent
    local b
    for b in "${SWEEP_POWER:-/sys/class/power_supply}"/BAT*; do
        [ "$(cat "$b/status" 2> /dev/null)" = Discharging ] && [ "$(cat "$b/capacity" 2> /dev/null || echo 0)" -lt "${SWEEP_BAT_MIN:-20}" ] && return 0 # (a gauge that cannot be read: low)
    done
    return 1
}
while kill -0 $P 2> /dev/null; do
    used=$(df --output=pcent /tmp | tail -1 | tr -dc 0-9)
    free=$(df --output=avail -BG "$LOG" | tail -1 | tr -dc 0-9)
    if [ "$used" -ge "${SWEEP_TMP_MAX:-60}" ] || [ "$free" -lt 20 ] || low_battery; then
        stopped=1; stop; break
    fi
    sleep 2
done
wait $P; rc=$?
[ -z "$stopped" ] || { rc=99; echo "sweep: stopped by the guard (/tmp $used% full, $free GB free on disk, battery $(cat /sys/class/power_supply/BAT*/capacity 2> /dev/null)%)"; }
tail -n "${SWEEP_TAIL:-25}" "$LOG/$name.log"
if [ $rc = 0 ]; then rm -rf "$W"; else echo "sweep: work files kept in $W"; fi
echo "sweep: $name rc=$rc"
exit $rc
