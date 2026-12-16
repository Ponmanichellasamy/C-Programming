#include <stdio.h>
#include <stdlib.h>
struct student
{
    char name[30];
    int rollno;
    float mark;
};
struct address
{
    char street[20];
    char city[20];
    int pincode;
    struct student stud;
};

int main()
{
    struct address addr;
    printf("Enter student name : ");
    scanf("%s",&addr.stud.name);
    printf("Enter roll no :");
    scanf("%d",&addr.stud.rollno);
    printf("Enter mark :");
    scanf("%f",&addr.stud.mark);
    printf("City of the student : ");
    scanf("%s",addr.city);
    printf("Enter street : ");
    scanf(" %19[^\n]",addr.street);
    printf("Enter pincode : ");
    scanf("%d",&addr.pincode);
    printf("____________STUDENT DETAILS____________\n");
    printf("Name of the Student : %s\n",addr.stud.name);
    printf("roll no : %d\n",addr.stud.rollno);
    printf("Mark : %.2f\n",addr.stud.mark);
    printf("Address : \nCity : %s\nStreet : %s\nPIN : %d",addr.city,addr.street,addr.pincode);
    return 0;
}
