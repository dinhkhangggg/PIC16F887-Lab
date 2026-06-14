#INCLUDE <TV_PICKIT2_SHIFT_1.c>
INT1 TTQN;
UNSIGNED INT8 J,SOLAN=100;
UNSIGNED INT16 LM35A,GTCDT;

VOID HIENTHI_4LED()
{
   XUAT_4LED_7DOAN_4SO(MA7DOAN[GTCDT/10%10],MA7DOAN[GTCDT%10],MA7DOAN[LM35A/10%10],MA7DOAN[LM35A%10]);
}

VOID DOC_ND_LM35A()
{
   SET_ADC_CHANNEL(0);
   LM35A=0;
   FOR(J=0;J<SOLAN;J++)
   {
      LM35A=LM35A + READ_ADC();
      DELAY_US(100);
   }
   LM35A=LM35A/2.046;
   LM35A=LM35A/SOLAN;
}

VOID SO_SANH_DK_BUZZER()
{
   IF((LM35A>GTCDT)&&(TTQN==0))
   {
      TTQN=1;
      BUZZER_ON();
      TRIAC_2_OFF();
   }
   ELSE IF((LM35A<GTCDT)&&(TTQN==1))
   {
      TTQN=0;
      BUZZER_OFF();
   }
   ELSE IF((LM35A<GTCDT-3)&&(TTQN==0))
   {  TRIAC_2_ON();}
}

VOID PHIM_UP()
{
   IF((!INPUT(UP))&&(GTCDT<60))
   {
      DELAY_MS(20);
      {
         IF(!INPUT(UP))
         {
            GTCDT++;
            HIENTHI_4LED();
            DO{}
            WHILE(!INPUT(UP));
         }
      }
   }
}

VOID PHIM_DW()
{
   IF((!INPUT(DW))&&(GTCDT>35))
   {
      DELAY_MS(20);
      {
         IF(!INPUT(DW))
         {
            GTCDT--;
            HIENTHI_4LED();
            DO{}
            WHILE(!INPUT(DW));
         }
      }
   }
}

VOID MAIN()
{
   SET_UP_PORT_IC_CHOT();
   SETUP_ADC(ADC_CLOCK_DIV_32);
   SETUP_ADC_PORTS(AN0|VSS_VDD);
   SET_ADC_CHANNEL(0);
   GTCDT=35;
   HIENTHI_4LED();
   WHILE(TRUE)
   {
      LM35A=0;
      FOR (J=0;J<100;J++)
      {
         LM35A=LM35A+READ_ADC();
         DELAY_US(200);
      }
      LM35A=LM35A/2.016;
      LM35A=LM35A/100;
      HIENTHI_4LED();
      PHIM_UP();
      PHIM_DW();
      SO_SANH_DK_BUZZER();  
   }
}

