#include<print>
#include<cmath>
#include<iostream>
#include<vector>
int main() {
	double width = 80;
	double left = -2.0;
	double right = 1.0;
	// допустим тут я знаю сумму сам, а если она рандомная будет, то как правильно формулой посчитать если первый у меня с -обернуть это в дужки и умножить на -?
	double length = right - left;
	for (int i = 0; i < width; i++) {
		double t = i / (width - 1);
		double real = left + t * length;
		std::println("{}", real);
	}
	return 0;
	}