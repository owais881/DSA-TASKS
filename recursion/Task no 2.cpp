//#include<iostream>
//#include<cstring>
//using namespace std;
//
//bool ispalindrom(string str, int start, int end) {
//	if (start >= end) {
//		return true;
//	}
//	if (str[start] != str[end]) {
//		return false;
//	}
//	return ispalindrom(str, start + 1, end - 1);
//}
//int main() {
//	string str;
//	cout << "Enter the string;";
//	cin >> str;
//
//	if (ispalindrom(str, 0, str.length() - 1)) {
//		cout << "IS PALINDROM;" << endl;
//	}
//	else {
//		cout << "NOT PALINDROM:";
//	}
//	return 0;
//
//}