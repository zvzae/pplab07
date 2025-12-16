#include<iostream>
#include <stdio.h>
#include <string>
using namespace std;
//zad2
int main() {
	cout << "Podaj liczbe naturalna" << endl;
	string n;
	cin >> n;
	int qqq = n.length();
	int wynik = 0;
	for (int i = 0; i <= qqq; i++) {
		int www = stoi(n.substr(i, 1));
		wynik += www;
	}
	cout << wynik;
}
