# Honk on an Arduino

Honk programs run on the Arduino Uno, Nano, Mega 2560 and Leonardo with no
operating system and every memory check. **This is experimental**, and these
chips are small: 8 bits, 2 to 8 KB of memory. Goroutines and channels do not
fit them (using one is a compile error), nor does a good part of the standard
library. For more room, take a [Raspberry Pi Pico](pico.md).

| Board | Chip | For your program | Memory |
| --- | --- | --- | --- |
| `uno` | ATmega328P | 30 KB | 2 KB |
| `nano` | ATmega328P | 30 KB | 2 KB |
| `leonardo` | ATmega32U4 | 28 KB | 2.5 KB |
| `mega` | ATmega2560 | 128 of its 256 KB | 8 KB |

## The first program

You need `honk`, clang with `ld.lld`, and Linux to put programs on the board.

```
honk init -board uno blink
honk run blink
```

makes a project, builds it, puts it on the Arduino plugged in and shows what
it prints; what you type goes to the program. With more than one plugged in,
name its port: `HONK_PORT=/dev/ttyUSB0 honk run blink`. If a Leonardo does not
answer, press its reset button when honk asks. `honk.mod` says which board it
is for:

```
module blink
platform uno
```

and `main.hk` blinks the light and counts over the USB cable:

```go
module main

import "fmt"
import "machine"
import "time"

func main() {
    let led = machine.LED
    led.Configure(machine.PinConfig{ Mode: machine.PinOutput })
    let mut n = 0
    for {
        n++
        fmt.Println("blink", n)
        led.High()
        time.Sleep(200 * time.Millisecond)
        led.Low()
        time.Sleep(800 * time.Millisecond)
    }
}
```

`honk build -o blink.hex blink` only makes the file, for `avrdude` or the
Arduino tools.

## The board's functions

`machine` is the board `honk.mod` names. The names are those of TinyGo's
`machine` package, and the same on every board, so a program for a Pico runs
here too if it uses only what both have.

| Function | What it does |
| --- | --- |
| `pin.Configure(machine.PinConfig{ Mode: mode })` | sets a pin up: `machine.PinOutput`, `PinInput`, or `PinInputPullup`, which reads high with nothing connected (these chips have no pull-down) |
| `pin.High()`, `pin.Low()`, `pin.Set(high)` | set an output |
| `pin.Get()` | reads a pin |
| `machine.ADC{ Pin: machine.A0 }.Get()` | the voltage on an A pin, 0 to 65535 for 0 to 5 V |
| `machine.LED` | the pin of the light on the board (`D13`) |

Pins have the names written on the board: `machine.D2`, `machine.A0`. The
chip's own, `machine.PD2`, work too.

## Parts on a bus: SPI and I2C

```go
let mut bus = machine.I2C0
bus.Configure(machine.I2CConfig{ Frequency: 400000 })
let mut data [2]u8
let err = bus.ReadRegister(0x48, 0x00, mut data[:]) // part 0x48, from its register 0 on
```

```go
let screen = machine.SPI0
let err = screen.Configure(machine.SPIConfig{ Frequency: 8000000 })
let err2 = screen.Write([]u8{1, 2, 3})
```

Each board has one of each, on fixed pins:

| Board | I2C: SDA, SCL | SPI: SDO, SDI, SCK |
| --- | --- | --- |
| `uno`, `nano` | A4, A5 | D11, D12, D13 |
| `mega` | D20, D21 | D51, D50, D52 |
| `leonardo` | D2, D3 | the 6-pin connector |

The functions are those of [the Pico](pico.md). An SPI part has one more pin,
which your program holds low while it talks to it. The boards run at 5 V: a
3.3 V part needs its lines adapted.

## What fits

| Program for the Uno | Size |
| --- | --- |
| Blinks | 3 KB |
| Prints a text with `fmt.Println` | 4 KB |
| Prints whole numbers with `fmt.Println` or `fmt.Printf` | 8 KB |
| Sorts a list and prints from it | 10 KB |
| Has a map and prints from it | 12 KB |
| Prints a decimal (`f64`) with `%.2f` | 13 KB |
| Prints one with `fmt.Println` | 23 KB |

A program too big is an error of the build. Whole numbers are much smaller and
faster than decimals here: 21.5 degrees is better kept as 215. Smaller types
(`u8`, `i16`) help as well.

Memory is the other limit: 2 KB on an Uno or Nano, of which 768 bytes are the
stack's. A text takes 18 bytes more than its letters, however short, so keep a
number in a list rather than its name. A program that runs out stops with a
panic.

Panics are codes, as with `-panic=short`: `honk run` writes them out, and
`honk explain` those you saw elsewhere. The light blinks fast after one.

## What is missing

- Goroutines, channels and `select`.
- `%q` and other uses of the tables of all the world's letters, which are
  larger than these chips' memory.
- PWM (`analogWrite`), pins that interrupt, the Mega's other serial ports, the
  Nano's A6 and A7.
- `honk run` from Windows or macOS (a `.hex` and `avrdude` should do there;
  nobody has tried).
