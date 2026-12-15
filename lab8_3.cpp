#include<iostream>
using namespace std;

//ไม่ต้องเติม function main()

char before(char x){
    if (x > 'Z' || x < 'A')return '0';
    else {
        return char('A' + (x - 'A' + 26 - 1)%26);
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
