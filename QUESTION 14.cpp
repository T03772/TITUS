#include <iostream>
using namespace std;

int main()
{
	float temp, sum=0, average;
	int cout=0;
	
	for(int i=1; i<=10; i++)
	{
		cout << "32"<< i << ":";
		cin >>temp;
		
		if(temp <0);
		{
			cout<<"invalid reading skipped.\n";
			continue;
		}
		
		sum +=temp;
		count++;
	}
	if(count >o)
	{
		average =sum/count;
		cout <<"\nAverage valid temperature="
		     <<average<<"C" <<endl;
	}
	else
	{
		cout<<"No valid readings entered."<<endl;
	}
	
	return 0;
}
