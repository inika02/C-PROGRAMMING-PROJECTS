#include<stdio.h>
#include<string.h>
struct Student{
    char name[100];
    int age;
    float mark;
};
void main(){
    struct Student s1;
   strcpy(s1.name,"mahi");
   printf("%s",s1.name);
    s1.age=12;
    printf("\n%d",s1.age);
    s1.mark=80.9;
    printf("\n%f",s1.mark);
}