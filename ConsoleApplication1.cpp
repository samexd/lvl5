#include <iostream>
using namespace std;

string task1(string ad) { return ad; }
void task2(int a, int b) {
	cout << a + b << endl;
	cout << a / b << endl;
	cout << a * b << endl;
	cout << a - b << endl;
}
void task3(int a) {
	cout << a * a << endl;
	cout << a * a * a << endl;
}
void task4(int r) {
	cout << r * r * 3.14 << endl;
	cout << r * 2 * 3.14 << endl;
}
float task5(int a, int b, int c) {
	float ort = (a + b + c) / 3;
	return ort;
}
void task6(int a) {
	cout << a * a << endl;
	cout << a * 4 << endl;
}
void task7(int a) {
	if (a > 0)
		cout << "+" << endl;
	else if (a < 0)
		cout << "-" << endl;
	else
		cout << "0" << endl;
}
int task8(int a, int b) {
	if (a > b)
		return a;
	else if (b > a)
		return b;
	else
		return 0;
}
void task9(int a) {
	if (a % 2 == 0)
		cout << "cut" << endl;
	else
		cout << "cut" << endl;
}
void task10() {
	for (int i = 1; i < 11; i++)
	{
		cout << i << endl;
	}
}


	
int main()
{
}





