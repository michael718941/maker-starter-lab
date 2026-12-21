# Arduino: Blink + Serial

Your first sketch. No wiring, no extra parts.

## You need
- Any Arduino-compatible board (Uno, Nano, ESP32 dev board, etc.)
- USB cable
- Arduino IDE

## Steps
1. Plug the board in. In the IDE, pick your board and port under **Tools**.
2. Open `blink_serial.ino` and click **Upload**.
3. Open **Tools > Serial Monitor** and set it to **115200 baud**.

## What success looks like
The built-in LED blinks once per second, and the Serial Monitor prints
`Blinks so far: 1`, `2`, `3`, ... once per blink.

## If it does not work
- **Garbage characters in Serial Monitor:** baud rate is wrong — set 115200.
- **Upload fails:** wrong port selected, or the Serial Monitor is holding
  the port. Close the monitor, upload, reopen it.
- **No LED:** some boards have no built-in LED on the expected pin. The
  counter still proves the sketch is running.

## Try next
Change both `delay(500)` values to `delay(100)` for a fast blink, or make
the on/off times different (e.g. 900 on, 100 off) and watch the rhythm change.
