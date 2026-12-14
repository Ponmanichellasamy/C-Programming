#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct student
{
    int rollno;
    char name[20];
    float mark;
};
int main()
{
    struct student s[5];
    int i;
    for(i=0;i<5;i++)
    {
        printf("Enter details for student %d : \n",i+1);
        printf("Name of the Student : ");
        scanf("%s",&s[i].name);
        printf("Roll no : ");
        scanf("%d",&s[i].rollno);
        printf("Enter mark of %s : ",s[i].name);
        scanf("%f",&s[i].mark);
    }
    for(i=0;i<5;i++)
    {
        if(s[i].mark>80)
        {
         printf("The students got above 80 marks : \n");
         printf("%s\n",s[i].name);
         printf("roll no : %d\n",s[i].rollno);
         printf("mark : %.2f\n",s[i].mark);
        }
    }
    return 0;
}
