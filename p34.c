#include<stdio.h>
#include<math.h>
#include<stdlib.h>
void main()
{
float a,b,c,disc,real,img,x1,x2;
printf("enter the coeffients:");
scanf("%f%f%f",&a,&b,&c);
if(a==0)
{
printf("quadratic equation not possible");
exit(0);
}
disc=(b*b-4*a*c);
if(disc>0)
{
printf("roots are real and distinct");
x1=(-b+sqrt(disc))/(2*a);
x2=(-b-sqrt(disc))/(2*a);
printf("root1=%.2f\n",x1);
printf("root2=%.2f",x2);
}
else if(disc==0)
{
printf("the roots are real and equal");
x1=(-b)/(2*a);
printf("root=%.2f",x1);
}
else
{
printf("the roots are complex and imaginary");
real=(-b)/(2*a);
img=(sqrt(fabs(disc)))/(2*a);
printf("\n root1=%.2f\t +i %.2f\n",real,img);
printf("root2=%.2f\t -i %.2f",real,img);
}
}
