#include <iostream>
#include <string>
using namespace std;

int main() {
	string song("song");
	string singer("singer");
	string text;

	cout << song;
	cout << " 첫 글자는 " << singer[0] << "\n";

	getline(cin, text);
	if (text == singer)
		cout << "정답입니다.";
	else
		cout << "오답입니다.";
}
