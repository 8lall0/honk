# Honk on an ESP32-S3

Honk programs run on boards with an ESP32-S3 with no operating system, over
the chip's own USB port. Experimental: tried on one board, on Linux. No Wi-Fi
and no Bluetooth.

## The first program

You need `honk`, `esptool` (version 5) and Espressif's clang: the usual one
does not compile for this chip. Download `clang-esp` for your system from
[Espressif's releases](https://github.com/espressif/llvm-project/releases),
unpack it and name it in `HONK_CC`:

```
export HONK_CC=/path/to/esp-clang/bin/clang
honk init -board esp32s3 blink
honk run blink
```

Connect the port marked USB, not the one marked UART or COM. If no board is
found, connect it with its BOOT button held; after that `honk run` needs no
buttons. It replaces the program the board came with.

`honk run` shows what the program prints, and sends it what you type; Ctrl-C
stops watching, not the program. `honk build -o app.bin blink` only makes the
file, which goes at address 0 of the flash, and `-panic=short` a smaller one
(see [Honk on a Raspberry Pi Pico](pico.md), which applies here too).

## The board's functions

`import "machine"` (or `import "board/esp32s3"`, to use only this board).

| Function | What it does |
| --- | --- |
| `machine.Output(pin)` | makes a pin an output, low |
| `machine.Set(pin, high)` | sets an output |
| `machine.Input(pin, pull)` | makes a pin an input; `machine.PullUp`, `PullDown` or `PullNone`: what it reads with nothing connected |
| `machine.Get(pin)` | reads a pin |
| `machine.Color(pin, color)` | sets a colour light (WS2812) on an output pin: `0xRRGGBB`, 0 for off. It is on pin 48 or 21 of most small boards |
| `machine.Speed()` | the processor's cycles in a second |

A pin is its GPIO number, 0 to 48. Pins 19 and 20 are the USB port, and 26 to
32 the flash.

## What is not there

- Wi-Fi and Bluetooth: Espressif gives the code for them only in compiled form.
- The program runs from memory: with its data it must fit in 288 KB.
- One of the two processors, at 160 of its 240 MHz, without its unit for
  decimals: they are worked out in software.
- A goroutine has 8 KB of stack and `main` 13: parts of the library (JSON, XML,
  Base64, compression) can need more, and stop the program with "stack
  overflow". Use them in `main`, or not at all.
- No I2C or SPI for your own parts, no voltages, no PWM, no extra memory
  (PSRAM).
- The older ESP32, and the S2, C3 and C6, are other chips.
