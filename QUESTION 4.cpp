#include <iostream>
using namespace std;

int main(){
	float R,total =0;
	for(int i=1; i<=5; i++){
		cout<<"enter resistor"<<i<<":";
		cin>> R;
		total +=R;
	}
	
	cout <<"Total Resistor="<<total<<"ohms";
	
	return 0;
}
	
	
