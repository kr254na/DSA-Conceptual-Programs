#include <iostream.h>
#include <stdlib.h>
#include <conio.h>
//using namespace std;
class Btree
{
   public:
   struct tree
   {
      struct tree *left;
      int data;
      struct tree *right;
   }*root;
   int count;
   int arr[20];
   Btree()
   {
      root = NULL;
      count=1;
   }
   typedef struct tree st;
   st* insert(st* node,int num)
   {
      int a;
      if(node==NULL)
      {
	 node=(st*)malloc(sizeof(st));
	 node->data = num;
	 arr[count-1]=num;
	 node->left = NULL;
	 node->right = NULL;
	 if(count==1)
      {
	  root=node;
      }
	 count++;
      }
      else
      {
      cout<<"Enter 1 to traverse to left child\n";
      cout<<"Enter 2 to traverse to right child\n";
      cin>>a;
      if(a==1)
	  node->left=insert(node->left,num);
	 else if(a==2)
	  node->right=insert(node->right,num);
	  else
	  cout<<"Invalid]\n";
       }
	 return node;
   }
   st* create(st*,int);
   void inorder(st*);
   void preorder(st*);
   void postorder(st*);
   void search(st*,int);
   st* del(st*,int);
   st* inorderpred(st*,int);
   st* inordersucs(st*,int);
};
 st*  Btree::inorderpred(st* node,int num)
 {
 st* current=node;
 while(current->right!=NULL)
 current=current->right;
 return current;
 }
  st*  Btree::inordersucs(st* node,int num)
 {
 st* current=node;
 while(current->left!=NULL)
 current=current->left;
 return current;
 }
 st*  Btree::del(st* node,int num)
 {
 st* temp;
 if(node==NULL)
 {
  cout<<"Element does not exist\n";
  return NULL;
 }
 if(root->data==num && root->left==NULL && root->right==NULL)
 {
 root=NULL;
 cout<<"Element deleted\n";
 return NULL;
 }
 if(node->data>num)
 node->left=del(node->left,num);
 else if(node->data<num)
 node->right=del(node->right,num);
 else
 if(node->left==NULL)
 {
 temp=node->right;
 free(node);
 cout<<"Element deleted\n";
 if(root==node)
 root=temp;
 return temp;
 }
 else if(node->right==NULL)
 {
 temp=node->left;
 free(temp);
 cout<<"Element deleted\n";
 if(root==node)
 root=temp;
 return temp;
 }
 else
 {
 temp=inorderpred(node->left,num);
 node->data=temp->data;
 node->left=del(node->left,temp->data);
 }
 return node;
}
 void Btree::search(st* node,int num)
 {
 if(node==NULL)
 cout<<"Number does not exists in tree\n";
 else if(num==node->data)
 cout<<"Found\n";
 else if(num<node->data)
 search(node->left,num);
 else
 search(node->right,num);
 }
 st* Btree::create(st* node,int num)
   {
      if(node==NULL)
      {
	 node=(st*)malloc(sizeof(st));
	 node->data = num;
	 node->left = NULL;
	 node->right = NULL;
	 if(count==1)
      {
	  root=node;
      }
	 count++;
      }
      else
	 if(num<node->data)
	  node->left=create(node->left,num);
	 else if(num>node->data)
	  node->right=create(node->right,num);
	  else
	  {
	  cout<<"Duplicate node\n";
	  return node;
	  }
	 return node;
   }
void  Btree::inorder(st* node)
{
   if(node!=NULL)
   {
   inorder(node->left);
   cout<<node->data<<endl;
   inorder(node->right);
   }
}
void  Btree::preorder(st *node)
{
   if(node!=NULL)
   {
   cout<<node->data<<endl;
   preorder(node->left);
   preorder(node->right);
   }
}
void Btree::postorder(st* node)
{
   if(node!=NULL)
   {
   postorder(node->left);
   postorder(node->right);
   cout<<node->data<<endl;
   }
}
int main()
{
   int ch,choice,type,num;
   clrscr();
   while(1)
   {
   menu:
   cout<<"Enter 1 for binary tree\n";
   cout<<"Enter 2 for binary search tree\n";
   cout<<"Enter 3 for exit\n";
   cin>>type;
   switch(type)
   {
   case 1:
   Btree ob;
   while(1)
{
   cout<<"Enter 1 to create the binary tree\n";
   cout<<"Enter 2 for to print elements of tree\n";
   cout<<"Enter 3 for traversal\n";
   cout<<"Enter 4 to retun\n";
   cin>>ch;
   switch(ch)
   {
      case 1:
      cout<<"Enter the element:";
      cin>>num;
      ob.insert(ob.root,num);
      break;
      case 2:
      cout<<"Array representation:\n";
      for(int i=0;i<ob.count-1;i++)
      cout<<ob.arr[i]<<"\t";
      cout<<"\n";
      break;
      case 3:
      if(ob.root==NULL)
      {
      cout<<"Insert the node first\n";
      break;
      }
      cout<<"Choose type of Traversal:\n";
      cout<<"Enter 1 for preorder traversal\n";
      cout<<"Enter 2 for inorder traversal\n";
      cout<<"Enter 3 for postorder traversal\n";
      cin>>choice;
      switch(choice)
      {
	 case 1:
	 ob.preorder(ob.root);
	 break;
	 case 2:
	 ob.inorder(ob.root);
	 break;
	 case 3:
	 ob.postorder(ob.root);
	 break;
	 default:
	 cout<<"Invalid\n";
      }
      break;
      case 4:
      goto menu;
      default:
      cout<<"Invalid\n";
   }
}
 break;
 case 2:
 Btree ob1;
 while(1)
{
   cout<<"Enter 1 to create the binary search tree\n";
   cout<<"Enter 2 to search the element in tree\n";
   cout<<"Enter 3 for traversal\n";
   cout<<"Enter 4 to delete the element\n";
   cout<<"Enter 5 to retun\n";
   cin>>ch;
   switch(ch)
   {
      case 1:
      cout<<"Enter the element:";
      cin>>num;
      ob1.create(ob1.root,num);
      break;
      case 2:
      cout<<"Enter the element to search:";
      cin>>num;
      ob1.search(ob1.root,num);
      break;
      case 3:
      if(ob1.root==NULL)
      {
      cout<<"Insert the node first\n";
      break;
      }
      cout<<"Choose type of Traversal:\n";
      cout<<"Enter 1 for preorder traversal\n";
      cout<<"Enter 2 for inorder traversal\n";
      cout<<"Enter 3 for  postorder traversal\n";
      cin>>choice;
      switch(choice)
      {
	 case 1:
	 ob1.preorder(ob1.root);
	 break;
	 case 2:
	 ob1.inorder(ob1.root);
	 break;
	 case 3:
	 ob1.postorder(ob1.root);
	 break;
	 default:
	 cout<<"Invalid\n";
      }
      break;
      case 4:
      cout<<"Enter the element to be deleted:";
      cin>>num;
      ob1.del(ob1.root,num);
      break;
      case 5:
      goto menu;
      default:
      cout<<"Invalid\n";
   }
}
 break;
 case 3:
 exit(0);
 default:
 cout<<"Invalid\n";
}
}
return 0;
}