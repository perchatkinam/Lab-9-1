#include <iostream>
#include <cstring>
#include <string>
using namespace std;

int main() {
	setlocale(LC_ALL, "Russian");

	char str1[100] = "Hello";
	char str2[100] = ", world!";
	char str3[100];

	cout << "Длина str1: " << strlen(str1) << " символов" << endl;

	strcpy(str3, str1);
	cout << "str3 после strcpy: " << str3 << endl;


	strcat(str1, str2);
	cout << "str1 после strcat: " << str1 << endl;


	string s1 = "Hello";
	string s2 = ", world!";
	string s3;

	cout << "Длина s1: " << s1.length() << " символов" << endl;

	s1.append(s2);
	cout << "s1 после append: " << s1 << endl;

	s3 = s1.substr(0, 5);
	cout << "s3 = s1.substr(0, 5): " << s3 << endl;

	return 0;
}