# Honk on an ESP32-C3

Honk programs run on boards with an ESP32-C3 with no operating system, over
the chip's own USB port. Experimental: tried on one board, Seeed's XIAO
ESP32C3, on Linux. No Wi-Fi and no Bluetooth.

## The first program

You need `honk`, `clang` and `esptool` (a package of that name).

```
honk init -board xiao_esp32c3 blink
honk run blink
```

`xiao_esp32c3` is the XIAO, whose pins have their names on the board too
(`machine.D0` to `D10`); `esp32c3` is any other board. If no board is found,
connect it with its BOOT button held; after that `honk run` needs no buttons.
It replaces the program the board came with. The chip must be of revision 0.3
or later (`esptool chip-id` says), as nearly all are.

`honk run` shows what the program prints, and sends it what you type; Ctrl-C
stops watching, not the program. `honk build -o app.bin blink` only makes the
file, which goes at address 0 of the flash, and `-panic=short` a smaller one
(see [Honk on a Raspberry Pi Pico](pico.md), which applies here too).

## The board's functions

`import "machine"` (or `import "board/esp32c3"`, to use only this board).

| Function | What it does |
| --- | --- |
| `pin.Configure(machine.PinConfig{ Mode: mode })` | sets a pin up: `machine.PinOutput`, or `machine.PinInput`, `PinInputPullup`, `PinInputPulldown`: what it reads with nothing connected (either, high, low) |
| `pin.High()`, `pin.Low()`, `pin.Set(high)` | set an output |
| `pin.Get()` | reads a pin |
| `machine.Color(pin, color)` | sets a colour light (WS2812) on an output pin: `0xRRGGBB`, 0 for off. It is on pin 8 of some boards; others have a plain light there, which is on when the pin is low, and the XIAO none |
| `machine.Speed()` | the processor's cycles in a second |

A pin is `machine.GPIO0` to `machine.GPIO10`, `GPIO20` or `GPIO21`: 18 and 19
are the USB port, 11 to 17 the flash. The names are those of
TinyGo's `machine` package, the same on every board.

## Voltages

`machine.ADC{ Pin: machine.GPIO2 }.Get()` is the voltage on a pin, 0 to 65535
for 0 to 3.3 V, on GPIO0 to GPIO4. It uses the chip's own factory
measurements; above 2.5 V it is not exact.

## Parts on a bus: SPI and I2C

Sensors, displays and memory cards talk over one of two buses, `machine.SPI0`
or `machine.I2C0`.

```go
let mut bus = machine.I2C0
bus.Configure(machine.I2CConfig{ Frequency: 400000 }) // SCL GPIO7, SDA GPIO6
let mut data = make([]u8, 2)
let err = bus.ReadRegister(0x48, 0x00, mut data) // part 0x48, from its register 0 on
```

```go
let screen = machine.SPI0
let err = screen.Configure(machine.SPIConfig{ Frequency: 8000000 }) // SCK GPIO8, SDO GPIO10, SDI GPIO9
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
  variables, its stacks, what it allocates) must fit in 304 KB of memory.
- The chip has no unit for decimals and works with 32 bits: decimals and
  64-bit division are worked out in software.
- `main` and each goroutine get the stack the compiler finds they need, or 16
  and 8 KB when a function in them calls itself. Parts of the library
  (cryptography, compression) can need more than `main` has, and stop the
  program with "stack overflow".
- No PWM.
- The older ESP32, and the S2, C2 and C6, are other chips; for the S3 see
  [ESP32-S3](esp32s3.md).
