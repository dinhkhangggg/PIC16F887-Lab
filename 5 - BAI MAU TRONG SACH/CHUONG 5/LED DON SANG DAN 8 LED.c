//KHAI BAO THU VIEN
#INCLUDE <16F887.H>
#FUSES NOWDT, PUT, HS, NOPROTECT, NOLVP
#USE DELAY(CLOCK = 20M)

//KHAI BAO BIEN
UNSIGNED INT8 Y,I;


//VIET HAM CHINH
VOID MAIN()
{
   //THIET LAP PORT
   SET_TRIS_D(0X00);    //DOC DE
   
   //KHOI TAO BAN DAU
   Y = 0;
   
   //VONG LAP TUAN HOAN
   WHILE(TRUE)
   {
      Y = 0;
      OUTPUT_D(Y);
      DELAY_MS(1000);
      FOR(I=0; I<8; I++)
      {
         Y = (Y<<1) | 0X01;
         OUTPUT_D(Y);
         DELAY_MS(1000);
      }
   }
}


