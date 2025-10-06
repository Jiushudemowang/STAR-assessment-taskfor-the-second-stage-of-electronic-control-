//高配版伺服电机旋转，运用数组
#include <Servo.h>  // 引入伺服电机库 
Servo myservo;  // 创建伺服电机对象
int i;
// 定义伺服电机要转动的角度数组
int angles[] = {0, 30, 45, 90, 135};
void setup() {
  myservo.attach(9);  // 将伺服电机连接到数字引脚9
  Serial.begin(9600); // 初始化串口通信，用于调试输出
  Serial.println("伺服电机角度循环控制程序启动");//提醒
  Serial.println("将依次转动到: 0°, 30°, 45°, 90°, 135°,并重复循环");
}

void loop() {
  // 循环遍历所有角度
  for (i = 0; i <5; i++) {
    // 控制伺服电机转到指定角度
    myservo.write(angles[i]);
    // 在串口监视器输出当前角度信息
    Serial.print("伺服电机转到: ");
    Serial.print(angles[i]);
    Serial.println("度");
    // 等待一段时间，防止舵机无法正常旋转
    delay(1000);
  }
  // 完成一轮循环后空行，使可以输出更清晰
  Serial.println();
 delay(500);
 //两次循环间停顿0.5秒
}
