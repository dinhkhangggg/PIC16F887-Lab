#INCLUDE <TV_PICKIT2_SHIFT_1.C>
UNSIGNED INT8 Y,TTCD,TTDC;
INT8 CKY, K;

VOID MAIN()
{
   SET_UP_PORT_IC_CHOT();
   WHILE(TRUE)
   {
      TTCD = 0X00;   
      Y = 0;   
      XUAT_32LED_DON_4BYTE(0,0,0,Y);
      DELAY_MS(500);
      
      FOR(CKY=4; CKY>0; CKY--)     //CHU KY
      {
         TTDC = 0X04;
         FOR(K=0; K<CKY; K++)   //DICH CHUYEN
         {
            Y = TTCD | TTDC;
            XUAT_32LED_DON_4BYTE(0,0,0,Y);
            DELAY_MS(500);
            TTDC = TTDC<<1;
         }
         TTCD = Y;
      }
   }
}
