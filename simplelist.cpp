#include <iostream>
using namespace std;
class linklist
{
struct list
{
    int data;
    struct list *next;
}*start,*end;
typedef struct list ll;
public:
linklist()
{
    start=end=NULL;
}
~linklist()
{

}
void addfront();
void addrear();
void del();                         
void addpos();
void show();
void search();
};
void linklist::addfront()
{
    ll* temp;
    temp=(ll*)malloc(sizeof(ll));
    cout<<"Enter the data:";
    cin>>(temp->data);
if(start==NULL)
{
    start=temp;
    end=temp; 
    start->next=NULL;
}
else
{
    temp->next=start;
    start=temp;
}
}
void linklist::addrear()
{
 ll* temp;
    temp=(ll*)malloc(sizeof(ll));
    cout<<"Enter the data:";
    cin>>(temp->data);
if(start==NULL)
{
    start=temp;
    end=temp; 
    start->next=NULL;
}
else
{
    end->next=temp;
    end=temp;
    end->next=NULL;
}   
} 
void linklist::addpos()
{
  ll* temp,*ptr,*node=start;
  int pos;
    temp=(ll*)malloc(sizeof(ll));
    cout<<"Enter the data:";
    cin>>temp->data;
    cout<<"Enter the position:";
    cin>>pos;
    if(pos<=0)
    {
        cout<<"Invalid\n";
        return;
    }
if(start==NULL && pos==1)
{
    start=temp;
    end=temp; 
    start->next=NULL;
    return;
}
if(pos==1)
{
    temp->next=start;
    start=temp;
}
for(int i=1;i<pos;i++)
{
    ptr=node;
    if(node==NULL)
    {
        cout<<"Nodes are less\n";
        return;
    }
    node=node->next;
}
ptr->next=temp;
temp->next=node;
}
void linklist::del()
{
int choice;
ll* node,*ptr;
if(start==NULL)
    {
        cout<<"Nothing to delete\n";
        return;
    }
cout<<"1-FRONT";
cout<<"2-END";
cout<<"3-Position";
cin>>choice;
switch(choice)
{
    case 1:
     node=start;
    start=start->next;
    cout<<"Deleted element:"<<node->data;
    free(node);
    break;
    case 2:
    node=start;
    if(start->next==NULL)
    {
        start=NULL;
        cout<<"Deleted element:"<<node->data;
        free(node);
        return;
    }
    while(node!=end)
    {
        ptr=node;
        node=node->next;
    }
    ptr->next=NULL;
    cout<<"Deleted element:"<<end->data;
    free(end);
    end=ptr;
    break;
    case 3:
    node=start;
    int pos;
    cout<<"Enter the position:";
    cin>>pos;
    if(pos<=0)
    {
        cout<<"Invalid\n";
        return;
    }
    if(pos==1)
    {

        node=start;
        start=start->next;
        cout<<"Deleted element :"<<node->data;
        free(node);
        return;
    }
      for(int i=1;i<pos;i++)
    {
    ptr=node;
    if(node==NULL)
    {
        cout<<"Nodes are less\n";
        return;
    }
    node=node->next;
    }
    ptr->next=node->next;
    cout<<"Deleted element:"<<node->data;
    free(node);
    break;
    default:
    exit(0);  
}
}
void linklist::search()
{
    ll* node;
    int no;
    node=start;
    cout<<"Enter data to search:";
    cin>>no;
    for(int i=1;node!=NULL;i++)
    {
        if(node->data==no)
        {
            cout<<"Found at node "<<i;
            return;
        }
        node=node->next;
    }
    cout<<"Not found";
}
void linklist::show()
{
    ll * node=start;
    while(node!=NULL)
    {
        cout<<node->data;
        node=node->next;
    }
}
int main()
{
    linklist ob;
    int ch,choice;
    while(1)
    {
    cout<<" Enter 1 for insertion\n";
    cout<<" Enter 2 for deletion\n";
    cout<<" Enter 3 for display\n";
    cout<<" Enter 4 to search\n";
    cin>>ch;
    switch(ch)
    {
        case 1:
        cout<<"1-START\n";
        cout<<"2-END\n";
        cout<<"3-POSITION\n";
        cin>>choice;
        switch(choice)
        {
            case 1:
            ob.addfront();
            break;
            case 2:
            ob.addrear();
            break;
            case 3:
            ob.addpos();
            break;
            default:
            exit(0); 
        }
        break;
        case 2:
        ob.del();
        break;
        case 3:
        ob.show();
        break;
        case 4:
        ob.search();
        break;
        default:
        exit(0);
    }
    }
    return 0;
}