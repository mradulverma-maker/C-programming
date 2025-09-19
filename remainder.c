#include <stdio.h>

int main(){
    int a,b,c;
    printf("Enter 1st side of triangle  :");
    scanf("%d", &a);
    printf("Enter 2nd side of triangle  :");
    scanf("%d", &b);
  printf("Enter 3rd side of the triangle  :");
  scanf("%d", &c);

if(a>b && a>c){
  printf("it is valid");
}
else if(b>c && b>a){
  printf("It is valid");
}
else if(c>a && c>b){
  printf("It is valid");
}
else if(a==b && b==c){
  printf("This is an equilateral triangle");
}
else if(a==b || b==c){
  printf("This is an isoceles triangle");
}
return 0;
}


    

   
 



 