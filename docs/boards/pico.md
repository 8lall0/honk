# Honk on a Raspberry Pi Pico

Honk programs run on the Raspberry Pi Pico (the RP2040 chip) with no
operating system: goroutines, channels, maps, `fmt` and every memory check
included, in 264 KB of memory. The Pico W's and the Pico 2's own parts are
not supported. This is experimental.

## What you need

- `honk`, clang and `ld.lld` (as for any program), and `arm-none-eabi-gcc`,
  whose small arithmetic library is used. Arch: `arm-none-eabi-gcc`; Debian
  and Ubuntu: `gcc-arm-none-eabi`.
- Linux, to put programs on the Pico with `honk run` (`honk build` makes the
  `.uf2` file anywhere `honk` works).

## The first program

```
honk init -board pico blink
```

makes a project whose `honk.mod` says which board the program is for:

```
module blink
platform pico
```

Its `main.hk` blinks the light on the board and prints over the USB cable:

```go
module main

import "machine"
import "fmt"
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

The first time, plug the Pico in while holding its BOOTSEL button. Then:

```
honk run blink
```

builds the program, puts it on the Pico, and shows what it prints; what you
type goes to the program. Ctrl-C stops showing it: the program goes on. From
then on the button is not needed, even after a panic: the Pico restarts by
itself when its serial port is opened at 1200 baud, as Arduino boards do.

To only make the file, for the drive that appears with BOOTSEL held:

```
honk build -o blink.uf2 blink
```

What was printed before a terminal opened is kept, up to 1023 bytes.

## The board's functions

`machine` is the board `honk.mod` names, so one program can serve several
boards. This one is `board/pico` (`honk doc board/pico`), which comes with
`honk`; a program can import it by that name too, to use only this board.

| Function | What it does |
| --- | --- |
| `pin.Configure(machine.PinConfig{ Mode: mode })` | sets a pin up: `machine.PinOutput`, or `machine.PinInput`, `PinInputPullup`, `PinInputPulldown`: what it reads with nothing connected (either, high, low) |
| `pin.High()`, `pin.Low()`, `pin.Set(high)` | set an output |
| `pin.Get()` | reads a pin |
| `machine.ADC{ Pin: machine.ADC0 }.Get()` | the voltage on GP26 (`ADC1`: GP27, `ADC2`: GP28), 0 to 65535 for 0 to 3.3 V |
| `machine.ReadTemperature()` | the chip's temperature, in thousandths of a degree Celsius (some degrees off) |
| `machine.LED` | the pin of the light on the board |

A pin is `machine.GP0` to `machine.GP28`, by the numbers of the chip, not of the
connector. The names are those of
TinyGo's `machine` package, the same on every board.

## A button, and two things at once

Connect a button between GP15 and ground. A goroutine blinks while `main`
watches the button:

```go
module main

import "machine"
import "fmt"
import "thread"
import "time"

func blink() {
    let led = machine.LED
    led.Configure(machine.PinConfig{ Mode: machine.PinOutput })
    for {
        led.High()
        time.Sleep(100 * time.Millisecond)
        led.Low()
        time.Sleep(900 * time.Millisecond)
    }
}

func main() {
    let button = machine.GP15
    button.Configure(machine.PinConfig{ Mode: machine.PinInputPullup })
    let p = thread.NewPool(1)
    p.Go(blink())
    let mut was = false
    for {
        let pressed = !button.Get()
        if pressed && !was {
            fmt.Println("pressed")
        }
        was = pressed
        time.Sleep(10 * time.Millisecond)
    }
}
```

`os.Stdin()` reads what is typed in the terminal, one line at a time with a
`bufio.Scanner`; the other goroutines run while a program waits for it.

## Parts on a bus: SPI and I2C

Sensors, displays and memory cards talk over one of two buses, `machine.SPI0`
or `machine.I2C0` (`SPI1` and `I2C1` are more of the same).

```go
let mut bus = machine.I2C0
bus.Configure(machine.I2CConfig{ Frequency: 400000 }) // SCL GP5, SDA GP4
let mut data = make([]u8, 2)
let err = bus.ReadRegister(0x48, 0x00, mut data) // part 0x48, from its register 0 on
```

```go
let screen = machine.SPI0
let err = screen.Configure(machine.SPIConfig{ Frequency: 8000000 }) // SCK GP18, SDO GP19, SDI GP16
let err2 = screen.Write([]u8{1, 2, 3})
```

| Function | What it does |
| --- | --- |
| `bus.Tx(address, w, mut r)` | I2C: writes `w` to a part, then reads `r` from it; an error if the part does not answer |
| `bus.Write(address, w)` | I2C: only writes |
| `bus.ReadRegister(address, register, mut data)`, `bus.WriteRegister(address, register, data)` | I2C: reads or writes a part's registers |
| `screen.Tx(w, mut r)` | SPI: sends `w`, and puts what comes back in `r` |
| `screen.Write(w)`, `screen.Transfer(b)` | SPI: only sends; one byte each way |

`SCL` and `SDA` in the `I2CConfig` choose any other two pins, `SCK`, `SDO` and
`SDI` in the `SPIConfig` others that the chip can use for that bus.
An SPI part has one more pin, which your program holds low while it talks to
it. I2C lines need a resistor each to 3.3 V: most parts' boards have them.

## Small programs

The compiler leaves out what a program does not use: the code that prints
decimal numbers is there only if a decimal number is printed. `-panic=short`
also takes the texts of panics out of the program. A panic then prints a
code, and `honk explain` gives the text back from the file `blink.uf2.panics`
that the build wrote beside the program:

```
$ honk build -panic=short -o blink.uf2 blink
$ honk explain blink.uf2 '#c79d0090 5 2'
index out of range: 5 with length 2
    at main.hk:34:27
```

`honk run -panic=short` does this by itself. Every check stays. A code from another build is refused, not guessed.

Flash used, with printing over USB, against TinyGo 0.45:

| Program | Honk | Honk, `-panic=short` | TinyGo |
| --- | --- | --- | --- |
| Blinks a light | 16 KB | 6 KB | 9 KB |
| Also uses `fmt.Printf` | 18 KB | 8 KB | 61 KB |

A format that is not written in the call itself, or `%v` of a struct, a slice
or an error, brings in the rest of `fmt`: 5 KB or more.

Without the serial port the blink takes 2 KB: write in `honk.mod`

```
platform pico {
    noserial
}
```

to leave the USB code out. Nothing the program prints is seen then,
not even a panic, and a new program goes on the Pico only with the BOOTSEL
button held. For a program that is finished.

## Another board

A board can be a directory of your own project: `platform ./machine armv6m` in
`honk.mod`. For one with the Pico's chip, copy into `machine` the files of
[std/board/pico](https://github.com/8lall0/honk/tree/main/std/board/pico),
[std/chip/rp2040](https://github.com/8lall0/honk/tree/main/std/chip/rp2040)
(not `usb_noserial.hk`) and
[std/chip/common](https://github.com/8lall0/honk/tree/main/std/chip/common),
then change what your board has different.

To add it to `honk` itself takes less: a file in `std/board/<name>` with its
light and its name, and a line in `load/boards.hk`.

## What is missing

One of the two cores is used. There are no drivers yet for PWM or the PIO,
and none for sensors or displays. Files, the network and operating
system threads are compile errors. `main` and each goroutine get the stack
the compiler finds they need, or 24 and 8 KB when a function in them calls
itself; going over it is a panic, not a corrupted memory.
