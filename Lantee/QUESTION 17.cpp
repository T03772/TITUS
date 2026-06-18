#include <iostream>
#include <cmath> 
using namespace std;

int main(){
	long long binary;
	int decimal = 0, i =0, rem;
	
	cout << "3:";
	cin >> binary;
	
	While (binary !=0){
		rem = binary % 10;
		decimal += rem * pow(2, i);
		binary /= 10;
		i++;
	}
	
	cout << "decimal="<< decimal;
	
	return 0;
}
