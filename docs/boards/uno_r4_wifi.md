# Honk on an Arduino Uno R4 WiFi

Honk programs run on the board's main chip, a Renesas RA4M1 (32 bits, 48 MHz),
with no operating system. Experimental: tried on one board, on Linux. No Wi-Fi
and no Bluetooth: they are on the board's other chip. For the Uno before it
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

## What is not there

- Wi-Fi, Bluetooth, PWM, the voltage output on A0, the clock with the battery.
- A program, what it holds and its stacks must fit in 240 KB of flash and 32 KB
  of memory; `main` has 8 KB of it, and a goroutine gets what the compiler
  finds it needs, or 8 KB when that cannot be told: few such goroutines fit.
  With no memory left a program stops with "out of memory".
- The chip's unit for decimals is not used: they are worked out in software.
- The Uno R4 Minima has the same chip, but another loader: not supported yet.
