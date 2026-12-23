

#include <iostream>
using namespace std;

//Zad 1. Zdefiniuj strukture² przechowuja²ca² wsp´olrze²dne punktu, czyli zmienna² x i y.Przypisz polom struktury
//warto´sci i je wy´swietl.


void zad1()
{
	cout << "Zadanie 1" << endl;
	struct Punkt
	{
		int x;
		int y;
	};

	Punkt p;
	p.x = 5;
	p.y = 10;
	cout << "wspolrzedne x i y: (" << p.x << ", " << p.y << ")" << endl;
	
}
//Zad 2. Zdefiniuj strukture² prostoka²t przechowuja²ca² dlugo´sci bok´ow a i b.Napisz funkcje², kt´ora otrzymuje jako
//argument zmienna² typu struct prostoka²t i zwraca jako warto´s´c pole prostoka²ta przekazanego w argumencie

void zad2()
{
	cout << "Zadanie 2" << endl;
	struct prostokat {
		int a, b;

	};
	prostokat p;
	p.a = 5;	
	p.b = 10;
	cout << "pole prostokata: " << p.a * p.b << endl;

}

struct trojkat {
	int a, b, c;
};
void funkcja3(trojkat x, trojkat* y) {

	y->a = x.a;
	y->b = x.b;
	y->c = x.c;

}
void zad3()
{
	cout << "Zadanie 3" << endl;
	trojkat trojkat1, trojkat2;
	trojkat1.a = 3, trojkat1.b = 4, trojkat1.c = 5;
	
	
	funkcja3(trojkat1, &trojkat2);
	
	cout << trojkat2.a <<" "<< trojkat2.b <<" " << trojkat2.c << endl;

}
struct ksiazka {
	string tytul;
	string autor;
	int rok_wydania;
	int liczba_stron;
};
void funkcja4(ksiazka &x, ksiazka &y){
 x = { "Pan Tadeusz", "Adam Mickiewicz", 1834, 300 };
 y = { "Lalka", "Boleslaw Prus", 1890, 600 };

}

void zad4()
{
	ksiazka x, y;
	funkcja4(x,y);
	cout << "Zadanie 4" << endl;

	cout << "ksiazka 1" << endl;
	cout << "tytul: " << x.tytul << endl;
	cout << "autor: " << x.autor << endl;
	cout << "rok wydania: " << x.rok_wydania << endl;
	cout << "liczba stron: " << x.liczba_stron << endl;

	cout << "ksiazka 2" << endl;
	cout << "tytul: " << y.tytul << endl;
	cout << "autor: " << y.autor << endl;
	cout << "rok wydania: " << y.rok_wydania << endl;
	cout << "liczba stron: " << y.liczba_stron << endl;
	};




int main()
{
	zad1();
	zad2();
	zad3();
	zad4();
	
	
	
}

