#INCLUDE <TV_PICKIT2_SHIFT_1.c>
UNSIGNED INT8 T0;
UNSIGNED INT8 DONVI, CHUC, TRAM;
VOID GIAI_MA_HIEN_THI (UNSIGNED INT16 TAM)
{
   DONVI=MA7DOAN[TAM%10];
   CHUC=MA7DOAN[TAM/10%10];
   TRAM=MA7DOAN[TAM/100];
   IF (TRAM==0XC0)
   {
      TRAM=0XFF;
      IF (CHUC==0XC0) CHUC=0XFF;
   }
   XUAT_4LED_7DOAN_3SO(TRAM,CHUC,DONVI);
}

void GM_LED_QUET() 
{         
    led_7dq[0] = ma7doan [T0%10];                     
    led_7dq[1] = ma7doan [T0/10];                              
} 


VOID MAIN()
{
   SET_UP_PORT_IC_CHOT();
   SETUP_TIMER_0 (T0_EXT_L_TO_H|T0_DIV_1|T0_8_BIT);
   SET_TIMER0(0);
   WHILE(TRUE)
   {
      T0=GET_TIMER0();
      GIAI_MA_HIEN_THI (T0);
      
      GM_LED_QUET();
      hien_thi_8led_7doan_quet();
       
      IF (T0>=99) SET_TIMER0(0);
   }
}
