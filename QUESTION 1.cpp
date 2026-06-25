#include <iostream>
using namespace std;

int main(){
	float ratedcurrent, measuredcurrent;
	
	cout <<"15:";
	cin >>ratedcurrent;
	cout<<"12:";
	cin >> measuredcurrent;
	
	if (measuredcurrent> ratedcurrent){
		cout << "Overload detected. circuit breaker should trip."<<endl;
	}else{
		cout<<"Current is within safe limit."<<endl;
	}
		return 0;
		
	}
	
	
