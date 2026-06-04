#include<iostream>
#include"Array.h"
#include<string>

int main() {
	std::cout << "Hello" << std::endl;
	std::cin.get();

	Array<int, 5> arr;
	for (size_t i = 0; i < arr.size(); i++) {
		arr[i] = i + 1;
	}

	for (size_t i = 0; i < arr.size(); i++) {
		std::cout << arr[i] << " ";
	}

	Array<std::string, 3> strArr;
	for (int i = 0; i < strArr.size(); i++) {
		strArr.at(i) = "String " + std::to_string(i + 1);
	}

	for (int i = 0; i < strArr.size(); i++) {
		std::cout << strArr.at(i) << std::endl;
	}

	return 1;
}