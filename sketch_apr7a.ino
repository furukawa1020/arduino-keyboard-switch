#include <Keyboard.h>

// 使用するスイッチのピン（行ピン側）
const int switchPins[6] = {2, 3, 4, 5, 6, 7};
// 対応するキー
const char keyMap[6] = {'a', 'i', 'u', 'e', 'o', '\n'};

bool prevState[6] = {false};

void setup() {
  Keyboard.begin();
  for (int i = 0; i < 6; i++) {
    pinMode(switchPins[i], INPUT_PULLUP);
  }
}

void loop() {
  for (int i = 0; i < 6; i++) {
    bool pressed = digitalRead(switchPins[i]) == LOW;

    if (pressed && !prevState[i]) {
      Keyboard.print(keyMap[i]);
      prevState[i] = true;
    }

    if (!pressed && prevState[i]) {
      prevState[i] = false;
    }
  }
  delay(10);  // チャタリング防止
}


