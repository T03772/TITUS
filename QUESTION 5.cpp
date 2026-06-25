#include<iostream>
using namespace std;

int main(){
	float V,I,P,R,T,E;
	
	cout <<"1.Calculate DC Power\n";
	cout <<"2.Calculate Resistance\n";
	cout <<"3.Calculate Energy Consumption\n";
	cout <<"Enter Choice:";
	cin >>Choice;
	
	switch(choice){
		case 1:
			cin >> v>>I;
			P=V*I;
			cout <<"Power="<<P<<"W";
			break;
			
		case 2:
			cin >>V>>I;
			R=V/I;
			cout<<"Resistance="<<R<<"ohms";
			break;
			
		case 3:
			cin >>P>>T;
			E=P*T;
			cout <<"Energy=" <<E<<"Wh";
			break;
			default:
				cout <<"Invalid choice";
			}
			return 0;
	}
	
