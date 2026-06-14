#INCLUDE "D:\VXL\THU VIEN\TV_PICKIT2_SHIFT_1.c"
#INCLUDE "D:\VXL\THU VIEN\TV_PICKIT2_SHIFT_STEP_MOTOR.c"
UNSIGNED INT1 I=1, TT=0;
UNSIGNED INT16  SO_BUOC=0,BDN;
VOID GIAI_MA()
{
   LED_7DQ[0]=MA7DOAN[SO_BUOC%10];
   LED_7DQ[1]=MA7DOAN[SO_BUOC/10%10];
   LED_7DQ[2]=MA7DOAN[SO_BUOC/100%10];
   LED_7DQ[3]=MA7DOAN[SO_BUOC/1000%10];
   HIEN_THI_8LED_7DOAN_QUET_ALL();
}
void KT_INV()    
{
      if(!input(INV))  
      {
            delay_ms(20);
            if(!input(INV))
            {
                  I=~I;
                  SO_BUOC=0;
                  while(!input(INV));
            }
      }
}
#INT_TIMER1
VOID INTERRUPT_TIMER1()
{
   BDN++;SET_TIMER1(60536);
   
   IF(BDN>=20)
         {
            STEP_MOTOR_QUAY_THUAN_FS();
            //DELAY_MS(STEPMOTOR_DELAY);
            SO_BUOC++;
         }
    IF(BDN>=21) BDN=0;
}
VOID MAIN()
{
   SET_UP_PORT_IC_CHOT();
   STEPMOTOR_DELAY=20;
   STEPMOTOR_ONOFF=1; //DE KHOI CANH BAO
   SETUP_TIMER_1(T1_INTERNAL | T1_DIV_BY_1);
   SET_TIMER1(3036);
   ENABLE_INTERRUPTS(GLOBAL);
   ENABLE_INTERRUPTS(INT_TIMER1);
   WHILE(TRUE)
   {
   IF(!INPUT(ON)) I=TT=1;
   IF(TT==1)
   {
//!      IF(I==1)
      {
         
      }
//!      ELSE 
//!      {
//!         IF(BDN==20)
//!         {
//!            STEP_MOTOR_QUAY_NGHICH_FS();
//!            //DELAY_MS(STEPMOTOR_DELAY);
//!            SO_BUOC++;
//!         }
//!      }
   }
   IF(!INPUT(OFF)) TT=0;
   KT_INV();
   GIAI_MA();
   }
}
