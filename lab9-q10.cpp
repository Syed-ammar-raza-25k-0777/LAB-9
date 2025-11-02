#include <stdio.h>
int hcf(int a, int b) {
    while (b!=0) {
        int temp=b;
        b=a%b;
        a=temp;
    }
    return a;
}

int lcm(int a, int b) {
    return (a*b)/hcf(a,b);
}

int main() {
    int num1, num2, choice;
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    printf("1. HCF\n");
    printf("2. LCM\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    switch (choice) {
        case 1:
            printf("HCF of %d and %d is: %d\n", num1, num2, hcf(num1, num2));
            break;
        case 2:
            printf("LCM of %d and %d is: %d\n", num1, num2, lcm(num1, num2));
            break;
        default:
            printf("Invalid choice! Please enter 1 or 2.\n");
    }

    return 0;
}

