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
| `pin.Configure(machine.PinConfig{ Mode: mode })` | sets a pin up: `machine.PinOutput`, or `machine.PinInput`, `PinInputPullup`, `PinInputPulldown`: what it reads with nothing connected (either, high, low) |
| `pin.High()`, `pin.Low()`, `pin.Set(high)` | set an output |
| `pin.Get()` | reads a pin |
| `machine.LED`, `machine.Key` | the pins of the light and of the key K1 (high while pressed, with `PinInputPulldown`) |
| `machine.Print(text, color)` | writes on the display, moving the text up when it is full: 8 lines of 26 characters |
| `machine.Text(x, y, text, color)` | writes at a dot, `x` 0 to 159, `y` 0 to 79 |
| `machine.Fill(x, y, w, h, color)` | paints a rectangle |

A pin is its port and number, `machine.PE3`; its names are those of TinyGo's
`machine` package. Colors have 5 bits
of red, 6 of green and 5 of blue: `machine.White`, `Black`, `Red`, `Green`,
`Blue`, `Yellow`, or your own number.

Let one goroutine at a time use the display: two would mix their dots.

## Parts on a bus: SPI and I2C

Sensors, displays and memory cards talk over one of two buses, `machine.SPI1`
or `machine.I2C1` (`SPI2` and `I2C2` are more of the same).

```go
let mut bus = machine.I2C1
bus.Configure(machine.I2CConfig{ Frequency: 400000 }) // SCL PB8, SDA PB9
let mut data = make([]u8, 2)
let err = bus.ReadRegister(0x48, 0x00, mut data) // part 0x48, from its register 0 on
```

```go
let screen = machine.SPI1
let err = screen.Configure(machine.SPIConfig{ Frequency: 8000000 }) // SCK PA5, SDO PA7, SDI PA6
let err2 = screen.Write([]u8{1, 2, 3})
```

| Function | What it does |
| --- | --- |
| `bus.Tx(address, w, mut r)` | I2C: writes `w` to a part, then reads `r` from it; an error if the part does not answer |
| `bus.Write(address, w)` | I2C: only writes |
| `bus.ReadRegister(address, register, mut data)`, `bus.WriteRegister(address, register, data)` | I2C: reads or writes a part's registers |
| `screen.Tx(w, mut r)` | SPI: sends `w`, and puts what comes back in `r` |
| `screen.Write(w)`, `screen.Transfer(b)` | SPI: only sends; one byte each way |
| `machine.ADC{ Pin: machine.PA0 }.Get()` | the voltage on a pin, 0 to 65535 for 0 to 3.3 V: PA0 to PA7, PB0, PB1, PC0, PC1, PC4 and PC5 |

`SCL` and `SDA` in the `I2CConfig` choose any other two pins; `SPI1` and `SPI2`
(PB13, PB15, PB14) have only theirs.
An SPI part has one more pin, which your program holds low while it talks to
it. I2C lines need a resistor each to 3.3 V: most parts' boards have them.

## Without the serial port

`platform weact_h743 { noserial }` in `honk.mod` leaves the USB code out, 5 KB
less. Nothing the program prints is seen then, not even a panic, and a new
program needs the BOOT0 button.

## What is not there

- The chip runs at 64 of its 480 MHz, without its unit for decimals: they are
  worked out in software.
- No PWM, no SD card, no second flash chip, no camera.
- The STM32H750 version of the board has only 128 KB of flash: smaller programs
  should work there, but nobody has tried.
