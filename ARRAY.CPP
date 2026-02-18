#include <iostream>
#include <stdlib.h>
#define  size 50
using namespace std;
class Array
{
    public:
    int arr[size],max;
    Array()
    {
        cout<<"Enter the size of array:";
        cin>>max;
    }
    void input();
    void display();
    void linsearch();
    void binsearch();
    void bsort();
    void ssort();
    void isort();
    void qsort(int [],int,int);
    void rsort();
    void divide(int[],int,int);
    void conquer(int[],int,int,int,int);
    void interchange();
    void createheap(int[],int);
    void minheap(int[],int,int);
    void swap(int[],int,int);
	 void adjustheap(int[],int);
};
void Array::input()
{
    for(int i=0;i<max;i++)
    {
	cout<<"Enter the element  "<<i+1<<":";
	cin>>arr[i];
    }
}
void Array::display()
{
   cout<<"Elements of array are:"<<endl;
   for(int i=0;i<max;i++)
    {
	cout<<arr[i]<<"\t";
    }
    cout<<endl;
}
void Array::linsearch()
{
    int num;
    cout<<"Enter the element to be searched\n";
    cin>>num;
    for(int i=0;i<max;i++)
    {
	if(num==arr[i])
	{
	    cout<<"Element found at  index "<<i<<endl;
	    return;
	}
    }
    cout<<"Element not found\n";
}
void Array::binsearch()
{
    int beg=0,end=max-1,mid,num;
    cout<<"Enter the element to  be searched:";
    cin>>num;
    qsort(arr,0,max-1);
    cout<<"Array sorted successfully\n";
    while(beg<=end)
    {
	mid=(beg+end)/2;
	if(num==arr[mid])
	{
	    cout<<"Found at index "<<mid<<endl;
	    return;
	}
	if(arr[mid]<num)
	beg=mid+1;
	if(arr[mid]>num)
	end=mid-1;
    }
    cout<<"Element not found\n";
}
void Array::bsort()
{
    int temp,i,j;
    for(i=0;i<max-1;i++)
    {
	for(j=0;j<max-1-i;j++)
	{
	    if(arr[j]>arr[j+1])
	    {
		temp=arr[j];
		arr[j]=arr[j+1];
		arr[j+1]=temp;
	    }
	}
	cout<<"Array after pass "<<i+1<<":\n";
	for(int k=0;k<max;k++)
	{
	    cout<<arr[k]<<"\t";
	}
	cout<<"\n";
    }
}
void Array::ssort()
{
    int temp,i,j,min;
    for(i=0;i<max-1;i++)
    {
	min=i;
	for(j=i+1;j<max;j++)
	{
	    if(arr[j]<arr[min])
	    {
		min=j;
	    }
	}
	if(arr[i]!=arr[min])
	{
	    temp=arr[min];
	    arr[min]=arr[i];
	    arr[i]=temp;
	}
	cout<<"Array after pass "<<i+1<<":\n";
	for(int k=0;k<max;k++)
	{
	    cout<<arr[k]<<"\t";
	}
	cout<<"\n";
    }
}
void Array::isort()
{
    int i,j;
    for(i=1;i<max;i++)
    {
	int key=arr[i];
	j=i-1;
	while(key<arr[j] && j>=0)
	{
	    arr[j+1]=arr[j];
	    j--;
	}
	arr[j+1]=key;
    cout<<"Array after pass "<<i<<":\n";
    for(int k=0;k<max;k++)
    {
	cout<<arr[k]<<"\t";
    }
	cout<<"\n";
    }
}
void Array::qsort(int ar[],int first,int last)
{
    static int pass=1;
    int mid=ar[(first+last)/2];
    int high=last;
    int low=first;
    do
    {
    while(ar[low]<mid)
    {
	low=low+1;
    }
    while(ar[high]>mid)
    {
	high--;
    }
    if(low<=high)
    {
	int temp=ar[low];
	ar[low]=ar[high];
	ar[high]=temp;
	low++;
	high--;
    }
    }while(low<=high);
    cout<<"Array after pass "<<pass<<":\n";
    for(int i=0;i<max;i++)
    {
	cout<<ar[i]<<"\t";
    }
    cout<<endl;
    pass++;
    if(low<last)
    qsort(ar,low,last);
    if(high>first)
    qsort(ar,first,high);
}
void Array::rsort()
{
    int bucket[size][10],remainder,divisor=1,k=0;
    int buckettop[10];
    int maxdig=0;
    int i;
    for(i=0;i<max;i++)
    {
	int copy=arr[i];
	int dig=0;
	while(copy!=0)
	{
	    copy/=10;
	    dig++;
	}
	if(dig>maxdig)
	maxdig=dig;
    }
    for(int pass=1;pass<=maxdig;pass++)
    {
	k=0;
	for(i=0;i<10;i++)
	buckettop[i]=-1;
	for( i=0;i<max;i++)
	{
	    remainder=(arr[i]/divisor)%10;
	    bucket[++buckettop[remainder]][remainder]=arr[i];
	}

	for( i=0;i<10;i++)
	{
	    for(int j=0;j<=buckettop[i];j++)
	    {
		arr[k++]=bucket[j][i];
	    }
	}
	cout<<"Array after pass "<<pass<<":\n";
	for( i=0;i<max;i++)
	{
	    cout<<arr[i]<<"\t";
	}
	cout<<endl;
	divisor*=10;
    }
}
void Array::divide(int ar[],int beg,int end)
{
    int i,mid;
    if(beg<end)
    {
	mid=((end+beg)/2);
	static int part=0;
	part++;
	cout<<"Partition "<<part<<":\n";
	for( i=beg;i<=mid;i++)
	{
	    cout<<arr[i]<<"\t";
	}
	cout<< "and\t";
	for( i=mid+1;i<=end;i++)
	{
	    cout<<arr[i]<<"\t";
	}
	cout<<endl;
	divide(ar,beg,mid);
	divide(ar,mid+1,end);
	conquer(ar,beg,mid,mid+1,end);
	cout<<"Merged array:\n";
	for( i=beg;i<=end;i++)
	{
	    cout<<arr[i]<<"\t";
	}
	cout<<endl;
    }
}
  void Array::conquer(int ar[],int beg1,int end1,int beg2,int end2)
    {
	int i=beg1,j=beg2;
	int k=beg1;
	    int merged[size];
	while(i<=end1 && j<=end2)
	{
	    if(ar[i]==ar[j])
	    {
		merged[k++]=ar[i];
		merged[k++]=ar[j];
		i++;
		j++;
	    }
	    if(ar[i]<ar[j])
	    {
		merged[k++]=ar[i];
		i++;
	    }
	    else
	    {
		merged[k++]=ar[j];
		j++;
	    }
	}
	if(i<=end1)
	{
	    while(i<=end1)
	    {
		merged[k++]=ar[i];
		i++;
	    }
	}
	if(j<=end2)
	{
	    while(j<=end2)
	    {
		merged[k++]=ar[j];
		j++;
	    }
	}
	for(i=beg1;i<=end2;i++)
	{
	    arr[i]=merged[i];
	}
    }
    void Array::interchange()
    {
	int i,newarr[size],j=0;
	int mid=max/2;
	for(i=mid;i<max;i++)
	{
	    newarr[j]=arr[i];
	    j++;
	}
	for(i=0;i<mid;i++)
	{
	    newarr[j]=arr[i];
	    j++;
	}
	for(i=0;i<max;i++)
	{
	    arr[i]=newarr[i];
	}
    }
    void Array::createheap(int ar[],int sz)
    {
    for(int i=sz/2-1;i>=0;i--)
    minheap(ar,sz,i);
	adjustheap(ar,sz);
	}
    void Array::swap(int ar[],int i,int j)
    {
    int temp=ar[i];
    ar[i]=ar[j];
    ar[j]=temp;
    }
    void Array::minheap(int ar[],int sz,int i)
    {
    int smallest=i;
    int l=2*i+1;
    int r=2*i+2;
    if(l<sz && ar[l]<ar[smallest])
    smallest=l;
    if(r<sz && ar[r]<ar[smallest])
    smallest=r;
    if(smallest!=i)
    {
    swap(ar,i,smallest);
    minheap(ar,sz,smallest);
    }
	}
	 void Array::adjustheap(int ar[],int sz)
	 {
		for(int i=sz-1;i>0;i--)
		{
			swap(ar,0,i);
			minheap(ar,i,0);
		}
	 }
