# Boards

Honk programs also run on small boards with no operating system, with every
memory check and, on all but the Arduinos, goroutines. This is experimental, and apart from the
standard library: a board's functions exist only in programs for that board.

| Board | Chip | Guide |
| --- | --- | --- |
| `pico` | RP2040, 264 KB of memory, 2 MB of flash | [Raspberry Pi Pico](pico.md) |
| `weact_h743` | STM32H743, 512 KB of memory used, 2 MB of flash | [WeAct MiniSTM32H743](weact_h743.md) |
| `esp32s3` | ESP32-S3, 288 KB of memory used | [ESP32-S3](esp32s3.md) |
| `esp32c3`, `xiao_esp32c3` | ESP32-C3, 304 KB of memory used | [ESP32-C3](esp32c3.md) |
| `uno_r4_wifi` | Arduino Uno R4 WiFi (RA4M1), 32 KB of memory | [Uno R4 WiFi](uno_r4_wifi.md) |
| `uno`, `nano`, `leonardo`, `mega` | ATmega, 2 to 8 KB of memory, no goroutines | [Arduino](arduino.md) |

```
honk init -board pico blink
honk run blink
```

The project's `honk.mod` names the board (`platform pico`), and
`import "machine"` is that board: its pins, its light, and what else it has.
What a board lacks is a compile error. `honk doc board/pico` shows the
functions of one.

A board can be a directory of your own project too:
[Another board](pico.md#another-board).
