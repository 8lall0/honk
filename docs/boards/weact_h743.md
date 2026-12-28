# Honk on a WeAct MiniSTM32H743

Honk programs run on WeAct Studio's MiniSTM32H7xx board with the STM32H743
(2 MB of flash, 512 KB of RAM used) with no operating system, and use its
0.96 inch display. Experimental: tried on one board, on Linux.

## The first program

You need `honk`, clang with `ld.lld`, `arm-none-eabi-gcc` (for its small
arithmetic library) and `dfu-util`.

```
honk init -board weact_h743 blink
honk run blink
```

The first time, start the board in its loader: connect it, hold BOOT0, press
and release NRST, let go of BOOT0. After that `honk run` mostly needs no
buttons: a Honk program goes to the loader when asked over USB. About one time
in six the chip's loader starts without appearing on USB; `honk run` then asks
for the buttons again.

`honk run` shows what the program prints over the USB cable, and sends it what
you type; Ctrl-C stops watching, not the program. `honk build -o app.bin
blink` only makes the file, and `-panic=short` a smaller one (see
[Honk on a Raspberry Pi Pico](pico.md), which applies here too).

## The board's functions

`import "machine"` (or `import "board/weact_h743"`, to use only this board).

| Function | What it does |
| --- | --- |
| `machine.Output(pin)` | makes a pin an output, low |
| `machine.Set(pin, high)` | sets an output |
| `machine.Input(pin, pull)` | makes a pin an input; `machine.PullUp`, `PullDown` or `PullNone`: what it reads with nothing connected |
| `machine.Get(pin)` | reads a pin |
| `machine.LED`, `machine.Key` | the light, and the key K1 (high while pressed, with `PullDown`) |
| `machine.Print(text, color)` | writes on the display, moving the text up when it is full: 8 lines of 26 characters |
| `machine.Text(x, y, text, color)` | writes at a dot, `x` 0 to 159, `y` 0 to 79 |
| `machine.Fill(x, y, w, h, color)` | paints a rectangle |

A pin is its port plus its number: `machine.PE + 3` is PE3. Colors have 5 bits
of red, 6 of green and 5 of blue: `machine.White`, `Black`, `Red`, `Green`,
`Blue`, `Yellow`, or your own number.

Let one goroutine at a time use the display: two would mix their dots.

## What is not there

- The chip runs at 64 of its 480 MHz, without its unit for decimals: they are
  worked out in software.
- No I2C or SPI for your own parts, no voltages, no PWM, no SD card, no second
  flash chip, no camera.
- The STM32H750 version of the board has only 128 KB of flash: smaller programs
  should work there, but nobody has tried.
