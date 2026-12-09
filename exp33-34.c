#include <stdio.h> 
int main() { 
    int n = 6; 
    for (int i = 1; i <= n; i++) { 
        for (int j = 1; j <= n; j++) { 
            printf("%d\t", i * j); 
LM/EC101/01                                                                                                                                         Page 41 of 79 
 
        } 
        printf("\n"); 
    } 
    return 0; 
} 