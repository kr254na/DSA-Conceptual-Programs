#include <iostream>
#include <stdlib.h>
using namespace std;
class list
{
    public:
    struct linklist
    {
	int data;
	struct linklist *next;
    }*head;
    typedef struct linklist ll;
    void create();
    void sort();
    int count();
    void show();
};
void list::create()
{
    ll* node,*temp=head;
    node=(ll*)malloc(sizeof(ll));
    cout<<"Enter the data:";
    cin>>node->data;
    node->next=NULL;
    if(head==NULL)
    head=node;
    else
    {
	while(temp->next!=NULL)
	temp=temp->next;
	temp->next=node;
    }
}
void list::show()
{
    ll* temp=head;
    while(temp!=NULL)
    {
	cout<<temp->data<<endl;
	temp=temp->next;
    }
}
int list::count()
{
    ll* temp=head;
    int count=0;
    while(temp!=NULL)
    {
	count++;
	temp=temp->next;
    }
    return count;
}
void list ::sort()
{
    ll* temp1=head,*temp2=head;
    int temp;
    int c=count();
    int d=0;
    for(int i=0;i<c-1;i++)
    {
	for(int j=0;j<c-1-i;j++)
	{
	    temp1=head;
	    while(d!=j)
	    {
		temp1=temp1->next;
		d++;
	    }
	    d=0;
	    temp2=temp1->next;
	    if(temp1->data>temp2->data)
	    {
		temp=temp1->data;
		temp1->data=temp2->data;
		temp2->data=temp;
	    }
	}
    }
}
int main()
{
 list ob;
 ob.head=NULL;
 ob.create();
 ob.create();
 ob.create();
 ob.create();
 ob.create();
 ob.show();
 ob.sort();
 ob.show();
 return 0;
}