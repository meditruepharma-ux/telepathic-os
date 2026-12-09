# Telepathic OS — Thought, Bio-Signal & Anticipatory Web Engine

A zero-backend, single-file web application designed for **GitHub Pages** that turns raw thoughts, biological plant signals, brainwave states, and behavioral patterns into instant action.

## Included Modules
1. **Thought-to-Action Engine (Voice + NLP):** Speak or type raw, unformatted thoughts. Automatically extracts contacts, dates, times, and intents to generate 1-tap WhatsApp messages, `.ics` calendar invites, phone calls, and persistent tasks.
2. **Live Plant Polygraph & Bio-Sonification Studio:** Connects to an ESP32/Arduino via **Web Serial API** to plot galvanic leaf conductance at 60 FPS and convert biological spikes into real-time ambient harmonics via **Web Audio API**. Includes a built-in **Backster 1966 Bio-Signal Simulator** for instant browser testing without hardware.
3. **Brainwave EEG Focus & Calm Interface:** Connects to BLE EEG headbands via **Web Bluetooth API** (plus a live Alpha/Beta mental state simulator) to trigger concentration actions, binaural audio, and adaptive UI states.
4. **Anticipatory "Sixth Sense" Engine:** Learns time-of-day, day-of-week, and frequency patterns locally in `localStorage` to surface your top 3 predicted actions before you search or click.

## 60-Second GitHub Pages Deployment
1. Create a new public repository on GitHub named `telepathic-os`.
2. Upload `index.html` and `README.md` to the root folder.
3. Go to **Settings → Pages → Build and deployment → Source: Deploy from a branch (`main` / `/root`)**.
4. Open your live HTTPS URL in Chrome or Edge (HTTPS is required for Microphone, Web Serial, and Web Bluetooth APIs).

## Plant Sensor Hardware Wiring (Optional)
Connect any living plant leaf to an **ESP32** (or Arduino Uno) using one **100 kΩ resistor** and two adhesive ECG/TENS pads or smooth copper clips:
- **3.3V** → Wire to **Leaf Clip A**
- **Leaf Clip B** → Wire to **GPIO 34** (Analog Input) **AND** one leg of the **100 kΩ resistor**
- Other leg of **100 kΩ resistor** → **GND**
- Flash `firmware/plant_polygraph_esp32.ino` at **115200 baud**, then click **Connect Plant Sensor (USB)** in the web app.
