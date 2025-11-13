#include<iostream>
using namespace std;

void contohRekursiBerisiko(int n) {
if (n == 0) {
cout << "Selesai" << endl;
}
if (n < 0) {
cout << "Selesai" << endl;	
}
else
contohRekursiBerisiko(n - 2);
}

int main() {
	int n;
	cout << "masukkan n: " << '\n';
	cin >> n;
cout << "Memulai rekursi :" << endl;
contohRekursiBerisiko(n);
return 0;
}
