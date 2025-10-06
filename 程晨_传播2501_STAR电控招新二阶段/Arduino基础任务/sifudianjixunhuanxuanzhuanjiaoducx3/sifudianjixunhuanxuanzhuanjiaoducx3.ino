//伺服电机循环旋转plus加强版
#include<Servo.h>//调用舵机库
Servo myServo;//创建舵机对象
int delayTime=1000;//设置等待时间为1秒
int angles[]={0,30,45,90,135};//建立舵机旋转角度数组
int i,a,b;//初始化i,a,b
void setup(){
  myServo.attach(9);//将舵机与引脚9相连
  Serial.begin(9600);//启动串口通信
  Serial.println("伺服电机将依次转动到: 0°, 30°, 45°, 90°, 135°,并重复循环");//提醒用户开始
}

void loop(){
  //遍历旋转角度数组，并使其平滑转动
  for(i=0;i<5;i++){
  for(a=b;a<=angles[i];a++){
  myServo.write(a);
  delay(15);
  }
  b=angles[i];
  delay(1000);
  Serial.print("舵机旋转到：");
  Serial.print(angles[i]);
  Serial.println("度");
}
}
