// #include <stdio.h>  
 
// int main()  
// { 
// int v, u, t, a;  
// printf("Enter u: ");  
// scanf("%d", &u);  
// printf("Enter a: ");  
// scanf("%d", &a);  
// printf("Enter t: ");  
// scanf("%d", &t);  
// v = u + a * t;  
// printf("v = %d\n",v);  
// return 0;  
// }
// #include <stdio.h>  
 
// int main()  
// { 
//     int S, u, t, a;  
// printf("Enter u: ");  
// scanf("%d", &u);  
// printf("Enter a: ");  
// scanf("%d", &a);  
// printf("Enter t: ");  
// scanf("%d", &t);  
// S = u * t + 0.5 * a * t * t;  
// printf("Distance = %d\n",S);  
 
// LM/EC101/01                                                                                                                                         Page 19 of 79 
 
// return 0;  
 
//   }
// #include <stdio.h> 
// #include <math.h> 
// int main() 
// { 
//     float c, b, T, a; 
//     printf("Enter a: "); 
//     scanf("%f", &a); 
//     printf("Enter b: "); 
//     scanf("%f", &b); 
//     printf("Enter c: "); 
// LM/EC101/01                                                                                                                                         Page 20 of 79 
 
//     scanf("%f", &c); 
//     T = 2 * a + sqrt(b) + 9 * c; 
//     printf("T = %.2f\n", T); 
//     return 0; 
// }
#include <stdio.h>  
#include<math.h>  
int main()  
{ 
float H, b, p;  
printf("Enter p: ");  
scanf("%f", &p);  
printf("Enter b: ");  
scanf("%f", &b);  
LM/EC101/01                                                                                                                                         Page 21 of 79 
 
H = sqrt((b * b) + ( p * p));  
printf("H = %.2f\n",H);  
return 0;  
}