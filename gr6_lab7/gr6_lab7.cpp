#include <iostream>
using namespace std;
void swap(int* a, int* b) {
	int temp = *a;
	*a = *b;
	*b = temp;
}
int main()
{
	/*ZADANIE 0.1*/
		/*const int s = 3;
		int tab[s] = {10, 20, 30};
		for (int i = 0; i < s; i++) {
			cout << "Numer indeksu: " << i << " Wartosc tablicy: " << tab[i] << endl;
		}
		cout << "Wskazniki:" << endl;
		int* ptr[s];
		for (int i = 0; i < s; i++) {
			ptr[i] = &tab[i];
		}
		for (int i = 0; i < s; i++) {
			cout << "Numer indeksu: " << i << " Wartosc tablicy: " << *ptr[i] << endl;
		}*/

	/*ZADANIE 0.2*/
		/*const int s = 3;
		int tab[s] = {10, 20, 30};
		int *p = &tab[0];
		for (int i = 0; i < s; i++) {
			cout << "Adres: " << p << " Wartosc: " << *p << endl;
			p++;
		}*/

	/*ZADANIE 0.3*/
		/*int a, b;
		cout << "Podaj liczbe a: ";
		cin >> a;
		cout << "Podaj liczbe b: ";
		cin >> b;
		swap(&a,&b);
		cout << a << " " << b << endl;*/

	/*ZADANIE 1*/
		/*int a;
		int *ptr;
		ptr = &a;
		cout << "Podaj wartosc: ";
		cin >> *ptr;
		cout << a;*/

	/*ZADANIE 2*/
		/*int jt[10];
		for (int i = 0; i < 10; i++) {
			jt[i] = i + 1;
			cout << jt[i] << " ";
		}
		int* wsk;
		wsk = &jt[0];
		wsk += 7;
		(*wsk) += 69;
		cout << " " << endl;
		for (int i = 0; i < 10; i++) {
			cout << jt[i] << " ";
		}*/

	/*ZADANIE 2.1*/
		/*int jt[10];
		for (int i = 0; i < 10; i++) {
			jt[i] = 0;
			cout << jt[i] << " ";
		}
		int* wsk;
		wsk = &jt[0];
		cout << " " << endl;
		for (int i = 0; i < 10; i++) {
			(*wsk) += 9;
			cout << jt[i] << " ";
			wsk++;
		}*/

	/*ZADANIE 3*/
		/*int a;
		cout << "Podaj dlugosc tablicy: ";
		cin >> a;
		float* tab = new float[a];
		for (int i=0; i < a; i++) {
			tab[i] = i;
			cout << tab[i] << " ";
		}
		cout << " " << endl;
		float* wsk = &tab[a - 1];
		while (1) {
			wsk--;
			cout << *wsk << " ";
			if (wsk == tab) {
				break;
			}
		}*/

	/*ZADANIE 4*/
		/*srand(time(NULL));
		int n = 10;
		int* tab = new int[n];
		for (int i = 0; i < n; i++) {
			tab[i] = rand() % 100;
			cout << tab[i] << " ";
		}
		cout << " " << endl;
		double s = 0;
		for (int i = 0; i < n; i++) {
			s += tab[i];
		}
		double sa = s / n;
		cout << "Srednia arytmetyczna: " << sa << endl;*/
}
