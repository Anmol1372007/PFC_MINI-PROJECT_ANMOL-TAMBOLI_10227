#include <stdio.h>
#include <math.h>

int main() {
    //Name- ANMOL TAMBOLI
    // ERP- 10227
    int choice;
    float a, b;

    printf("1. Addition\n");

    printf("2. Subtraction\n");

    printf("3. Multiplication\n");

    printf("4. Division\n");

    printf("5. Square Root\n");

    printf("Enter choice: ");

    scanf("%d", &choice);

    switch(choice) {

        case 1:

            scanf("%f %f", &a, &b);
            printf("Sum = %.2f", a + b);
            break;

        case 2:

            scanf("%f %f", &a, &b);
            printf("Difference = %.2f", a - b);
            break;

        case 3:

            scanf("%f %f", &a, &b);
            printf("Product = %.2f", a * b);
            break;

        case 4:

            scanf("%f %f", &a, &b);
            if(b != 0)
                printf("Division = %.2f", a / b);
            else
                printf("Cannot divide by zero");
            break;

        case 5:

            scanf("%f", &a);
            printf("Square Root = %.2f", sqrt(a));
            break;

        default:

            printf("Invalid choice");

    }

    return 0;

}
/*

1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Square Root
Enter choice: 1
5 3
Sum = 8.00
*/