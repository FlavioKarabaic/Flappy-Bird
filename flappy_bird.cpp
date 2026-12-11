#include <iostream>
#include <cstdlib>
#include <ctime>
#include <windows.h>

using namespace std;

int main() {
    const int sirina = 50;
    const int visina = 20;
    const int pticaX = 8;
    const int razmak = 5;

    double pticaY = visina / 2.0;
    double brzinaPtice = 0;

    int cijevX = sirina - 1;
    int vrhCijevi = 5;
    int rezultat = 0;
    bool bodovan = false;
    bool radi = true;
    bool razmakJeBioPritisnut = false;

    srand(static_cast<unsigned int>(time(0)));

    HANDLE konzola = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD pocetniPozicija = {0, 0};

    CONSOLE_CURSOR_INFO podaciPokazivaca;
    GetConsoleCursorInfo(konzola, &podaciPokazivaca);
    podaciPokazivaca.bVisible = false;
    SetConsoleCursorInfo(konzola, &podaciPokazivaca);

    while (radi) {
        bool razmakJePritisnut =
            (GetAsyncKeyState(VK_SPACE) & 0x8000) != 0;

        if (razmakJePritisnut && !razmakJeBioPritisnut) {
            brzinaPtice = -1.5;
        }

        razmakJeBioPritisnut = razmakJePritisnut;

        brzinaPtice += 0.25;
        pticaY += brzinaPtice;
        --cijevX;

        if (cijevX < 0) {
            cijevX = sirina - 1;
            vrhCijevi = 2 + rand() % (visina - razmak - 3);
            bodovan = false;
        }

        int redPtice = static_cast<int>(pticaY);

        if (redPtice < 0 || redPtice >= visina) {
            radi = false;
        }

        if (cijevX == pticaX &&
            (redPtice < vrhCijevi ||
             redPtice >= vrhCijevi + razmak)) {
            radi = false;
        }

        if (cijevX == pticaX - 1 && !bodovan) {
            ++rezultat;
            bodovan = true;
        }

        SetConsoleCursorPosition(konzola, pocetniPozicija);

        for (int red = 0; red < visina; ++red) {
            for (int stupac = 0; stupac < sirina; ++stupac) {
                if (stupac == pticaX && red == redPtice) {
                    cout << '>';
                } else if (stupac == cijevX &&
                           (red < vrhCijevi ||
                            red >= vrhCijevi + razmak)) {
                    cout << '#';
                } else {
                    cout << ' ';
                }
            }
            cout << '\n';
        }

        cout << "Rezultat: " << rezultat
             << "   RAZMAK = let\n";
        cout.flush();

        Sleep(90);
    }

    podaciPokazivaca.bVisible = true;
    SetConsoleCursorInfo(konzola, &podaciPokazivaca);

    cout << "\nIgra je gotova! Rezultat: " << rezultat << '\n';
    return 0;
}
