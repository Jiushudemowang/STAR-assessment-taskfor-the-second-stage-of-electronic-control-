//低配版伺服电机旋转
#include<Servo.h>// 引入伺服电机库
Servo myServo;//创建伺服电机对象
int delayTime=1000;//设置等待时间
void setup(){
  myServo.attach(9);// 将伺服电机连接到数字引脚9
  Serial.begin(9600);//启动串口通信
  Serial.println("伺服电机开始依次旋转0°,30°,45°,90°,135°,并循环此操作");//提醒
}

void loop(){
  myServo.write(0);// 控制伺服电机转到0度
   Serial.print("伺服电机转到: ");// 在串口监视器输出当前角度信息
  Serial.print(0);
  Serial.println("度");
  delay(delayTime);//等待1秒，防止舵机无法正常旋转
  myServo.write(30);// 控制伺服电机转到30度  
   Serial.print("伺服电机转到: ");
  Serial.print(30);
  Serial.println("度");
  delay(delayTime);
  myServo.write(45);// 控制伺服电机转到45度
   Serial.print("伺服电机转到: ");
  Serial.print(45);
  Serial.println("度");
  delay(delayTime);
  myServo.write(90);// 控制伺服电机转到90度
   Serial.print("伺服电机转到: ");
  Serial.print(90);
  Serial.println("度");
  delay(delayTime);
  myServo.write(135);// 控制伺服电机转到135度
   Serial.print("伺服电机转到: ");
  Serial.print(135);
  Serial.println("度");
  delay(delayTime);
}
