#include <stdio.h>

int main(){
    while (1){
        int c;
        float n1, n2;
        printf("Choices: \n1: Sum\n2: Difference\n3:Product\n4:Quotient\n5:Exit\n\nEnter Choice: ");
        scanf("%d", &c);
        if (c==5){
            printf("You chose to exit.\nExiting Program...");
            break;
        }
        if (c < 1 || c > 5) {
            printf("Invalid Choice\n");
            continue;
        }
        printf("Enter first number: "); scanf("%f", &n1);
        printf("Enter second number: "); scanf("%f", &n2);
        switch (c){
        case 1:
            printf("Sum: %.2f + %.2f = %.2f\n", n1,n2, n1+n2);
            break;
        case 2:
            printf("Difference: %.2f - %.2f = %.2f\n", n1,n2, n1-n2);
            break;
        case 3:
            printf("Product: %.2f x %.2f = %.2f\n", n1,n2, n1*n2);
            break;
        case 4:
            if (n2!=0) printf("Quotient: %.2f / %.2f = %.2f\n", n1,n2, n1/n2);
            else printf("Division by zero not possible\n");
            break;
        default:
            break;
        }
    }
    return 0;
}