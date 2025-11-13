#include<iostream>
using namespace std;

int main() {
int hasil = 1;
int n;
cout << "faktorial berapa?: " << '\n';
cin >> n;
for (int i = 1; i <= n; i++) {
hasil *= i;
}
cout << "Faktorial dari " << n << " adalah " << hasil << endl;
return 0;
}


