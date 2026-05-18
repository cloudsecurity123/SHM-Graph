/* Uses cascaded if statement*/
#include <stdio.h>
int main (void){
    
    float commission , value;

     printf("Enter a number:");

     scanf("%f", &value);

      if (value < 1000.00f){
        commission = 25.00f + 0.02f * value;
      }
      else if (value < 5000.00f){
        commission = 40.00f + 0.015f * value;
      }
      else if (value < 15000.00f){
        commission = 70.00f + 0.01f * value;
      }
      else if (value < 40000.00f){
        commission = 120.00f + 0.006f * value;
      }
      else if (value < 100000.00f){
        commission = 200.00f + 0.003f * value;
      }
      else {
        commission = 350.00f + 0.0015f * value;}

       if ( commission < 45.00f){
        commission = 45.00f;}

         printf("The commission is:$%.2f\n", commission);

         return 0;
}