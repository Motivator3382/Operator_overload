#pragma once
#include <iostream>

class DynamicArray
{
	int * ptr; // указатель на динам. массив
	int size;  // размер массива 
public:
	DynamicArray();
	DynamicArray(int);
	DynamicArray(const DynamicArray&); // copy constructor
	~DynamicArray();

	void Input();// rand
	void Output() const;// вывод на консоль
	int * GetPointer() const;
	int GetSize() const;

	void ReSize(int size);
	void Sort();
	int Search(int a);
	void Reverse();

	DynamicArray operator+(int a);
	DynamicArray operator-(int a);
	DynamicArray operator*(int a);
	DynamicArray operator+(DynamicArray b);
	DynamicArray& operator++();
	DynamicArray& operator--();
};

