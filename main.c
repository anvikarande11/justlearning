#include <stdio.h>
#include <math.h>

int main() {
   /* int num, originalnum, remainder;
    int n = 0;
    double result = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    originalnum = num;

    // Step 1: count digits
    int temp = num;
    while (temp != 0) {
        temp /= 10;
        n++;
    }

    // Step 2: compute sum of digits^n
    originalnum = num;
    while (originalnum != 0) {
        remainder = originalnum % 10;
        result += pow(remainder, n);
        originalnum /= 10;
    }

    // Step 3: compare
    if ((int)result == num) {
        printf("The number %d is Armstrong!", num);
    } else {
        printf("The number %d is not Armstrong!", num);
    }


    return 0;*/

   /* int base,exponent;
    float result=1;
    printf("Enter your base: ");
    scanf("%d",&base);
    printf("Enter your exponent: ");
    scanf("%d",&exponent);
    for(int i=1;i<=exponent;i++){
        result*=base;
    }
    printf("%d^%d=%f",base,exponent,result); */

  /*  int n,i;
    float fact=1;
    printf("Enter a num: ");
    scanf("%d",&n);
    if(n<0){
            printf(" Factorial of a negative no. does not exist!");
                   }
    else{
        for(i=1;i<=n;i++){
            fact=fact*i;

        }
    printf("Factorial of the number: %f.",fact);
    }*/
    int i;
    for(i=1;i<=100;i++){
        if(i%5==0 && i%7==0){
            printf("%d",i);
        }
    }
}

