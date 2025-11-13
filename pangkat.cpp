#include<iostream>
using namespace std;
	int pangkat(int x, int y) {
		if(y == 0) {
		return 1;}
		return x*pangkat(x, y-1)
	;}
int main() {
int a, b;
cout << "masukkan bilangan: " << '\n';
cin >> a;
cout << "masukkan eksponen: " << '\n';
cin >> b;

pangkat(a,b);
cout << "hasil: " << pangkat(a,b);
return 0;
}

