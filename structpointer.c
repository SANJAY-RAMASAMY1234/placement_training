#include <stdio.h>
#include <string.h>
struct student
{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
void display(struct student s2)
{
}
int main()
{
    // structure pointer
    struct student s1;
    struct student *ptr = &s1;
    ptr->id = 101;
    strcpy(ptr->name, "jagan");
    ptr->cgpa = 9.9;
    ptr->grade = 'A';
    printf("%d\n %s\n %f\n %c\n", ptr->id, ptr->name, ptr->cgpa, ptr->grade);
    // function passing
    struct student s2;
    display(s2);
    // function passing using pointer
    struct student s3;
    display(s3);
    return 0;
}
