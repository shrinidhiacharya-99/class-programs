#include<stdio.h>
#include<string.h>
void main()
{
char str[20],initial[20],name[20];
int i=0,j=0,limit,len=0;
printf("enter first name\n");
scanf("%s",str);
printf("enter initial\n");
scanf("%s",initial);
printf("enter the limit\n");
scanf("%d",&limit); 
while(str[i]!='\0')
{
name[i]=str[i];
i++;
}
name[i]=' ';
i++;


while(initial[j]!='\0')
{
name[i]=initial[j];
i++;
j++;
}
name[i]='\0';

while(name[len]!='\0')
{
len++;
}


printf("\n combined name is:%s",name);
printf("\n length of name is:%d",len);
if(len<=limit)
{
printf("\n name fits on the wristband");
}
else
{
printf("\n name not fits on the wristband");
}
}
