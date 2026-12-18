#include<stdio.h>
int prime(int n);




void main()
{
int key,res;
printf("enter the key number\n");
scanf("%d",&key);
res=prime(key);
if (res==1)
printf("%d is a prime number\n",key);
else
printf("%d is not a prime number\n",key);
}



int prime(int n)
{
int i;
if(n<=0)
return 0;
for(i=2;i<=n/i;i++)
{
if(n%i==0)
return 0;
}
return 1;
}
