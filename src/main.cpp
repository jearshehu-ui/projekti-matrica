// PERSONI 4: menuja kryesore
// Këtu bashkohen pjesët e të gjithëve.

#include "matrix.cpp"
#include "mbledhje.cpp"
#include "shumezimi.cpp"
#include "transpozimi.cpp"

// Lexon matricën nga përdoruesi.
Matrix pyetPerMatrice(const string& emri) {
    int r, k;
    cout << "\n--- Matrica " << emri << " ---\n";
    cout << "Numri i rreshtave: ";
    cin >> r;
    cout << "Numri i kolonave: ";
    cin >> k;
    if (r < 1 || k < 1) {
        cout << "Madhësi e pavlefshme.\n";
        return krijoMatrice(0, 0);
    }
    Matrix m = krijoMatrice(r, k);
    lexoMatrice(m);
    return m;
}

void shfaqMenune() {
    cout << "\n=== Kalkulatori i Matricave ===\n";
    cout << "1. Lexo matricën A\n";
    cout << "2. Lexo matricën B\n";
    cout << "3. Shfaq A dhe B\n";
    cout << "4. A + B\n";
    cout << "5. A - B\n";
    cout << "6. A * B\n";
    cout << "7. Transpozo A\n";
    cout << "8. Shumëzo A me një numër\n";
    cout << "0. Dil\n";
    cout << "Zgjedhja: ";
}

int main() {
    Matrix A = krijoMatrice(0, 0);
    Matrix B = krijoMatrice(0, 0);
    Matrix rez;
    int zgjedhja;

    do {
        shfaqMenune();
        cin >> zgjedhja;

        if (zgjedhja == 1) {
            A = pyetPerMatrice("A");
        } else if (zgjedhja == 2) {
            B = pyetPerMatrice("B");
        } else if (zgjedhja == 3) {
            cout << "\nA:\n";
            shfaqMatrice(A);
            cout << "\nB:\n";
            shfaqMatrice(B);
        } else if (zgjedhja == 4) {
            if (mbledh(A, B, rez)) {
                shfaqMatrice(rez);
            } else {
                cout << "Gabim: matricat duhet të kenë të njëjtën madhësi.\n";
            }
        } else if (zgjedhja == 5) {
            if (zbrit(A, B, rez)) {
                shfaqMatrice(rez);
            } else {
                cout << "Gabim: matricat duhet të kenë të njëjtën madhësi.\n";
            }
        } else if (zgjedhja == 6) {
            if (shumezo(A, B, rez)) {
                shfaqMatrice(rez);
            } else {
                cout << "Gabim: kolonat e A duhet të jenë sa rreshtat e B.\n";
            }
        } else if (zgjedhja == 7) {
            shfaqMatrice(transpozo(A));
        } else if (zgjedhja == 8) {
            double k;
            cout << "Numri: ";
            cin >> k;
            shfaqMatrice(shumezoMeNumer(A, k));
        } else if (zgjedhja != 0) {
            cout << "Zgjedhje e pavlefshme.\n";
        }
    } while (zgjedhja != 0);

    cout << "Mirupafshim!\n";
    return 0;
}
