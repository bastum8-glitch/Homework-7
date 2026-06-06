#include <iostream>


using namespace std;

int swapPtr(int a, int b) {

	cout << " Num a = " << a << " " << "  Num b = " << b << endl;

	int x = a;
	a = b;
	b = x;
	cout << " SWAP" << endl;
	cout << " Num a = " << a << " " << "  Num b = " << b << endl;
	
	return a, b;
}

void swapRef(int& a, int& b) {

	cout << " Num a = " << a << " " << &a << "  Num b = " << b << " " << &b << endl;
	int x = a;
	a = b;
	b = x;
	cout << " SWAP" << endl;
	cout << " Num a = " << a << " " << &a << "  Num b = " << b << " " << &b << endl;

}

void swapVal(int* a, int* b) {

	cout << " Num a = " << *a << " " << &a << "  Num b = " << *b << " " << &b << endl;
	int* x = a;
	a = b;
	b = x;
	cout << " Num a = " << *a << " " << &a << "  Num b = " << *b << " " << &b << endl;

}



int main()
{
	//Задание №7.
	/*Написать три функции swap которые принимают параметры по значению, по ссылке и по указателю(пусть будет swapPtr, swapRef, swapVal)
	  В функции main создаем две переменные, вызываем функции(сопровождаем все выводом значений, адресов)*/


	int a =5 ;
	int b =9 ;
	int* uk_a = &a;
	int* uk_b = &b;
	
	//swapPtr(b, a);

	//cout << endl;

	//swapRef(a, b);

	//cout << endl;

	//swapVal(&a, &b);











	return 0;
}