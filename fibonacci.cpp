#include<iostream>
using namespace std;
fibonacci(int n){
	if (n == 0) {
		return 0;
	}
	if (n == 1) {
		return 1;
	}
	if (n < 0) {
		return 0;
	}
	return fibonacci(n - 1) + fibonacci(n - 2);
}
int main() {
	int n;
	cout << "bilangan fibonacci ke-?: " << '\n';
	cin >> n;
	cout << "bilangan fibonacci ke-" << n << ": " << fibonacci(n);
	return 0;
}
