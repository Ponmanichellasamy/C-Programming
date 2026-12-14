#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct employee
{
    int id;
    char name[20];
    float salary;
};
int main()
{
    struct employee e[20];
    int n;
    printf("No.Of.Employees : ");
    scanf("%d",&n);
    int i;
    for(i=0;i<n;i++)
    {
        printf("Enter details for employee %d : \n",i+1);
        printf("Name of the employee : ");
        scanf("%s",&e[i].name);
        printf("ID : ");
        scanf("%d",&e[i].id);
        printf("Enter salary of %s : ",e[i].name);
        scanf("%f",&e[i].salary);
    }
    int high=0;
    for(i=1;i<n;i++)
    {
        if(e[i].salary>e[high].salary)
        {
         high=i;
        }
    }
         printf("Employee With Highest Salary : \n");
         printf("%s\n",e[high].name);
         printf("ID : %d\n",e[high].id);
         printf("salary : %.2f\n",e[high].salary);

    return 0;
}
