#include <iostream>
using namespace std;

int main(){
	float voltage;
	
	while(true){
		cout<<"12:";
		cin >> voltage;
		 
	    if(voltage<12){
	    	cout<<"Battery voltage low.  Recharge required.";
	    	break;
		}
	}
	
	return 0;
}
