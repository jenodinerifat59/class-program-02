#include <stdio.h>

int main()
{
    char name[100];
    float gpa, newGpa;
    float *ptr;
    printf("enter your name : ");
    scanf("%s", name);
    printf("enter your gpa : ");
    scanf("%f", &gpa);
    printf("enter your newgpa : ");
    scanf("%f", &newGpa);
    ptr = &gpa;
    *ptr = newGpa;
    int count = 0;
    char *p = name;
    while(*p != '\0')
    {
        count++;
        p++;
    }
    printf("Updated GPA: %.2f\n", *ptr);
    printf("Name Length: %d\n", count);
    return 0;
}