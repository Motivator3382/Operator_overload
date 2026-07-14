#include "DynamicArray.h"
#include<Windows.h>

using namespace std;

DynamicArray::DynamicArray() :ptr(nullptr), size(0) {}
DynamicArray::DynamicArray(int S){
	cout << "Construct by 1 param\n";
	size = S;
	ptr = new int[S];	
}
DynamicArray::DynamicArray(const DynamicArray & a)// copy constructor
{
	cout << "Copy construct\n";
	size = a.size;
	ptr = new int[size];
	for (int i = 0; i < size; i++)
	{
		ptr[i] = a.ptr[i];
	}
}
DynamicArray::~DynamicArray() {
	cout << "Destruct\n";
	if (ptr != 0)
	{
		delete[] ptr;
    }
	Sleep(1000);
}
void DynamicArray::Input(){
	for (int i = 0; i < size; i++)
	{
		ptr[i] = rand() % 20;
	}
}
void DynamicArray::Output() const{
	for (int i = 0; i < size; i++)
	{
		cout<<ptr[i] <<"\t";
	}
	cout << "\n---------------------------------\n";
}
int* DynamicArray::GetPointer() const { return ptr; }
int DynamicArray::GetSize() const { return size; }

void DynamicArray::ReSize(int size) {
	if (size < 0) {
		cout << "Error: array can't be less 1" << endl;
		return;
	}
	else if (size == 0) {
		delete[] ptr;	
		ptr = nullptr;
		this->size = 0;
		return;
	}
	
	int* new_ptr = new int[size];
	int limit = (size > this->size) ? this->size : size;
	for (int i = 0; i < limit; i++)
	{
		new_ptr[i] = ptr[i];
	}

	delete[] ptr;
	ptr = new_ptr;
	this->size = size;
}
void DynamicArray::Sort(){
	int min;  int t;
	for (int i = 0; i < size-1; i++)
	{
		min = i;
		for (int j = i + 1; j < size; j++)
		{
			if (ptr[min] > ptr[j])
			{
				min = j;
			}
		}
		t = ptr[min];
		ptr[min] = ptr[i];
		ptr[i] = t;
	}
}
int DynamicArray::Search(int a){
	for (int i = 0; i < size; i++)
	{
		if (a == ptr[i]) return i;
	}
	return -1;
}
void DynamicArray::Reverse(){
	int t;
	for (int i = 0; i < size/2; i++)
	{
		t = ptr[i];
		ptr[i] = ptr[size - 1 - i];
		ptr[size - 1 - i] = t;
	}
}

DynamicArray DynamicArray::operator+(int a)
{
	DynamicArray temp(this->size + a);
	for (int i = 0; i < this->size; i++)
	{
		temp.ptr[i] = this->ptr[i];
	}
	return temp;
}

DynamicArray DynamicArray::operator-(int a)
{
	DynamicArray temp = *this;
	if (size < a) {
		cout << "Error: array can't be less 1" << endl;
	}
	else {
		temp.ReSize(size - a);
	}
	return temp;
}

DynamicArray DynamicArray::operator*(int a)
{
	DynamicArray temp(this->size);
	for (int i = 0; i < size; i++)
	{
		temp.ptr[i] = this->ptr[i] * a;
	}
	return temp;
}

DynamicArray DynamicArray::operator+(DynamicArray b)
{
	int new_size = this->size + b.size;
	DynamicArray temp(new_size);

	for (int i = 0; i < this->size; i++)
	{
		temp.ptr[i] = this->ptr[i];
	}
	for (int i = 0; i < b.size; i++)
	{
		temp.ptr[this->size + i] = b.ptr[i];
	}
	return temp;
}

DynamicArray& DynamicArray::operator++()
{
	size++;
	return *this;
}

DynamicArray& DynamicArray::operator--()
{
	size--;
	return *this;
}
