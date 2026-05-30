#include "Matrix.h"


Matrix::Matrix() :
	size(size_dist(gen)),
	num_dist(1, size* size),
	data(size, std::vector<int>(size))
{}

void Matrix::print() {
	for (auto& row : data) {
		for (auto& elem : row) {
			std::cout << elem << "\t";
		}
		std::cout << std::endl;
	}
}

void Matrix::fill_matrix() {
	int left = 0;
	int right = size - 1;
	int top = 0;
	int bottom = size - 1;
	int dir = dir_dist(gen);

	auto get_num = [&]() { return num_dist(gen); };

	while (top <= bottom && left <= right) {
		if (dir == 1) {
			for (int i = left; i <= right; i++) {
				data[top][i] = get_num();
			}
			top++;
			for (int i = top; i <= bottom; i++) {
				data[i][right] = get_num();
			}
			right--;
			if (top <= bottom) {
				for (int i = right; i >= left; i--) {
					data[bottom][i] = get_num();
				}
				bottom--;
			}
			if (left <= right) {
				for (int i = bottom; i >= top; i--) {
					data[i][left] = get_num();
				}
				left++;
			}
		}
		else {

			for (int i = top; i <= bottom; i++) {
				data[i][left] = get_num();
			}
			left++;
			for (int i = left; i <= right; i++) {
				data[bottom][i] = get_num();
			}
			bottom--;
			if (left <= right) {
				for (int i = bottom; i >= top; i--) {
					data[i][right] = get_num();
				}
				right--;
			}
			if (top <= bottom) {
				for (int i = right; i >= left; i--) {
					data[top][i] = get_num();
				}
				top++;
			}
		}
	}
}

