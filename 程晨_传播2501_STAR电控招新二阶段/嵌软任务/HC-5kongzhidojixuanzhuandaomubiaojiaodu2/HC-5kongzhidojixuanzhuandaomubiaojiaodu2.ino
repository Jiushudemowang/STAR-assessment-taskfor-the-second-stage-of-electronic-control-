//HC-蓝牙控制舵机旋转（多加入了包头验证，但好像有点问题，可以正常运行�?
#include <SoftwareSerial.h>//引入软件串口库，用于蓝牙通讯
#include <Servo.h>//引入舵机�?

SoftwareSerial BTSerial(10, 11);//将引�?10设为RX,将引�?11设为TX
Servo myServo;//创建舵机对象
int currentAngle = 90;//初始化舵机角度为90�?
byte datas[4], i = 0;//建立缓冲区，用于储存接收的数据包，以及建立缓冲区索引，用于追踪当前储存位�?

void setup() {
  Serial.begin(9600);//初始化串口通讯波特率为9600
  BTSerial.begin(9600);//初始化蓝牙串口波特率�?9600
  myServo.attach(9);//将舵机与引脚9相连
  myServo.write(currentAngle);//舵机旋转�?90度，待定
  Serial.println("系统就绪");
}

void loop() {//检验是否要读取数据
  while (BTSerial.available()) {
    byte Data = BTSerial.read();
    // 如果是第一个字节，检查是否为包头
    if (i == 0) {
      if (Data == 0x5A){
        datas[i]=Data;
        i++;
      } else{
        Serial.println("包头错误，等待正确包�?...");
        continue;  // 跳过这个字节，继续等�?
      }
    }//否则的话，读取数据并储存，索引自�?
      else {
        datas[i] = Data;
      i++;}
    }
    // 存储数据到缓冲区
    // 处理完整数据�?
    if (i == 4) {
      byte cmd = datas[1];//直接取第二个字节为指�?
      //检验数组是否在有效值內�?0-5�?
      if (cmd <= 5) {
        int angles[] = {currentAngle, 0, 45, 90,135, 180};//建立舵机角度数组
        int newAngle = angles[cmd];//根据指令获取目标角度
        //判断舵机是否需要旋�?
        if (cmd != 0 && newAngle != currentAngle) {
          myServo.write(newAngle);//舵机旋转到目标角�?
          currentAngle = newAngle;//更新当前舵机角度�?
          //提醒用户舵机已旋转到目标角度
          Serial.print("转到:");
          Serial.print(newAngle);
          Serial.println("�?");
        }
      }
      i = 0;//重置缓冲�?
    }
  }
