#include<iostream>
using namespace std;

char before(char x){

    if (x >= 64 and x <= 90){
        char y = x-1;
    if(int(y) == 64){
        y = 90;
    }
    return y;
    } else {
        return '0';
    }
    
}


int main(){
	//Test Case
	cout << before('A') << "\n";
	cout << before('B') << "\n";
	cout << before('P') << "\n";
	cout << before('T') << "\n";
	cout << before('Z') << "\n";
	cout << before('a') << "\n";
	cout << before('0') << "\n";
	cout << before('c') << "\n";
	return 0;
}
