#include<conio.h>
#include<stdio.h>
#include <alloc.h>
#include <stdlib.h>
#define max 2
#define smax 100
int i,c,ch,y,a,j;
// i and j are loop variables
// c and ch are choice variables
// a is element to be pushed statically
// y is continue variable
int arr[max],top;
char word[smax],dword[smax];
//dword is input string
//word is stack of string
struct stack
{
int data;
int *next;
}*topd=NULL;
typedef struct stack st;
st *temp;
void push()
{
if(top==max-1)
printf("Stack Overflow\n");
else
{
printf("Enter the element to be inserted:");
scanf("%d",&a);
top=top+1;
arr[top]=a;
}
}
void dynamicpush()
{
temp=(st*)malloc(sizeof(st));
printf("Enter the element to be inserted:");
scanf("%d",&temp->data);
temp->next=topd;
topd=temp;
}
void pop()
{
if (top==-1)
{
printf("Stack underflow\n");
}
else
{
printf("Popped element is : %d\n",arr[top]);
top=top-1;
}
}
void dpop()
{
if (topd==NULL)
{
printf("Stack underflow\n");
}
else
{
temp=topd;
printf("Popped element is : %d\n",temp->data);
topd=topd->next;
free(temp);
}
}
void peek()
{
if (top==-1)
printf("Stack is empty\n");
else
{
printf("Elements of stack:\n");
for( i=top;i>=0;i--)
{
printf("%d\n",arr[i]);
}
}
}
void spush(char w[])
{
int i=0;
char c=w[i];;
while(c!='\0')
{
top++;
word[top]=c;
i++;
c=w[i];
}
}
void reverse()
{
for(i=top;i>=0;i--)
{
printf("%c",word[i]);
}
printf("\n");
}
void palindrome()
{
for(i=top,j=0;i>=top/2;i--,j++)
{
if(word[i]!=dword[j])
{
printf("Not palindrome\n");
return;
}
}
printf("Palindrome\n");
}
void dynamicpeek()
{
if (topd==NULL)
printf("Stack is empty\n");
else
{
temp=topd;
printf("Elements of stack:\n");
while(temp!=NULL)
{
printf("%d\n",temp->data);
temp=temp->next;
}
}
}
void main()
{
y=1;
clrscr();
do
{
menu:
printf("\nEnter 1 for static implementation");
printf("\nEnter 2 for dynamic implementation");
printf("\nEnter 3 for application");
printf("\nEnter 4 for exit\n");
scanf("%d",&ch);
switch(ch) //outer switch
{
case 1:
top=-1;
while(1) //nested while
{
printf("Enter 1 for PUSH\n");
printf("Enter 2 for POP\n");
printf("Enter 3 for DISPLAY\n");
printf("Enter 4 to return to main menu\n");
scanf("%d",&c);
switch(c)
{
case 1:
push();
break;
case 2:
pop();
break;
case 3:
peek();
break;
case 4:
goto menu;
default:
printf("INVALID\n");
}     }
break;//for outer switch
case 2:
while(1)//nested while
{
printf("Enter 1 for PUSH\n");
printf("Enter 2 for POP\n");
printf("Enter 3 for DISPLAY\n");
printf("Enter 4 to return to main menu\n");
scanf("%d",&c);
switch(c)
{
case 1:
dynamicpush();
break;
case 2:
dpop();
break;
case 3:
dynamicpeek();
break;
case 4:
goto menu;
default:
printf("INVALID\n");
}   }
break; //outer
case 3:
while(1) //nested while
{
printf("Enter 1 for reversal of string\n");
printf("Enter 2 to check palindrome string\n");
printf("Enter 3 to return to main menu\n");
printf("Enter 4 for exit\n");
scanf("%d",&ch);
switch(ch) //nested
{
case 1:  //nested switch
printf("Enter the word:");
fflush(stdin);
top=-1;
gets(dword);
spush(dword);
reverse(word);
break;    //nested switch
case 2:  //nested switch
printf("Enter the word:");
fflush(stdin);
gets(dword);
top=-1;
spush(dword);
palindrome();
break;  //nested switch
case 3:    //nested switch
goto menu;
case 4:     //nested switch
exit(0);
default:
printf("INVALID\n");
}
}//while close
break;//outer switch
case 4:
exit(0);
default:
printf("INVALID\n");
}//outer switch closed
printf("Enter 1 to continue:");
scanf("%d",&y);
}while(y==1);
}