sbit Sensor_Left at RB0_bit;
sbit Sensor_Right at RB1_bit;
sbit Motor_Left_Fwd at RD0_bit;
sbit Motor_Left_Bwd at RD1_bit;
sbit Motor_Right_Fwd at RD2_bit;
sbit Motor_Right_Bwd at RD3_bit;

void main() {
    TRISB0_bit = 1;
    TRISB1_bit = 1;
    TRISD = 0x00;
    PORTD = 0x00;
    Delay_ms(500);
    while(1) {

            if (Sensor_Left == 1 && Sensor_Right == 1) {
            Motor_Left_Fwd  = 1;
            Motor_Left_Bwd  = 0;
            Motor_Right_Fwd = 1;
            Motor_Right_Bwd = 0;
        }

            else if (Sensor_Left == 0 && Sensor_Right == 1) {

            Motor_Left_Fwd  = 0;
            Motor_Left_Bwd  = 1;
            Motor_Right_Fwd = 1;
            Motor_Right_Bwd = 0;
            Delay_ms(300);
        }

        else if (Sensor_Left == 1 && Sensor_Right == 0) {
            Motor_Left_Fwd  = 1;
            Motor_Left_Bwd  = 0;
            Motor_Right_Fwd = 0;
            Motor_Right_Bwd = 1;
            Delay_ms(300);
        }

            else if (Sensor_Left == 0 && Sensor_Right == 0) {
            PORTD = 0x00;
            Delay_ms(200);
            Motor_Left_Bwd  = 1;
            Motor_Left_Fwd  = 0;
            Motor_Right_Bwd = 1;
            Motor_Right_Fwd = 0;
            Delay_ms(500);
            Motor_Left_Fwd  = 1;
            Motor_Left_Bwd  = 0;
            Motor_Right_Fwd = 0;
            Motor_Right_Bwd = 1;
            Delay_ms(400);
        }
    }
}
