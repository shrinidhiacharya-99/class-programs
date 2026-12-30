#include<stdio.h>
void main()
{
float weight,height,bmi;
printf("enter the weight in kg:");
scanf("%f",&weight);
printf("enter the height in m:");
scanf("%f",&height);
bmi=weight/(height*height);
printf("bmi=%f\n",bmi);
}
