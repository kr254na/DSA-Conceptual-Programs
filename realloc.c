#include<stdio.h>
#include<conio.h>
#include<alloc.h>
void main()
{
    clrscr();
    int *p,n,m,i;
    printf("\nEnter the integer to be entered:");
    scanf("%d",&n);
    p=(int*)malloc(n*sizeof(int));
    if(p==NULL)
    {
	 printf("\nMemory not available");
	 exit(1);
    }
    for(i=0;i<n;i++)
 {
	 printf("Enter an integer:");
	 scanf("%d",(p+i));
    }
    printf("\nEnter the no. of integer to be entered more:");
    scanf("%d",&m);
    p=(int *)realloc(p,m*sizeof(int));
    for(i=n;i<m+n;i++)
    {
	 printf("Enter an integer");
	 scanf("%d",(p+i));
    }
    for(i=0;i<m+n;i++)
    {
	 printf("\n%u\t",(p+i));
	 printf("%d\t",*(p+i));
    }
    free(p);
}