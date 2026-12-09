#include <stdio.h> 
struct Student { 
    int rollNo; 
    char name[50]; 
    float marks; 
}; 
int main() { 
    int n; 
    struct Student s[50]; 
    printf("Enter number of students: "); 
    scanf("%d", &n); 
LM/EC101/01                                                                                                                                         Page 66 of 79 
 
    for (int i = 0; i < n; i++) { 
        printf("\nEnter details for Student %d:\n", i + 1); 
        printf("Roll Number: "); 
        scanf("%d", &s[i].rollNo); 
        printf("Name: "); 
        scanf(" %[^\n]", s[i].name); 
        printf("Marks: "); 
        scanf("%f", &s[i].marks); 
    } 
    printf("\n--- Student Details ---\n"); 
    for (int i = 0; i < n; i++) { 
        printf("Roll No: %d | Name: %s | Marks: %.2f\n", 
               s[i].rollNo, s[i].name, s[i].marks); 
    } 
    return 0; 
}