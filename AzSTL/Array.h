#pragma once

template<typename T, size_t n>
class Array {
private:
	T arr[n];

public:
	T& operator[](size_t index) {
		return arr[index];
	}

	const T& operator[](size_t index) const {
		return arr[index];
	}

	T& at(size_t index) {
		if (index >= n) {
			throw std::out_of_range("Index out of range");
		}
		return arr[index];
	}

	const T& at(size_t index) const {
		if (index >= n) {
			throw std::out_of_range("Index out of range");
		}
		return arr[index];
	}

	T* data() {
		return arr;
	}

	const T* data() const {
		return arr;
	}

	size_t size() {
		return n;
	}

};