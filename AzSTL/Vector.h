#pragma once
#include<stdexcept>

template<typename T>
class Vector {
private:
	T* arr;
	size_t m_size;
	size_t m_capacity;

	void copy(T* const src, T* dest, size_t size) {
		for (int i = 0; i < size; i++) {
			dest[i] = src[i];
		}
	}
public:

	Vector() : m_size(0), m_capacity(1) {
		arr = new T[m_capacity];
	}

	Vector(size_t capacity) : m_size(0), m_capacity(capacity) {
		arr = new T[m_capacity];
	}

	Vector(const Vector& other) : m_size(other.m_size), m_capacity(other.m_capacity) {
		arr = new T[m_capacity];
		copy(other.arr, arr, other.m_size);
	}

	~Vector() {
		delete[] arr;
	}

	T& operator[](size_t index) {
		return arr[index];
	}

	const T& operator[](size_t index) const {
		return arr[index];
	}

	Vector& operator=(const Vector& other) {
		if (this == &other) return *this;
		delete[] arr;
		m_size = other.m_size;
		m_capacity = other.m_capacity;
		arr = new T[m_capacity];
		copy(other.arr, arr, other.m_size);
		return *this;
	}

	T& at(size_t index) {
		if (index >= m_size) {
			throw std::out_of_range("Index out of range");
		}
		return arr[index];
	}

	const T& at(size_t index) const {
		if (index >= m_size) {
			throw std::out_of_range("Index out of range");
		}
		return arr[index];
	}

	size_t size() const {
		return m_size;
	}

	size_t capacity() const {
		return m_capacity;
	}

	void push_back(const T& val) {
		if (m_size >= m_capacity) {
			m_capacity *= 2;
			T* newArr = new T[m_capacity];
			copy(arr, newArr, m_size);
			delete[] arr;
			arr = newArr;
		}
		arr[m_size] = val;
		m_size++;
	}

	void pop_back() {
		if (m_size > 0) {
			m_size--;
		}
	}

	bool empty() const {
		return m_size == 0;
	}
	
};