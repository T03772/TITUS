#include <iostream>
using namespace std;

int main(){
	int choice;
	
	cout <<"Electrical components menu"<<endl;
	cout <<"1.Resistor"<<endl;
	cout <<"2.Capacitor"<<endl;
	cout <<"3.Diode"<<endl;
	cout <<"4.Transistor"<<endl;
	cout <<"5.LED" <<endl;
	cout <<"Select an option:";
	cin >>choice;
	
	switch (choice){
	case 1:
		cout<< "Resistor: used to limit current in a circuit."<<endl;
		break;
	case 2:
		cout<<"Capacitor: stores electrical charges."<<endl;
		break;
	case 3:
		cout <<"Diode: allows current to flow in one direction."<<endl;
		break;
	case 4:
		cout <<"Transistor:used as switch or amplifier."<<endl;
		break;
	case 5:
		cout <<"LED: Emit light when current flows."<<endl;
		break;
		default:
			cout <<"invalid option."<<endl;
		}
		
		return 0;
	}
	
	
	
