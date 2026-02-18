#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
#include <string.h>
struct telephone
{
char number[11];
struct telephone *next;
}*start=NULL;
typedef struct telephone tn;
void create()
{
 char num[11];
 tn * node,*temp=start;
 int i;
 printf("Enter the number:");
 fflush(stdin);
 gets(num);
 if(strlen(num)!=10)
 {
 printf("INVALID NUMBER\n");
 return;
 }
 for( i=0;i<10;i++)
 {
 if(num[i]!='0' && num[i]!='1' && num[i]!='2' && num[i]!='3' && num[i]!='4' && num[i]!='5' && num[i]!='6' && num[i]!='7' && num[i]!='8' && num[i]!='9')
 {
 printf("Invalid number\n");
 return;
 }
 }
 node=(tn*)malloc(sizeof(tn));
 node->next=NULL;
 strcpy(node->number,num);
 if(start==NULL)
 {
 start=node;
 }
 else
 {
  while(temp->next!=NULL)
  {
  temp=temp->next;
  }
  temp->next=node;
 }
}
void delete()
{
 char num[11];
 tn*ptr, *temp=start;
 int i;
 if(start==NULL)
{
printf("Empty linked list\n");
return;
}
 printf("Enter the number to be deleted:");
 fflush(stdin);
 gets(num);
 if(strlen(num)!=10)
 {
 printf("Invalid\n");
 return;
 }
 for( i=0;i<10;i++)
 {
 if(num[i]!='0' && num[i]!='1' && num[i]!='2' && num[i]!='3' && num[i]!='4' && num[i]!='5' && num[i]!='6' && num[i]!='7' && num[i]!='8' && num[i]!='9')
 {
 printf("Invalid number\n");
 return;
 }
 }
 if(strcmp(start->number,num)==0)
 {
 temp=start;
 printf("Deleted number:%s\n",start->number);
 start=start->next;
 free(temp);
 return;
 }
 while(temp!=NULL)
 {
 if(strcmp(temp->number,num)==0)
 {
  printf("Deleted number:%s\n",temp->number);
  ptr->next=temp->next;
  free(temp);
  return;
 }
 ptr=temp;
 temp=temp->next;
 }
 printf("Number not found\n");
}
void show()
{
tn *temp=start;
if(start==NULL)
{
printf("Empty linked list\n");
return;
}
while(temp!=NULL)
{
printf("%s\n",temp->number);
temp=temp->next;
}
}
void search()
{
char num[11];
int i;
tn*temp=start;
int cc=0;
if(start==NULL)
{
printf("Empty linked list\n");
return;
}
 printf("Enter the number to be searched:");
 fflush(stdin);
 gets(num);
 if(strlen(num)!=10)
 {
 printf("Invalid\n");
 return;
 }
 for( i=0;i<10;i++)
 {
 if(num[i]!='0' && num[i]!='1' && num[i]!='2' && num[i]!='3' && num[i]!='4' && num[i]!='5' && num[i]!='6' && num[i]!='7' && num[i]!='8' && num[i]!='9')
 {
 printf("Invalid number\n");
 return;
 }
 }
 if(strcmp(start->number,num)==0)
 {
 printf("Found at node 1\n");
 return;
 }
 while(temp!=NULL)
 {
 cc++;
 if(strcmp(temp->number,num)==0)
 {
  printf("Found at node %d\n",cc);
  return;
 }
 temp=temp->next;
 }
 printf("Number not found\n");
}
void main()
{
int choice;
clrscr();
while(1)
{
printf("Enter 1 to insert the number\n");
printf("Enter 2 to delete the number\n");
printf("Enter 3 to search the number\n");
printf("Enter 4 to display\n");
printf("Enter 5 to exit\n");
scanf("%d",&choice);
switch(choice)
{
case 1:
create();
break;
case 2:
delete();
break;
case 3:
search();
break;
case 4:
show();
break;
case 5:
exit(0);
default:
printf("Invalid\n");
break;
}
}
getch();
}