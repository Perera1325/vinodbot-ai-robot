#include <ESP8266WiFi.h>
#include <ESP8266HTTPClient.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

// ================= OLED =================
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

// ================= WIFI =================
const char* ssid = "HONOR X7b";
const char* password = "Wifi Password";
const char* serverUrl = "http://IP ADDRESS :5000/chat";

// ================= BUZZER =================
#define BUZZER_PIN D5

// ================= ANIMATION STATE =================
unsigned long lastBlink = 0;
unsigned long lastMove = 0;
int eyeOffset = 0;
int robotX = 0;
bool blinkState = false;

// ================= BUZZER RHYTHM =================
void beep(int onTime, int offTime) {
  digitalWrite(BUZZER_PIN, HIGH);
  delay(onTime);
  digitalWrite(BUZZER_PIN, LOW);
  delay(offTime);
}

// Cute robot intro song (ACTIVE buzzer compatible)
void playRobotSong() {

  // Intro
  beep(100, 100);
  beep(100, 100);
  beep(200, 150);

  // Main rhythm
  beep(80, 80);
  beep(80, 80);
  beep(80, 200);

  delay(200);

  // Ending
  beep(150, 100);
  beep(250, 300);
}

void thinkingSound() {
  beep(80, 50);
  beep(80, 50);
  beep(80, 200);
}

void happySound() {
  beep(150, 80);
  beep(150, 150);
}

void errorSound() {
  beep(400, 200);
}

// ================= FACE =================
void drawFace() {

  display.clearDisplay();

  if (!blinkState) {
    display.fillCircle(robotX + 40 + eyeOffset, 30, 8, WHITE);
    display.fillCircle(robotX + 88 + eyeOffset, 30, 8, WHITE);
  } else {
    display.drawLine(robotX + 30, 30, robotX + 50, 30, WHITE);
    display.drawLine(robotX + 78, 30, robotX + 98, 30, WHITE);
  }

  display.display();
}

void blinkEyes() {
  if (millis() - lastBlink > 3000) {
    blinkState = true;
    drawFace();
    delay(150);
    blinkState = false;
    lastBlink = millis();
  }
}

void moveEyes() {
  if (millis() - lastMove > 2000) {
    eyeOffset = random(-4, 5);
    robotX = random(-8, 9);
    lastMove = millis();
  }
}

// ================= WIFI =================
void connectWiFi() {

  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
  }

  happySound();
}

// ================= AI COMMUNICATION =================
void sendMessage(String message) {

  thinkingSound();

  WiFiClient client;
  HTTPClient http;

  http.begin(client, serverUrl);
  http.addHeader("Content-Type", "application/json");

  String json = "{\"message\":\"" + message + "\"}";
  int code = http.POST(json);

  if (code > 0) {
    String response = http.getString();
    Serial.println("AI Reply:");
    Serial.println(response);
    happySound();
  } else {
    errorSound();
  }

  http.end();
}

// ================= SETUP =================
void setup() {

  Serial.begin(115200);
  pinMode(BUZZER_PIN, OUTPUT);

  Wire.begin(D2, D1);

  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    while (true);
  }

  display.clearDisplay();
  display.display();

  playRobotSong();      // 🎵 startup theme
  connectWiFi();

  Serial.println("VinodBot Ready!");
  Serial.println("Type message and press ENTER");
}

// ================= LOOP =================
void loop() {

  blinkEyes();
  moveEyes();
  drawFace();

  if (Serial.available()) {
    String msg = Serial.readStringUntil('\n');
    msg.trim();

    if (msg.length() > 0) {
      sendMessage(msg);
    }
  }
}