#include <stdio.h> 
int main() { 
    char name[20]; 
    int age; 
    float marks1, marks2, marks3; 
    printf("Name: "); 
    scanf("%19s", name); 
    printf("Age: "); 
    scanf("%d", &age); 
 
    printf("1st Marks: "); 
    scanf("%f", &marks1); 
LM/EC101/01                                                                                                                                         Page 7 of 79 
 
    printf("2nd Marks: "); 
    scanf("%f", &marks2); 
    printf("3rd Marks: "); 
    scanf("%f", &marks3); 
    return 0; 
}