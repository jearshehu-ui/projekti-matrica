// PERSONI 1: matrica bazë (krijo, lexo, shfaq)
#pragma once

#include <iomanip>
#include <iostream>
#include <vector>

using namespace std;

// Matrica = numri i rreshtave, numri i kolonave dhe numrat brenda.
struct Matrix {
    int rreshta;
    int kolona;
    vector<vector<double>> v;
};

// Krijon matricë me rreshta x kolona, e mbushur me zero.
Matrix krijoMatrice(int rreshta, int kolona) {
    Matrix m;
    m.rreshta = rreshta;
    m.kolona = kolona;
    m.v = vector<vector<double>>(rreshta, vector<double>(kolona, 0.0));
    return m;
}

// Kërkon nga përdoruesi të shkruajë numrat e matricës.
void lexoMatrice(Matrix& m) {
    for (int i = 0; i < m.rreshta; i++) {
        cout << "Rreshti " << i + 1 << " (" << m.kolona << " numra): ";
        for (int j = 0; j < m.kolona; j++) {
            cin >> m.v[i][j];
        }
    }
}

// Shfaq matricën në ekran.
void shfaqMatrice(const Matrix& m) {
    if (m.rreshta == 0 || m.kolona == 0) {
        cout << "Matrica nuk është lexuar ende. Zgjidh 1 ose 2 nga menuja.\n";
        return;
    }
    for (int i = 0; i < m.rreshta; i++) {
        for (int j = 0; j < m.kolona; j++) {
            cout << setw(8) << m.v[i][j];
        }
        cout << "\n";
    }
}
