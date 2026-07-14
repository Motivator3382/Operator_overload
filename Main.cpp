//#pragma once
#include "DynamicArray.h"
#include <iostream>

using namespace std;


int main()
{
	DynamicArray a(5); // constructor 1 param
	a.Input();
	a.Output();
	DynamicArray b = a; // copy constructor
	b.Output();

	b.Sort();
	b.Output();
	b.Reverse();
	b.Output();
	b.ReSize(8);
	b.Output();
	cout << b.Search(7) << endl;

	DynamicArray c = b + 2;
	c.Output();
	DynamicArray d = b - 4;
	d.Output();
	DynamicArray e = b * 2;
	e.Output();
	DynamicArray f = a + d;
	f.Output();
	++f;
	f.Output();
	--f;
	f.Output();
}
