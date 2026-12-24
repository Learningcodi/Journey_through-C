#include <stdio.h>
#include <string.h>

int main(){
    char item[100] = "";
    float price = 0.0f;
    int quatity = 0 ;
    char currency[] ="Ruppes";
    float total = 0.0f;

    printf("Enter the item that you want to buy : ");
    fgets(item,sizeof(item),stdin);

    printf("Enter the price of the item : ");
    scanf("%f",&price);

    printf("Enter the quantity of the item : ");
    scanf("%d",&quatity);

    total = quatity*price;


    printf("You have ordered %s",item);
    printf("The total is : %.2f" , total);
    return 0;
}