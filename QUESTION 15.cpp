#include <iostream>
using namespace std;

int main()
{
	double powerRating,totalload=0;
	
	while(totalload <=3000)
	{
		cout<<"Enter appliance power rating (W):";
		cin >>powerRating;
		
		totalload += powerRating;
	}
	cout <<"\nload limit exceeded."<<endl;
	cout <<"Final Total Load="<< totalload<<"W" <<endl;
	
	return 0;
}
