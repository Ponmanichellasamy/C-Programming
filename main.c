#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct book
{
    char title[50];
    char author[50];
    float price;
};
int main()
{
    struct book b[3];
    int i;
    for(i=0;i<3;i++)
    {
        printf("Enter details for book %d : \n",i+1);
        printf("Title of the Book : ");
        scanf("%s",&b[i].title);
        printf("Name of the author : ");
        scanf("%s",&b[i].author);
        printf("Enter price of book : ");
        scanf("%f",&b[i].price);
    }
    int low=0;
    for(i=1;i<3;i++)
    {
        if(b[i].price<b[low].price)
        {
         low=i;
        }
    }
         printf("The Book With Lowest Price is : \n");
         printf("%s\n",b[low].title);
         printf("author : %s\n",b[low].author);
         printf("Price : %.2f\n",b[low].price);

    return 0;
}
