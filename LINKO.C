#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
struct node
{
	int data;
	struct node *next;
};
struct node *head = NULL;
void insert_at_begin()
{
	struct node *newnode = head;
	newnode = (struct node *)malloc(sizeof(struct node));
	printf("Enter the data to add:");
	scanf("%d", &newnode->data);
	newnode->next = head;
	head = newnode;
}
void insert_at_end()
{

	struct node *temp, *newnode;
	temp = head;
	newnode = (struct node *)malloc(sizeof(struct node));
	printf("Enter the data to add:");
	scanf("%d", &newnode->data);
	newnode->next = NULL;
	if (head == NULL)
	{
		head = newnode;
		head->next = NULL;
		return;
	}
	while (temp->next != NULL)
	{
		temp = temp->next;
	}
	temp->next = newnode;
}
void insert_at_pos()
{
	int pos, val, i = 1;
	struct node *temp, *newnode, *ptr;
	temp = head;
	newnode = (struct node *)malloc(sizeof(struct node));
	printf("Enter the position:");
	scanf("%d", &pos);
	printf("Enter the data to add:");
	scanf("%d", &val);
	newnode->data = val;
	if (pos < 1)
	{
		printf("Invalid position\n");
	}
	else if (pos == 1)
	{
		newnode->next = head;
		head = newnode;
	}
	else
	{
		for (i = 1; i < pos; i++)
		{
			ptr = temp;
			if (temp == NULL)
			{
				printf("Nodes are less in number\n");
				return;
			}
			temp = temp->next;
		}
		newnode->next = NULL;
		ptr->next = newnode;
	}
}
void dislink()
{
	struct node *newnode = head;
	if (head == NULL)
	{
		printf("Nothing to display!!\n");
	}
	else
	{
		while (newnode != NULL)
		{
			printf("%d\t\t", newnode->data);
			newnode = newnode->next;
		}
		// printf("%d\t\t", temp->data);
	}
}
void display()
{
}
void del_from_beg()
{
	struct node *temp;
	if (head == NULL)
	{
		printf("Nothing to delete\n");
	}
	else
	{
		if (temp->next != NULL)
		{
			temp = head;
			head = head->next;
			printf("Deleted Element: %d\n", temp->data);
			free(temp);
		}
	}
}
void del_at_end()
{
	struct node *temp, *newnode;
	temp = head;
	if (head == NULL)
	{
		printf("Nothing to delete\n");
	}
	else
	{
		if (temp->next != NULL)
		{
			newnode = temp;
			temp = temp->next;
			printf("Deleted Element: %d", temp->data);
			free(temp);
		}
	}
}
void del_at_pos()
{
	int pos, i = 1;
	struct node  *newnode,*ptr;
	ptr = head;
	newnode = head;
	if (head == NULL)
	{
		printf("Nothing to delete");
	}
	else
	{
		printf("Enter the value to delete:");
		scanf("%d", &pos);
		if (pos < 1)
		{
			printf("INVALID\n");
		}
		else if (pos == 1)
		{
			newnode = head;
			head = head->next;
			printf("%d", newnode->data);
			printf(" is Deleted");
			free(ptr);
			printf("%d is at %d location", pos, i);
		}
		else
		{
			for (i = 1; i < pos; i++)
			{
				if (newnode->next == NULL)
				{
					printf("Nodes are less in number\n");
				}
				else
				{
					ptr = newnode;
					newnode = newnode->next;
					i++;
				}
				ptr->next = newnode->next;
				printf("%d", newnode->data);
				printf(" is Deleted");
				free(ptr);
				printf("%d is at %d location", pos, i);
			}
		}
		}
}
void search(){
	int val,f=1;
	struct node* temp;
	temp=head;
	if(head==NULL){
		printf("Nothing can be searched\n");
	}
	else{
		printf("Enter the data to be searched");
		scanf("%d",&val);
		if(val==temp->data){
			f=0;
		}
		if(f)printf("Element is not present\n");
		else printf("Element found\n");
	}
	
}
int main()
{
	int o, sc1;
	// clrscr();
start:
	do
	{
		printf("\nMAIN MENU:\n1>Inserting in linked list\n2>Deleting from linked list\n3>Display linked list\n4>Search in Linked List\n5>Exit linked list\n=>");
		scanf("%d", &sc1);
		switch (sc1)
		{
		case 1:
			do
			{
				printf("INSERTION\n1>From beggining\n2>From ending\n3>At specified location\n4>Exit Insertion\n=>");
				scanf("%d", &sc1);
				switch (sc1)
				{
				case 1:
					insert_at_begin();
					break;
				case 2:
					insert_at_end();
					break;
				case 3:
					insert_at_pos();
					break;
				case 4:
					goto start;
				default:
					printf("Invalid!!\n");
				}
				printf("Enter 1 to continue 2 to exit:");
				scanf("%d", &o);
			} while (o == 1);
			if (o == 2)
				goto start;

		case 2:
			do
			{
				printf("DELETION\n1>From beggining\n2>From ending\n3>At specified location\n4>Exit Deletion\n=>");
				scanf("%d", &sc1);
				switch (sc1)
				{
				case 1:
					del_from_beg();
					break;
				case 2:
					del_at_end();
					break;
				case 3:
					del_at_pos();
					break;
				case 4:
					goto start;
				default:
					printf("Invalid!!\n");
				}
				printf("Enter 1 to continue and 2 to exit:");
				scanf("%d", &o);
			} while (o == 1);
			if (o == 2)
				goto start;
		case 3:
			do
			{
				printf("1>DISPLAY\n2>Exit Display\n=>");
				scanf("%d", &sc1);
				switch (sc1)
				{
				case 1:
					dislink();
					break;
				case 2:
					goto start;
				default:
					printf("Invalid!!\n");
				}
				printf("Enter 1 to continue 2 to exit:");
				scanf("%d", &o);
			} while (o == 1);
			if (o == 2)
				goto start;

		case 4:
			search();
			break;
		case 5:
			goto start;
		default:
			printf("Invalid!!\n");
		}
		printf("Enter 1 to continue and 2 to exit:");
		scanf("%d", &o);
	} while (o == 1);
	if(o==2)exit(0);
	return 0;
	getch();
}