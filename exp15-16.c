#include <stdio.h>  
int main()  
{  
int a, b, c, max;  
printf("enter a: ");  
scanf("%d",&a);  
printf("enter b: ");  
scanf("%d",&b);  
printf("enter c: ");  
scanf("%d",&c);  
max = ((a>b) ? ((a>c) ? a : c) :(b>c)? b : c);  
LM/EC101/01                                                                                                                                         Page 16 of 79 
 
printf("Maximum Number: %d\n", max);  
return 0; 
}