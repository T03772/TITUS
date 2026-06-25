#include <iostream>
using namespace std;

int main(){
	int choice;
	float V,I,P,R,T,E;
	
	do{
		cout <<"\n1.Calculate Power";
		cout <<"\n2.Calculate Resistance";
		cout <<"\n3.calculate Energy";
		cout <<"\n4.Exit";
		cout <<"\nEnter choice:";
		cin >>choice;
		
		switch(choice){
			case 1:
				cin >>V>>I;
				cout<<"Power="<<V*I<<"W\n";
				break;
				
			case 2:
				cin >>V>>I;
				cout<<"Resistance="<<V/I<<"ohms\n";
				break;
				
			case 3:
				cin >>P>>T;
				cout<<"Energy="<<P*T<<"Wh\n";
				break;
				
			case 4:
				cout <<"Exiting...";
				break;
				
				default:
					cout <<"Invalid choice";
		}
	}while(choice !=4);
	
	return 0;
}
