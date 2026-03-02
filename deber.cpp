#include <iostream>
#include <string>
#include <vector>
#include <ctime>   
#include <cstdlib> 

using namespace std;

int main() {
    srand(time(0));

    vector<string> juegos(3);
    
    cout << "--- El Crítico de Videojuegos Aleatorio ---" << endl;
    cout << "Introduce tus 3 videojuegos favoritos:" << endl;

    for (int i = 0; i < 3; i++) {
        cout << "Juego " << i + 1 << ": ";
        getline(cin, juegos[i]);
    }

    cout << "\nAnalizando tus gustos con objetividad cuestionable...\n" << endl;

    for (int i = 0; i < 3; i++) {
        int decision = rand() % 2; 

        if (decision == 0) {
            cout << "-- " << juegos[i] << " ¡Juegazo! Que buen gusto." << endl;
        } else {
            cout << "-- " << juegos[i] << "... ¿como te puede gustar eso?" << endl;
        }
    }

    cout << "\nVamo a jugar" << endl;

    return 0;
}