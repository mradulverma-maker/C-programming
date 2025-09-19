#include <stdio.h>
int main(){
    int a, b ,c,z,y;

printf("Enter 3 digits: ");
scanf("%d %d %d", &a, &b, &c);

 
y = a * 100 + b * 10 + c;

 
z = (a * a * a) + (b * b * b) + (c * c * c);

printf("Sum of cubes: %d\n", z);

if (z == y) {
    printf("This is an Armstrong number\n");
} else {
    printf("This is not an Armstrong number\n");
}

return 0;
}

