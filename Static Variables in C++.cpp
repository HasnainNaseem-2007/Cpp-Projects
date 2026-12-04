# include <iostream>
using namespace std;
void counter()
{ 
	static int counter =0;
	counter++;
	cout<<"Counter : "<<counter<<endl;
}
int main ()
{
	counter();
	counter();
	counter();
	return 0;
}
