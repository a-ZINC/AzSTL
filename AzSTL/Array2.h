#pragma once
#include"Array.h"
#include<algorithm>

template<typename T, size_t n>
class Array2 : public Array<T, n> {
public:
	const T* begin() const {
		return this->data();
	}

	const T* end() const {
		return (this->data() + this->size());
	}

	T* begin() {
		return this->data();
	}

	T* end() {
		return (this->data() + this->size());
	}

	T& front() {
		return *(this->data());
	}

	const T& front() const {
		return *(this->data());
	}

	T& back() {
		return *(this->data() + this->size() - 1);
	}

	const T& back() const {
		return *(this->data() + this->size() - 1);
	}

	bool empty() const {
		return this->size() == 0;
	}

	void swap(Array2& other) {
		for (size_t i = 0; i < this->size(); i++) {
			std::swap(this->data()[i], other.data()[i]);
		}
	}

	bool operator==(const Array2& other) const {
		for (size_t i = 0; i < this->size(); i++) {
			if (this->data()[i] != other.data()[i]) {
				return false;
			}
		}
		return true;
	}

	bool operator!=(const Array2& other) const {
		return !(*this == other);
	}
};