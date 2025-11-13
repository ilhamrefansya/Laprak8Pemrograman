#include<iostream>
#include<fstream>
#include<sstream>
using namespace std;
//fungsi baca data
struct array {
	int dimensi;
	int isi;
};

int maksimumRekursif(int arr[], int n) {
if (n == 1) return arr[0];
int maxSubarray = maksimumRekursif(arr, n - 1);
return (arr[n - 1] > maxSubarray) ? arr[n - 1] : maxSubarray;
}

int main() {
	int dimensi = 1;
	array arr[dimensi];
ifstream inputFile("array.txt");
if (!inputFile) {
cerr << "Tidak dapat membuka file!" << endl;
return 1;
}
string line;
while (getline(inputFile, line)) {
stringstream ss(line);
ss >> arr[dimensi].isi >> arr[dimensi+1].isi >> arr[dimensi+2].isi >> arr[dimensi+3].isi >> arr[dimensi+4].isi;
dimensi++;
}
inputFile.close();

for (int i = 0; i < dimensi; i++) {

int arr[dimensi];


int n = sizeof(arr) / sizeof(arr[0]);

cout << "Nilai maksimum dalam array: " << maksimumRekursif(arr, n) << endl;
return 0;
}}
