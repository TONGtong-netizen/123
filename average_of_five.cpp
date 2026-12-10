#include <iostream>
using namespace std;

int main() {
	double a, b, c, d, e;
	cout << "Enter 5 numbers: " << endl;
	cin >> a >> b >> c >> d >> e;
	double avg = (a + b + c + d + e) / 5;
	cout << "The average of these 5 numbers is: " << avg << endl;
	return 0;
}
