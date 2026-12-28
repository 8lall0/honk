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
    machine.Output(machine.LED)
    let mut n = 0
    for {
        n++
        fmt.Println("blink", n)
        machine.Set(machine.LED, true)
        time.Sleep(200 * time.Millisecond)
        machine.Set(machine.LED, false)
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
| `machine.Output(pin)` | makes a pin an output, low |
| `machine.Set(pin, high)` | sets an output |
| `machine.Input(pin, pull)` | makes a pin an input; `machine.PullUp`, `PullDown` or `PullNone`: what it reads with nothing connected |
| `machine.Get(pin)` | reads a pin |
| `machine.Analog(pin)` | the voltage on pin 26, 27 or 28, in millivolts |
| `machine.Temperature()` | the chip's temperature, in thousandths of a degree Celsius (some degrees off) |
| `machine.LED` | the pin of the light on the board |

Pins have the numbers of the chip (GP0 to GP28), not of the connector.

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
    for {
        machine.Set(machine.LED, true)
        time.Sleep(100 * time.Millisecond)
        machine.Set(machine.LED, false)
        time.Sleep(900 * time.Millisecond)
    }
}

func main() {
    machine.Output(machine.LED)
    machine.Input(15, machine.PullUp)
    let p = thread.NewPool(1)
    p.Go(blink())
    let mut was = false
    for {
        let pressed = !machine.Get(15)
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
| Blinks a light | 16 KB | 8 KB | 9 KB |
| Also uses `fmt.Printf` | 27 KB | 17 KB | 61 KB |

## Another board

A board is a module of your own project too: `platform ./board armv6m` in
`honk.mod`, with a linker script beside its code. Start from
[std/board/pico](https://github.com/8lall0/honk/tree/main/std/board/pico).

## What is missing

One of the two cores is used. There are no drivers yet for I2C, SPI, PWM or
the PIO, and none for sensors or displays. Files, the network and operating
system threads are compile errors. A goroutine's stack is 8 KB; going over
it is a panic, not a corrupted memory.
