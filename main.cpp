#include <iostream>
using namespace std;

int main() {
    int l;
    do {
        cout << "Inserisci la lunghezza del lato del quadrato ";
        cin >> l;
        if (l < 3 || l > 20) {
            cout << "Errore. La lunghezza deve essere compreso tra 3 e 20";
        }
    } while (l < 3 || l > 20);
    for (int i = 0; i < l; i++) {
        for (int j = 0; j < l; j++) {
            if (i == 0 || i == l - 1) {
                cout << "*";
                if (j < l - 1) cout << "  ";
            }
            else {
                if (j == 0 || j == l - 1)
                    cout << "*";
                else
                    cout << "    ";
            }
        }
        cout << endl;
    }
    return 0;
}

