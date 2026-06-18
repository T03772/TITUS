#include <iostream>
#include <string>
using namespace std;

int main(){
	string binary;
	int decimal =0;
	
	cout<< "3:";
	cin >> binary;
	
	for (char bit : binary){
		decimal = decimal *2+ (bit-'0');
	}
	
	cout <<"Decimal:"<< decimal << endl;
	cout <<"Octal:" << oct << decimal <<endl;
	cout <<"Hexadecimal:" << hex <<uppercase << decimal <<endl;
	
	return 0;
	
	
}
