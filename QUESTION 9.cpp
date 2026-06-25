#include <iostream>
using namespace std;

int main(){
	float current;
	
	while(true){
		cout<<"Enter current:";
		cin >>current;
		
		if(current >10){
			cout<<"overcurrent detected.monitoring stoped.";
			break;
		}
		
		cout<<"safe current reading."<<endl;
	}
	
	return 0;
}
