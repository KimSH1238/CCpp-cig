#include <iostream>
using namespace std;

int main() {
	cout << "이름을 입력하시오 : ";
	char name[11]; // 한글 5, 영어 10 문자
	cin >> name; // 문자열 읽기

	cout << "이름은 " << name << "입니다.\n";
}