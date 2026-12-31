#include<complex>
#include<print>
#include<cmath>
#include<iostream>
#include<vector>
#include<thread>
#include<chrono>
#include<cstdio>

int escapeIterations(std::complex<double> c) {
	std::complex<double> z{ 0,0 };
	int i = 0;
	while (std::abs(z) <= 2 && i < 100) {
		z = z * z + c;
		i++;
	}
	return i;
}

int main() {

	double width = 80;

	double left = -2.0;

	double right = 1.0;

	double length = right - left;

	double height = 30.0;

	double top = 1.0;

	double down = -1.0;

	double lenghty = down - top ;

	for (int i = 0; i < height; i++) {
		double ty = i / (height - 1);
		double imaginary = top + ty * lenghty;

		for (int j = 0; j < width; j++) {
			double tx = j / (width - 1);
			double real = left + tx * length;
			int n = escapeIterations({ real, imaginary });
			if (n == 100) {
				std::print("\x1b[48;2;12;12;24m ");
			} else {
				std::print("\x1b[48;2;{};{};{}m ",
					30 + 2 * n, 80 + n, 255 - 2 * n);
			}
		}
		std::print("\x1b[0m");
		std::println("");
		std::fflush(stdout);
		std::this_thread::sleep_for(std::chrono::milliseconds(60));
	}
	return 0;
}
