#include <iostream>
using namespace std;
int calculatesum(int a,int b,int c)
{
	int sum = a+b+c;
	return sum;
}
int main ()
{
	int first,second,third;
	cout<<"Enter first integer : ";
	cin>>first;
	cout<<"Enter secind integer : ";
	cin>>second;
	cout<<"Enter third integer : ";
	cin>>third;
	cout<<"Total = "<<calculatesum(first,second,third);
	
	return 0;
}
