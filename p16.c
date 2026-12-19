include<stdio.h> 
void main()
{
int a[10 ],n,i,max,min
printf(“enter the no. of elements\n”);
scanf(“%d”,&n);
printf(“Enter the values \n”);
for(i=0;i<n;i++)
scanf(“%d”,&a[i]);
max=min=a[0]; for(i=0;i<n;i++)
{
 if(a[i]>max)
 max=a[i];
 If(a[i]<min)
 min=a[i];
}
printf(“Largest number=%d\n”,max);
printf(“Smallest number=%d\n”,min);
}
  )
