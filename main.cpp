#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));

    const int ROZMIAR = 5;
    int plansza[ROZMIAR][ROZMIAR] = {0};

    // Losowanie położenia celu
    int celX = rand() % ROZMIAR;
    int celY = rand() % ROZMIAR;

    int x, y;
    bool trafiony = false;

    cout << "Gra w zgadywanie celu!" << endl;
    cout << "Podawaj wspolrzedne od 0 do 4." << endl;

    while (!trafiony) {
        cout << "\nPodaj wiersz: ";
        cin >> x;

        cout << "Podaj kolumne: ";
        cin >> y;

        if (x < 0 || x >= ROZMIAR || y < 0 || y >= ROZMIAR) {
            cout << "Nieprawidlowe wspolrzedne!" << endl;
            continue;
        }

        if (x == celX && y == celY) {
            cout << "TRAFIENIE! Wygrales!" << endl;
            plansza[x][y] = 2;
            trafiony = true;
        } else {
            cout << "Pudlo!" << endl;
            plansza[x][y] = 1;
        }
    }

    cout << "\nPlansza:" << endl;
    for (int i = 0; i < ROZMIAR; i++) {
        for (int j = 0; j < ROZMIAR; j++) {
            cout << plansza[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}