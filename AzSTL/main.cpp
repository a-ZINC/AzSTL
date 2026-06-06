#include<iostream>
#include"Array.h"
#include"Array2.h"
#include<string>
#include"Vector.h"

int main() {
	std::cout << "Hello" << std::endl;
	std::cin.get();

	//Array<int, 5> arr;
	//for (size_t i = 0; i < arr.size(); i++) {
	//	arr[i] = i + 1;
	//}

	//for (size_t i = 0; i < arr.size(); i++) {
	//	std::cout << arr[i] << " ";
	//}

	//Array<std::string, 3> strArr;
	//for (int i = 0; i < strArr.size(); i++) {
	//	strArr.at(i) = "String " + std::to_string(i + 1);
	//}

	//for (int i = 0; i < strArr.size(); i++) {
	//	std::cout << strArr.at(i) << std::endl;
	//}

	//Vector<int> vec;
	//for (int i = 0; i < 10; i++) {
	//	vec.push_back(i + 1);
	//}

	//for (size_t i = 0; i < vec.size(); i++) {
	//	std::cout << vec[i] << " ";
	//}

	Array2<int, 3> arr2;
	arr2.fill(5);

	std::cout << "begin: " << *arr2.begin() << " addr: " << arr2.begin() << std::endl;
	std::cout << "end: " << *arr2.end() << " addr: " << arr2.end() << std::endl;
	std::cout << "front: " << arr2.front() << std::endl;
	std::cout << "back: " << arr2.back() << std::endl;
	arr2.back() = 10;
	std::cout << "back: " << arr2.back() << std::endl;

	Array2<int, 3> arr3;
	arr3.fill(5);
	arr3.back() = 10;

	std::cout << "arr2 == arr3: " << (arr2 == arr3) << std::endl;

	for (auto& element : arr2) {
		std::cout << element << " ";
	}

	Array2<int, 3> a;
	a.fill(1);
	Array2<int, 3> b;
	b.fill(9);

	a.swap(b);
	for (auto& x : a) std::cout << x << " ";


	std::cout << "------ Vector -------" << std::endl;
	Vector<int> v;
	v.push_back(1);
	v.push_back(2);

	Vector<int> v2 = v;

	for (size_t i = 0; i < v.size(); i++) {
		std::cout << "index: " << i << " value: " << v[i] << " addr: " << &v[i] << std::endl;
		std::cout << "index2: " << i << " value2: " << v2[i] << " addr2: " << &v2[i] << std::endl;
	}

	std::cin.get();


	return 0;
}