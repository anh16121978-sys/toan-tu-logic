#define _USE_MATH_DEFINES
#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
int main()
{
	float toan, van, anh, diem_tb;
	cout << "mời thim nhập vào điểm Toán:" << endl;
	cin >> toan;
	cout << "mời thim nhập vào điểm Văn:" << endl;
	cin >> van;
	cout << "mời thim nhập vào điểm Anh:" << endl;
	cin >> anh;
	diem_tb = (toan + van + anh) / 3;
	cout << "điểm trung bình: " << diem_tb << endl;
	cout << "kq làm tròn: " << setprecision(3) << diem_tb << endl;
}


