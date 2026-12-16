#include <stdio.h>
#include <stdlib.h>
struct student
{
    int mark1;
    int mark2;
    int mark3;
    int total;
    float average;
    char grade;
};
int main()
{
    struct student s;
    printf("Enter mark of three subjects : \n");
    scanf("%d %d %d",&s.mark1,&s.mark2,&s.mark3);
    s.total=s.mark1+s.mark2+s.mark3;
    s.average=s.total/3.0;
    if(s.average>=90)
    {
        s.grade='A';
    }
    else if(s.average>=80)
    {
        s.grade='B';
    }
    else if(s.average>=70)
    {
        s.grade='C';
    }
    else if(s.average>=60)
    {
        s.grade='D';
    }
    else{
        s.grade='F';
    }
    printf("Total Marks : %d\n",s.total);
    printf("Average Mark : %.2f\n",s.average);
    printf("Grade : %c\n",s.grade);
    return 0;
}
