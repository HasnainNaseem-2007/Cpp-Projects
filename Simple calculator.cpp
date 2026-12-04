#include <iostream>
#include <iomanip>
using namespace std;
void addition (int a,int b)
{	
	cout<<a<<" + "<<b<<" = "<<a+b<<endl; 
}
void subtraction (int a,int b)
{
	cout<<a<<" - "<<b<<" = "<<a-b<<endl;
}
void multiplication (int a,int b)
{
	cout<<a<<" X "<<b<<" = "<<a*b<<endl;
}
void division (int a,int b)
{
	if (b==0)
	cout<<"Math error\n";
	else cout<<a<<" / "<<b<<" = "<<(double)a/b<<endl;
}
int main()
{
	int choice,d,e;
	do
	{	cout<<setw(11)<<setfill('=')<<"MENU"<<setw(8)<<""<<endl;
	cout<<"1. Addition\n";
	cout<<"2. Subtraction\n";
	cout<<"3. Multiplication \n";
	cout<<"4. Division\n";
	cout<<"-1 Exit\n";
	cout<<"Enter your choice : ";
	cin>>choice;
	switch (choice)
	{
	
		case 1:
	cout<<"Enter First number : ";
	cin>>d;
	cout<<"Enter Second number : ";
	cin>>e;
		addition (d,e);
		break ;
		case 2:
	cout<<"Enter First number : ";
	cin>>d;
	cout<<"Enter Second number : ";
	cin>>e;
		subtraction (d,e);
		break ;	
		case 3:
	cout<<"Enter First number : ";
	cin>>d;
	cout<<"Enter Second number : ";
	cin>>e;
			multiplication (d,e);
			break ;
		case 4:
	cout<<"Enter First number : ";
	cin>>d;
	cout<<"Enter Second number : ";
	cin>>e;

			division (d,e);
			break ;
		case -1:
		cout<<"Program ended!Bye bye";
		break ;
			default :
				cout<<"Invalid choice!\n Enter choice again \n";	}
		}
		while (choice != -1);
	
	return 0;
}
