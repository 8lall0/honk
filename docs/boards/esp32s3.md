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
| `pin.Configure(machine.PinConfig{ Mode: mode })` | sets a pin up: `machine.PinOutput`, or `machine.PinInput`, `PinInputPullup`, `PinInputPulldown`: what it reads with nothing connected (either, high, low) |
| `pin.High()`, `pin.Low()`, `pin.Set(high)` | set an output |
| `pin.Get()` | reads a pin |
| `machine.Color(pin, color)` | sets a colour light (WS2812) on an output pin: `0xRRGGBB`, 0 for off. It is on pin 48 or 21 of most small boards |
| `machine.Speed()` | the processor's cycles in a second |

A pin is `machine.GPIO0` to `machine.GPIO48`. Pins 19 and 20 are the USB port,
and 22 to 37 the flash and memory, or missing. The names are those of
TinyGo's `machine` package, the same on every board.

## Voltages

`machine.ADC{ Pin: machine.GPIO4 }.Get()` is the voltage on a pin, 0 to 65535
for 0 to 3.3 V, on GPIO1 to GPIO10. It uses the chip's own factory
measurements; above 3.1 V it is not exact. A reading takes 21 microseconds.

## Parts on a bus: SPI and I2C

Sensors, displays and memory cards talk over one of two buses, `machine.SPI0`
or `machine.I2C0` (`SPI1` and `I2C1` are more of the same).

```go
let mut bus = machine.I2C0
bus.Configure(machine.I2CConfig{ Frequency: 400000 }) // SCL GPIO9, SDA GPIO8
let mut data = make([]u8, 2)
let err = bus.ReadRegister(0x48, 0x00, mut data) // part 0x48, from its register 0 on
```

```go
let screen = machine.SPI0
let err = screen.Configure(machine.SPIConfig{ Frequency: 8000000 }) // SCK GPIO12, SDO GPIO11, SDI GPIO13
let err2 = screen.Write([]u8{1, 2, 3})
```

| Function | What it does |
| --- | --- |
| `bus.Tx(address, w, mut r)` | I2C: writes `w` to a part, then reads `r` from it; an error if the part does not answer |
| `bus.Write(address, w)` | I2C: only writes |
| `bus.ReadRegister(address, register, mut data)`, `bus.WriteRegister(address, register, data)` | I2C: reads or writes a part's registers |
| `screen.Tx(w, mut r)` | SPI: sends `w`, and puts what comes back in `r` |
| `screen.Write(w)`, `screen.Transfer(b)` | SPI: only sends; one byte each way |

`SCL` and `SDA` in the `I2CConfig`, and `SCK`, `SDO` and `SDI` in the
`SPIConfig`, choose any other pins.
An SPI part has one more pin, which your program holds low while it talks to
it. I2C lines need a resistor each to 3.3 V: most parts' boards have them.

## What is not there

- Wi-Fi and Bluetooth: Espressif gives the code for them only in compiled form.
- The program stays in the flash, up to 4 MB; what it works with (its
  variables, its stacks, what it allocates) must fit in 288 KB of memory.
- One of the two processors, at 160 of its 240 MHz, without its unit for
  decimals: they are worked out in software.
- `main` and each goroutine get the stack the compiler finds they need, or 16
  and 8 KB when a function in them calls itself. Parts of the library
  (cryptography, compression) can need more than `main` has, and stop the
  program with "stack overflow".
- No PWM, no extra memory
  (PSRAM).
- The older ESP32, and the S2 and C6, are other chips; for the C3 see
  [ESP32-C3](esp32c3.md).
