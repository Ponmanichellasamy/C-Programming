#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct student
{
    char name[20];
    int rollno;
    float mark;
}s1;
int main()
{
    s1.rollno=25;
    s1.mark=80.5;
    strcpy(s1.name,"PONMANI");
    printf("%d\n%.2f\n%s\n",s1.rollno,s1.mark,s1.name);
    return 0;
}
