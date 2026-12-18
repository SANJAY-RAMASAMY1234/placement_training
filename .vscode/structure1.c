#include<stdio.h>
struct student{
    int id;
    char name[15];
    float cgpa;
    char grade;
};
int main(){
    struct student student1={46, "steve rogers", 8.5, 'A'};
    printf("student ID: %d\n", student1.id);
    printf("student name: %s\n", student1.name);
    printf("student cgpa: %.2f\n", student1.cgpa);
    printf("student grade: %c\n", student1.grade);


    return 0;
}