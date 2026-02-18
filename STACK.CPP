#include<conio.h>
#include<iostream.h>
#include <alloc.h>
#include <stdlib.h>
#include <string.h>
#define max 2
#define smax 100
int i,c,ch,y,a,j;
int arr[max],top;
char word[smax],dword[smax];
struct stack
{
int data;
struct stack *next;
}*topd=NULL;
class sstack
{
public:

// i and j are loop variables
// c and ch are choice variables
// a is element to be pushed statically
// y is continue variable

//dword is input string
//word is stack of string

typedef struct stack st;
st *temp;
void push()
{
if(top==max-1)
cout<<"Stack Overflow"<<endl;
else
{
cout<<"Enter the element to be inserted:";
cin>>a;
top=top+1;
arr[top]=a;
}
}
void dynamicpush()
{
temp=(st*)malloc(sizeof(st));
cout<<"Enter the element to be inserted:";
cin>>temp->data;
temp->next=topd;
topd=temp;
}
void pop()
{
if (top==-1)
{
cout<<"Stack underflow\n";
}
else
{
cout<<"Popped element is : "<<arr[top]<<endl;
top=top-1;
}
}
void dpop()
{
if (topd==NULL)
{
cout<<"Stack underflow\n";
}
else
{
temp=topd;
cout<<"Popped element is : "<<temp->data<<endl;
topd=topd->next;
free(temp);
}
}
void peek()
{
if (top==-1)
cout<<"Stack is empty\n";
else
{
cout<<"Elements of stack:\n";
for( i=top;i>=0;i--)
{
cout<<arr[i]<<"\n";
}
}
}
void spush(char w[])
{
int i=0;
char cc=w[i];
while(cc!='\0')
{
top++;
word[top]=cc;
i++;
cc=w[i];
}
}
void reverse()
{
for(i=top;i>=0;i--)
{
cout<<word[i];
}
cout<<"\n";
}
void palindrome()
{
for(i=top,j=0;i>=top/2;i--,j++)
{
if(word[i]!=dword[j])
{
cout<<"Not palindrome\n";
return;
}
}
cout<<"Palindrome\n";
}
void dynamicpeek()
{
if (topd==NULL)
cout<<"Stack is empty\n";
else
{
temp=topd;
cout<<"Elements of stack:\n";
while(temp!=NULL)
{
cout<<temp->data<<endl;
temp=temp->next;
}
}
}
};
int main()
{
sstack ob;
y=1;
clrscr();
do
{
menu:
cout<<"\nEnter 1 for static implementation";
cout<<"\nEnter 2 for dynamic implementation";
cout<<"\nEnter 3 for application";
cout<<"\nEnter 4 for exit\n";
cin>>ch;
switch(ch) //outer switch
{
case 1:
top=-1;
while(1) //nested while
{
cout<<"Enter 1 for PUSH\n";
cout<<"Enter 2 for POP\n";
cout<<"Enter 3 for DISPLAY\n";
cout<<"Enter 4 to return to main menu\n";
cin>>c;
switch(c)
{
case 1:
ob.push();
break;
case 2:
ob.pop();
break;
case 3:
ob.peek();
break;
case 4:
goto menu;
default:
cout<<"INVALID\n";
}     }
break;//for outer switch
case 2:
while(1)//nested while
{
cout<<"Enter 1 for PUSH\n";
cout<<"Enter 2 for POP\n";
cout<<"Enter 3 for DISPLAY\n";
cout<<"Enter 4 to return to main menu\n";
cin>>c;
switch(c)
{
case 1:
ob.dynamicpush();
break;
case 2:
ob.dpop();
break;
case 3:
ob.dynamicpeek();
break;
case 4:
goto menu;
default:
cout<<"INVALID\n";
}   }
break; //outer
case 3:
while(1) //nested while
{
cout<<"Enter 1 for reversal of string\n";
cout<<"Enter 2 to check palindrome string\n";
cout<<"Enter 3 to return to main menu\n";
cout<<"Enter 4 for exit\n";
cin>>ch;
switch(ch) //nested
{
case 1:  //nested switch
cout<<"Enter the word:";
top=-1;
cin.ignore(smax,'\n');
cin.getline(dword,sizeof(dword));
ob.spush(dword);
ob.reverse();
break;    //nested switch
case 2:  //nested switch
cout<<"Enter the word:";
cin.ignore(smax,'\n');
cin.getline(dword,sizeof(dword));
top=-1;
ob.spush(dword);
ob.palindrome();
break;  //nested switch
case 3:    //nested switch
goto menu;
case 4:     //nested switch
exit(0);
default:
cout<<"INVALID\n";
}
}//while close
break;//outer switch
case 4:
exit(0);
default:
cout<<"INVALID\n";
}//outer switch closed
cout<<"Enter 1 to continue:";
cin>>y;
}while(y==1);
return 0;
}