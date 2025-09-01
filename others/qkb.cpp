#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool checkNumbers(int a, int b, int c, vector<bool>& digits) {
	// 重置digits数组
	fill(digits.begin(), digits.end(), false);
	digits[0] = true; // 0不使用
	
	auto checkSingleNumber = [&](int num) {
		while (num > 0) {
			int digit = num % 10;
			if (digits[digit]) return false;
			digits[digit] = true;
			num /= 10;
		}
		return true;
	};
	
	return checkSingleNumber(a) && checkSingleNumber(b) && checkSingleNumber(c);
}

void findAllTriplets() {
	cout << "寻找所有满足条件的三位数组合..." << endl;
	vector<bool> digits(10);
	int count = 0;
	
	for (int a = 123; a <= 987; ++a) {
		for (int b = a + 1; b <= 987; ++b) {
			int c = 1953 - a - b;
			if (c <= b || c > 987) continue;
			
			if (checkNumbers(a, b, c, digits)) {
				count++;
				cout << "组合 #" << count << ": " 
				<< a << " + " << b << " + " << c << " = 1953" << endl;
			}
		}
	}
	
	if (count == 0) {
		cout << "未找到满足条件的三位数组合。" << endl;
	} else {
		cout << "共找到 " << count << " 种满足条件的组合。" << endl;
	}
}

int main() {
	findAllTriplets();
	return 0;
}
