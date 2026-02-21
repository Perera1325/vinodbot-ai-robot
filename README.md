**🤖 VinodBot – AI Powered Animated IoT Robot**



**VinodBot is an AI-powered animated IoT robot built using ESP8266 (NodeMCU), OLED display, and a cloud-based AI backend.**

**This project demonstrates the integration of embedded systems, WiFi communication, cloud AI services, and real-time animation control in a compact hardware setup.**



**---**



**🎯 Project Objective**



**The objective of VinodBot is to design and develop a low-cost intelligent robotic system capable of:**



**- Connecting to WiFi and communicating with a cloud AI server**

**- Displaying animated emotional expressions on an OLED screen**

**- Producing rhythmic sound feedback through a buzzer**

**- Interacting with users through a serial-based chat interface**

**- Demonstrating the integration of embedded hardware with cloud-based AI systems**



**This project serves as a foundation for advanced robotics systems involving voice synthesis, wake-word detection, servo motion control, and AI personality engines.**



**---**



**🧠 System Architecture**



**ESP8266 (NodeMCU)**

**⬇**

**HTTP Communication**

**⬇**

**Flask AI Server (Python Backend)**

**⬇**

**Cloud AI Model**

**⬇**

**AI Response**

**⬇**

**Robot Animation + Sound Feedback**



**---**



**🛠 Hardware Components Used**



**- NodeMCU (ESP8266)**

**- 0.96" OLED Display (SSD1306)**

**- Active Buzzer Module**

**- Breadboard**

**- Jumper Wires**

**- USB Power Supply**



**---**



**🔌 Hardware Wiring**



**OLED Display (I2C)**



**| OLED Pin | NodeMCU Pin |**

**|-----------|------------|**

**| VCC | 3V3 |**

**| GND | GND |**

**| SDA | D2 |**

**| SCL | D1 |**



**---**



**Active Buzzer**



**| Buzzer Pin | NodeMCU Pin |**

**|------------|------------|**

**| VCC | 3V3 |**

**| GND | GND |**

**| I/O | D5 |**



**---**



**🚀 Features**



**- 👀 Smooth blinking eye animation**

**- 🤖 Robot movement across OLED display**

**- 🔊 Rhythmic robotic sound system**

**- 🌐 WiFi-enabled AI communication**

**- 💬 Serial Monitor chat interface**

**- 🧠 Cloud-based intelligent responses**

**- 🎭 Emotion-based visual reactions**

**- 🔄 Autonomous animated behavior loop**



**---**



**🖥 Software Stack**



**Embedded Side**

**- Arduino IDE**

**- ESP8266 Board Package**

**- Adafruit GFX Library**

**- Adafruit SSD1306 Library**



**Backend**

**- Python 3**

**- Flask**

**- Requests Library**

**- Cloud AI API Integration**



**---**



**⚙ Setup Instructions**



**1️⃣ Clone Repository**



**```bash**

**git clone https://github.com/YOUR\_USERNAME/vinodbot-ai-robot.git**

**cd vinodbot-ai-robot**



**2️⃣ Setup Flask Server**

**pip install -r requirements.txt**

**cd server**

**python server.py**



**Server will run at:**



**http://YOUR\_LOCAL\_IP:5000**

**3️⃣ Upload Arduino Code**



**Open arduino/vinodbot.ino**



**Select NodeMCU 1.0 (ESP-12E Module)**



**Install required libraries**



**Upload code**



**Open Serial Monitor (115200 baud)**



**🎬 How It Works**



**Robot connects to WiFi**



**User types a message in Serial Monitor**



**ESP8266 sends HTTP POST request to Flask server**



**Flask communicates with cloud AI**



**AI response is returned**



**Robot reacts with:**



**OLED animation**



**Emotional sound feedback**



**Console output**



**📌 Future Improvements**



**Passive buzzer melody engine**



**Real voice output using DFPlayer or I2S module**



**Servo-based head movement**



**Wake-word detection system**



**Emotion-based AI personality engine**



**Persistent memory storage**



**Mobile app integration**



**Web dashboard for robot control**



**🧪 Project Status**



**Prototype Version – Functional**



**This project is a working AI-integrated embedded system prototype and serves as a foundation for building more advanced robotic systems.**



**👨‍💻 Author**



**Vinod Perera**

**Computer Science \& Electrical Engineering Undergraduate**

**Embedded Systems \& AI Enthusiast**



**📜 License**



**This project is open-source for learning and experimentation purposes.**

