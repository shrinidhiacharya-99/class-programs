#include<stdio.h>
void main()
{
int i,j,k,r1,c1,r2,c2;
printf("enter rows and column for the first matrix:");
scanf("%d%d",&r1,&c1);
printf("enter the rows and column for the second matrix:");
scanf("%d%d",&r2,&c2);
if(c1==r2)
{
int a[r1][c1],b[r2][c2],c[r1][c2];
printf("enter first matrix of order %d*%d:\n",r1,c1);
for(i=0;i<r1;r++)
{
for(j=0;j<c1;j++)
{
scanf("%d",&a[i][j]));
}
}
printf("enter the second matrix of order %d*%d:\n",r2,c2);
for(i=0;i<r2;i++)
{
for(j=0;j<c2;j++)
{
scanf("%d",&a[i][j]);
}
}
for(i=0;i<r1;i++)
{
for(j=0;j<c2;j++)
{
c[i][j]=0;
}
}
for(i=0;i<r1;i++)
{
for(j=0;j<c2;j++)
{
for(k=0;k<c1;k++)
{
c[i][j]=a[i][k]*b[k][j];
}
}
}
printf("\n product of matrices is;\n");
for(i=0;i<r1;i++)
{
for(j=0;j<c2;j++)
{
printf("%d\t",c[i][j]);
}
printf("\n");
}
}
else
{
printf("matrix multiplication not possible for the given order:");
}
}
