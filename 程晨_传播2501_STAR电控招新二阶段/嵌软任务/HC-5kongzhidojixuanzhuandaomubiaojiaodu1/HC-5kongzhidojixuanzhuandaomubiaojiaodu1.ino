//HC-5控制舵机旋转到目标角度简易版(多加了个135度)
#include <SoftwareSerial.h>//软件串口库，用于蓝牙通信
#include <Servo.h>//引用舵机库
SoftwareSerial BTSerial(10, 11);//将引脚10设为RX，引脚11设为TX
Servo myServo;//创建舵机对象
int currentAngle = 90;//初始化舵机角度
byte data[4];//建立数据缓冲区，用于存储接收到的4字节数据包
byte i= 0;//缓冲区索引，用于追踪当前存储位置

void setup() {
  Serial.begin(9600);//初始化串口通信波特率为9600
  BTSerial.begin(9600);//初始化蓝牙串口波特率为9600
  myServo.attach(9);//将舵机与引脚9相连
  //输出信息提醒用户
  Serial.println("蓝牙已连接");
  myServo.write(currentAngle);
  Serial.print("舵机初始转到：");
  Serial.print(currentAngle);
  Serial.println("度");
}

void loop() {
  //检查蓝牙是否有数据可读
  while (BTSerial.available()) {
    data[i] = BTSerial.read(); 
    i++;//读取并将数据储存，同时索引自增
    if (i == 4) {  // 收到完整4字节数据包 
      byte cmd = data[1];  // 直接取第二个字节作为指令
      //检验数组是否在有效值內（0-5）
      if (cmd <= 5) {
        int angles[] = {currentAngle, 0, 45, 90,135, 180};//定义角度数组
        int newAngle = angles[cmd];//根据指令获取目标角度
        //检验舵机是否要旋转
        if (cmd != 0 && newAngle != currentAngle) {
          myServo.write(newAngle);//控制舵机旋转到目标角度
          currentAngle = newAngle;//更新舵机当前角度
          //输出舵机旋转信息到串口监视器
          Serial.print("舵机已转到：");
          Serial.print(newAngle);
          Serial.println("度");
        }
      }
      i= 0;  // 重置缓冲区
    }
  }
}