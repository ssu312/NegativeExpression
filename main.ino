// 인사하기
// 키트 기본 인사 동작(greet)을 3번 반복합니다.

#include <Arduino.h>
#include <ACB_Spider_ESP8266.h>

ACB_Spider_ESP8266 spider;

void setup() {
  spider.servo_init();
  for (int index = 0; index < 3; index++) {
    spider.greet();
  }
}

void loop() {
}