int main()
{
    Array ob;
    int choice,ch;
    while(1)
    {
	menu:
	cout<<"Enter 1 to input the array\n";
	cout<<"Enter 2 to display the array\n";
	cout<<"Enter 3 for searching in array\n";
	cout<<"Enter 4 for sorting of array\n";
	cout<<"Enter 5 to interchange the two halves\n";
	cout<<"Enter 6 for exit\n";
	cin>>choice;
	switch(choice)
	{
	    case 1:
	    ob.input();
	    break;
	    case 2:
	    ob.display();
	    break;
	    case 3:
	    cout<<"Enter 1 for linear search\n";
	    cout<<"Enter 2 for binary search\n";
	    cout<<"Enter 3 to return\n";
	    cin>>ch;
	    switch(ch)
	    {
		case 1:
		ob.linsearch();
		break;
		case 2:
		ob.binsearch();
		break;
		case 3:
		goto menu;
		default:
		cout<<"Invalid\n";
	    }
	    break;
	    case 4:
	    cout<<"Enter 1 for bubble sort\n";
	    cout<<"Enter 2 for selection sort\n";
	    cout<<"Enter 3 for insertion sort\n";
	    cout<<"Enter 4 for quick sort\n";
	    cout<<"Enter 5 for merge sort\n";
	    cout<<"Enter 6 for radix sort\n";
	    cout<<"Enter 7 for heap sort\n";
	    cout<<"Enter 8 to return\n";
	    cin>>ch;
	    switch(ch)
	    {
		case 1:
		ob.bsort();
		cout<<"Sorted successfully\n";
		break;
		case 2:
		ob.ssort();
		cout<<"Sorted successfully\n";
		break;
		case 3:
		ob.isort();
		cout<<"Sorted successfully\n";
		break;
		case 4:
		ob.qsort(ob.arr,0,ob.max-1);
		cout<<"Sorted successfully\n";
		break;
		case 5:
		ob.divide(ob.arr,0,ob.max-1);
		cout<<"Sorted successfully\n";
		break;
		case 6:
		ob.rsort();
		cout<<"Sorted successfully\n";
		break;
		case 7:
		ob.createheap(ob.arr,ob.max);
		cout<<"Sorted successfully\n";
		break;
		case 8:
		goto menu;
		default:
		cout<<"Invalid\n";
	    }
	    break;
	    case 5:
	    ob.interchange();
	    cout<<"Interchanged successfully\n";
            break;
            case 6:
            exit(0);
            default:
            cout<<"INVALID\n";
        }
    }
    return 0;
}