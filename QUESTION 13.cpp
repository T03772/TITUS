#include <iostream>
using namespace std;

int main()
{
	float voltage;
	
	for(int i=1; i<=10; i++)
	{
		cout<<"23"<<i<<":";
		cin >> voltage;
		
		if(voltage<10.5)
		{
			cout<<"Low battery detected. Test stoped."<<endl;
			break;
		}
		else
		{
			cout<<"Battery voltage normal."<<endl;
		}
	}
	
	return 0;
}
