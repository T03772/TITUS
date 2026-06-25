#include<iostream>
using namespace std;

int main(){
	float current;
	int safe=0,unsafe=0;
	
	for(int i=1; i<=8; i++){
		cout<<"54"<<i<<":";
		cin >>current;
		
		if(current <=10)
		safe++;
		else
		unsafe++;
	}
	cout <<"safe readings="<<safe<<endl;
	cout <<"unsafe readings="<<unsafe;
	
	return 0;
}
