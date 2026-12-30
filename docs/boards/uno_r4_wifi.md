# Honk on an Arduino Uno R4 WiFi

Honk programs run on the board's main chip, a Renesas RA4M1 (32 bits, 48 MHz),
with no operating system. Experimental: tried on one board, on Linux. Wi-Fi and
Bluetooth work through the board's other chip and the program Arduino put on
it. For the Uno before it
(R3), and other 8-bit Arduinos, see [Arduinos](arduino.md).

## The first program

You need `honk` and `clang`; `honk run` puts the program on the board itself.

```
honk init -board uno_r4_wifi sign
honk run sign
```

HONK runs over the board's lights and the light marked L blinks. No buttons:
`honk run` asks the board for its loader. It replaces the program that was
there, never the loader, so the Arduino IDE can still put its own programs on
the board. The loader says when a block is written, but does not let `honk
run` read the program back to compare it.

`honk run` shows what the program prints, and sends it what you type; Ctrl-C
stops watching, not the program. `-panic=short` makes a smaller program: a
blink of 3.3 KB instead of 11 (see [Honk on a Raspberry Pi Pico](pico.md),
which applies here too).

## The matrix

`machine.Show` lights the 12 by 8 lights, from 8 rows. The lower 12 bits of a
row are its lights, the leftmost the highest:

```go
machine.Show([8]u16{
    0b000000000000,
    0b000110011000,
    0b001111111100,
    0b001111111100,
    0b000111111000,
    0b000011110000,
    0b000001100000,
    0b000000000000,
})
```

They stay so until the next `Show`, whatever the program does meanwhile.

## The board's functions

`import "machine"` (or `import "board/uno_r4_wifi"`, to use only this board).

| Function | What it does |
| --- | --- |
| `pin.Configure(machine.PinConfig{ Mode: mode })` | sets a pin up: `machine.PinOutput`, or `machine.PinInput`, `PinInputPullup`: what it reads with nothing connected (either, high); the chip has no pull-down |
| `pin.High()`, `pin.Low()`, `pin.Set(high)` | set an output |
| `pin.Get()` | reads a pin |
| `machine.Show(rows)` | lights the matrix |

A pin is `machine.D0` to `D13`, `A0` to `A5`, or `LED` (D13); `machine.P102`
is the same pin by the chip's name. **The pins give 5 V**: a part for 3.3 V
needs a level converter, or the small white plug (`machine.I2C1`), which is
3.3 V. The names are those of TinyGo's `machine` package, the same on every
board.

## Voltages

`machine.ADC{ Pin: machine.A0 }.Get()` is the voltage on a pin, 0 to 65535 for
0 to 5 V, on A0 to A5.

## Parts on a bus: SPI and I2C

`machine.SPI0` is SCK D13, SDO D11, SDI D12, up to 24000000 bits a second;
`machine.I2C0` is SDA A4, SCL A5, and `machine.I2C1` the small white plug.
Their functions are those of the [Pico](pico.md). The light L is on D13 too: it
flickers while SPI is used. I2C lines need a resistor each to the part's
voltage: most parts' boards have them.

## Wi-Fi

```go
let net, ?err = machine.WiFi("network", "password")
let mut c, ?derr = net.Dial("example.com", 80)
```

| Function | What it does |
| --- | --- |
| `machine.WiFi(name, password)` | joins a network, `""` for one without a password; up to 20 seconds, then an error that says why |
| `net.IP()` | the board's address |
| `net.Dial(host, port)` | connects (TCP) to a name or an address |
| `c.Read(mut buf)`, `c.Write(data)`, `c.Close()` | as any `io.Reader` and `io.Writer`; at the end `Read` gives `io.EOF` |

Several goroutines can use the network at once. About 7 to 10 KB a second go
through. `examples/uno_r4_wifi_net` shows a web page.

- **What you send can be read on the way**: there is no TLS yet, so no `https`.
- **The board remembers the password.** The other chip's program keeps the last
  network's name and password in its own memory, whatever language yours is
  written in, and they stay there when you put on another program. Think of it
  before you give the board away.
- The password is in your program too: keep it out of what you publish.

## Bluetooth

The board can be a Bluetooth Low Energy device: a phone or a computer finds it
by name, connects, and reads, changes and follows its values.

```go
let mut b, ?err = machine.NewBluetooth("Honk R4", "19b10000-e8f2-537e-4f6c-d104768a1214", []machine.BLEValue{
    machine.BLEValue{ ID: "19b10001-e8f2-537e-4f6c-d104768a1214", Bytes: []u8{0}, Write: true },
    machine.BLEValue{ ID: "2A6E", Bytes: []u8{0, 0}, Follow: true },
})
for {
    let i, ?werr = b.Wait(500 * time.Millisecond)
    if i == 0 {
        let v = b.Get(0)
        machine.LED.Set(len(v) > 0 && v[0] != 0)
    }
}
```

| Function | What it does |
| --- | --- |
| `machine.NewBluetooth(name, service, values)` | makes the board known; ids have 4 digits (from the Bluetooth list) or 32 (your own) |
| `b.Wait(d)` | answers for `d`; returns early with the number of a value changed from outside, else -1. Nothing is answered between calls |
| `b.Get(i)`, `b.Set(i, bytes)` | a value; who follows it is told of a `Set` in the next `Wait` |
| `b.Connected()` | whether someone is connected |

`examples/uno_r4_wifi_ble` is a light to switch from a phone; the free app nRF
Connect can do it.

- **Anyone near can read the values, and change those with `Write`**: there is no
  pairing. Check what comes in: it may be empty, or longer than
  you expect.
- One connection at a time; the board cannot connect to other devices.
- A program has either Wi-Fi or Bluetooth.

## The other chip's program

Wi-Fi was tried with Arduino's versions 0.1.0 and 0.6.1, Bluetooth with 0.6.1.
If the board does not answer, update it: the Arduino IDE has a "Firmware
Updater" in its Tools menu.

## What is not there

- UDP, TLS, waiting for connections, PWM, the voltage output on A0, the clock with the battery.
- A program, what it holds and its stacks must fit in 240 KB of flash and 32 KB
  of memory. `main` and each goroutine get the stack the compiler finds they
  need, or 8 KB when that cannot be told (a function in them calls itself, as
  `fmt.Printf`'s do): few such goroutines fit.
  With no memory left a program stops with "out of memory".
- The chip's unit for decimals is not used: they are worked out in software.
- The Uno R4 Minima has the same chip, but another loader: not supported yet.
