#pragma once

#include <random>
#include <iostream>
#include <vector>

class Matrix
{
public:
	Matrix();
	void print();
	void fill_matrix();
	

private:
	std::random_device rd;
	std::mt19937 gen{ rd() };
	std::uniform_int_distribution<int> size_dist{ 3, 10 };
	int size;
	std::uniform_int_distribution<int> num_dist;
	std::uniform_int_distribution<int> dir_dist{ 0, 1 };

	std::vector<std::vector<int>> data;
};