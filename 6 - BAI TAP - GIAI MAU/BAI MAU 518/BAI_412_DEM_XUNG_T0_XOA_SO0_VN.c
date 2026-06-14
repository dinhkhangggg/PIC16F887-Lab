
#INCLUDE <TV_PICKIT2_SHIFT_1.c>
#include <tv_pickit2_shift_key4x4_138.c>

UNSIGNED INT8 T0;

UNSIGNED INT8 DONVI, CHUC, TRAM;

INT1 TT_SS;

signed int8  mp;

void phim_CLR() 
{
   IF( ! input(BT0))
   {
      delay_ms(20);
      IF( ! input(BT0))
      {
         //XU LY CHUC NANG
         SET_TIMER0(0);
         
         WHILE( !input(BT0)) {hien_thi_8led_7doan_quet();}
      }
   }
}

void phim_SS() 
{
   IF( ! input(BT1))
   {
      delay_ms(20);
      IF(!input(BT1))
      {
         //XU LY CHUC NANG
         TT_SS = ~TT_SS;
         
         IF(TT_SS == 0) SETUP_TIMER_0(T0_OFF);
         ELSE           SETUP_TIMER_0(T0_EXT_L_TO_H|T0_DIV_1|T0_8_BIT);
         
         WHILE( ! input(BT1)) {hien_thi_8led_7doan_quet();}
      }
   }
}

VOID GIAI_MA_HIEN_THI (UNSIGNED INT16 TAM)
{
   DONVI = MA7DOAN[TAM % 10];
   CHUC = MA7DOAN[TAM / 10 % 10];
   TRAM = MA7DOAN[TAM / 100];

   IF(TRAM == 0XC0)
   {
      TRAM = 0XFF;
      IF(CHUC == 0XC0)CHUC = 0XFF;
   }

   XUAT_4LED_7DOAN_3SO(TRAM, CHUC, DONVI);
}

void giai_ma_gan_cho_8led_quet() 
{
   
   led_7dq[0] = ma7doan [T0 % 10];
   led_7dq[1] = ma7doan [T0 / 10];
   
   IF(LED_7DQ[1] == 0XC0)LED_7DQ[1] = 0XFF;
}

VOID MAIN()
{
   SET_UP_PORT_IC_CHOT();
   set_tris_b(0x3c);
   
//!   SETUP_TIMER_0(T0_EXT_L_TO_H|T0_DIV_1|T0_8_BIT);
   SETUP_TIMER_0(T0_OFF);
   SET_TIMER0(0);
   TT_SS=0;

   WHILE(TRUE)
   {
      T0 = GET_TIMER0();
      //!      GIAI_MA_HIEN_THI (T0);
      
      giai_ma_gan_cho_8led_quet();
      hien_thi_8led_7doan_quet();
      
      IF(T0 >= 101)SET_TIMER0(1);
      
//!      PHIM_CLR();
//!      PHIM_SS();
      
      mp = key_4x4_dw(); 
      if (mp != 0xff)   
      {
         IF(MP == 12) SET_TIMER0(0);
         IF(MP == 15) 
         {
            TT_SS = ~TT_SS;
            IF(TT_SS == 0) SETUP_TIMER_0(T0_OFF);
            ELSE           SETUP_TIMER_0(T0_EXT_L_TO_H|T0_DIV_1|T0_8_BIT);
         }
      }
   }
}

