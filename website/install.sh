#!/bin/sh
# Installs Honk on Linux (x86-64), for this user only, no root:
#
#     curl -fsSL https://8lall0.github.io/honk/install.sh | sh
#
# It downloads the latest release from GitHub, checks its SHA-256, unpacks it
# in ~/.local/share/honk and links ~/.local/bin/honk to it. Run it again to
# update. To remove Honk, delete these two.
#
# HONK_VERSION=0.7.0 chooses a version, HONK_FROM is another place (a URL)
# with the files.
set -eu

main() {
    repo=https://github.com/8lall0/honk/releases
    case "$(uname -s) $(uname -m)" in
    "Linux x86_64" | "Linux amd64") ;;
    *) fail "there is no package for $(uname -s) on $(uname -m): build Honk from source, see https://github.com/8lall0/honk/blob/main/docs/hacking.md" ;;
    esac
    if command -v curl >/dev/null; then get="curl -fsSL -o"
    elif command -v wget >/dev/null; then get="wget -qO"
    else fail "it needs curl or wget"; fi

    dir=${XDG_DATA_HOME:-$HOME/.local/share}/honk
    bin=$HOME/.local/bin
    mkdir -p "$(dirname "$dir")" "$bin"
    tmp=$(mktemp -d "$(dirname "$dir")/honk-install.XXXXXX") # (beside it, to move it in one step)
    trap 'rm -rf "$tmp"' EXIT

    version=${HONK_VERSION:-}
    if [ -z "$version" ]; then
        $get "$tmp/latest" https://api.github.com/repos/8lall0/honk/releases/latest || fail "cannot reach GitHub"
        version=$(sed -n 's/.*"tag_name": *"v\([^"]*\)".*/\1/p' "$tmp/latest" | head -1)
    fi
    version=${version#v}
    case $version in "" | *[!0-9A-Za-z.-]*) fail "no version found" ;; esac
    name=honk-$version-linux-amd64
    from=${HONK_FROM:-$repo/download/v$version}
    echo "Honk $version"
    echo "  downloading"
    $get "$tmp/$name.tar.gz" "$from/$name.tar.gz" || fail "cannot download $from/$name.tar.gz"
    $get "$tmp/$name.tar.gz.sha256" "$from/$name.tar.gz.sha256" || fail "cannot download $from/$name.tar.gz.sha256"
    (cd "$tmp" && sha256sum -c "$name.tar.gz.sha256" >/dev/null 2>&1) || fail "$name.tar.gz is not the file it should be (its SHA-256 differs): nothing was installed"
    tar -xzf "$tmp/$name.tar.gz" -C "$tmp"
    said=$("$tmp/$name/honk" version) || fail "the new honk does not run here: nothing was installed"

    if [ -e "$dir" ]; then
        [ -f "$dir/honk" ] || fail "$dir is there and is not Honk's: nothing was installed"
        mv "$dir" "$tmp/old"
    fi
    mv "$tmp/$name" "$dir"
    if [ -e "$bin/honk" ] && [ ! -L "$bin/honk" ]; then
        echo "  $bin/honk is a file of yours: left as it is"
    else
        ln -sf "$dir/honk" "$bin/honk"
    fi
    echo "  installed in $dir ($said)"

    case ":$PATH:" in
    *":$bin:"*) ;;
    *) echo "  $bin is not on your PATH: add this line to ~/.profile, then log in again"
       # shellcheck disable=SC2016
       echo '      export PATH="$HOME/.local/bin:$PATH"' ;;
    esac
    old=$(command -v honk || true)
    [ -z "$old" ] || [ "$old" = "$bin/honk" ] || echo "  another honk comes first on your PATH: $old"

    ok=
    for cc in clang $(seq 40 -1 15 | sed 's/^/clang-/'); do
        v=$("$cc" -dumpversion 2>/dev/null | cut -d. -f1) || continue
        [ "${v:-0}" -ge 15 ] 2>/dev/null && ok=1 && break
    done
    if [ -z "$ok" ]; then
        echo
        echo "Honk builds programs with clang, 15 or newer, and there is none here. Install it:"
        if command -v apt-get >/dev/null; then echo "  sudo apt-get install clang"
        elif command -v dnf >/dev/null; then echo "  sudo dnf install clang"
        elif command -v pacman >/dev/null; then echo "  sudo pacman -S clang lld"
        elif command -v zypper >/dev/null; then echo "  sudo zypper install clang"
        elif command -v apk >/dev/null; then echo "  sudo apk add clang lld build-base"
        else echo "  with your distribution's packages"; fi
    fi
    echo
    echo "Try it:"
    echo "  honk init hello"
    echo "  honk run hello"
}

fail() {
    echo "install: $1" >&2
    exit 1
}

main # (last, so that half a download does nothing)
