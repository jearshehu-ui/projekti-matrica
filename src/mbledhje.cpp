// PERSONI 2: mbledhja dhe zbritja e matricave
#pragma once

#include "matrix.cpp"

// Kthen true nëse veprimi u bë, ose false nëse matricat nuk kanë
// të njëjtën madhësi. Rezultati vihet te "rez".

// Mbledh dy matrica numër pas numri: rez = a + b.
// Kthen false nëse matricat nuk kanë të njëjtën madhësi.

bool mbledh(const Matrix& a, const Matrix& b, Matrix& rez) {
    // Mbledhja funksionon vetëm nëse matricat kanë të njëjtën madhësi.
    if (a.rreshta != b.rreshta || a.kolona != b.kolona) {
        return false;
    }
    rez = krijoMatrice(a.rreshta, a.kolona);
    for (int i = 0; i < a.rreshta; i++) {
        for (int j = 0; j < a.kolona; j++) {
            rez.v[i][j] = a.v[i][j] + b.v[i][j];
        }
    }
    return true;
}

// Zbret dy matrica numër pas numri: rez = a - b.
// Kthen false nëse matricat nuk kanë të njëjtën madhësi.

bool zbrit(const Matrix& a, const Matrix& b, Matrix& rez) {
    if (a.rreshta != b.rreshta || a.kolona != b.kolona) {
        return false;
    }
    rez = krijoMatrice(a.rreshta, a.kolona);
    for (int i = 0; i < a.rreshta; i++) {
        for (int j = 0; j < a.kolona; j++) {
            rez.v[i][j] = a.v[i][j] - b.v[i][j];
        }
    }
    return true;
}
