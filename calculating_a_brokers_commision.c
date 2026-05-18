/*calculate brokers Commission*/
# include <stdio.h>
int main(void)
{
    float commission, values;/* float point data types represents fractional numbers/ can 
    store decimal unlike integers and uses less memoty than doubles */
    printf("Enter the value of trade: ");
    scanf("%f", &values);
   
   if (values < 2500.00f ) {
    commission = 30.00f + 0.017f * values;
   }
    else if (values < 6250.00f) {
    commission = 56.00f + 0.066 * values;
    }
    else if (values < 20000.00f) {
    commission = 76.00f + 0.034 * values;
    }
    else if (values < 50000.00f) {
    commission = 100.00f + 0.022 * values;
    }
    else if (values < 500000.00f){
    commission = 155.00 + 0.011 * values;}
    else 
    commission = 255.00f + 0.009f * values;
    

    if (commission < 39.00f)
    commission = 39.00f;

     printf("The commission is: %f\n", commission);
     return 0; 

}