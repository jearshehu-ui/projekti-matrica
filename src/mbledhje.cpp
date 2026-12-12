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
    for (int rr = 0; rr < a.rreshta; rr++) {
        for (int kol = 0; kol < a.kolona; kol++) {
            rez.v[rr][kol] = a.v[rr][kol] + b.v[rr][kol];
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
    for (int rr = 0; rr < a.rreshta; rr++) {
        for (int kol = 0; kol < a.kolona; kol++) {
            rez.v[rr][kol] = a.v[rr][kol] - b.v[rr][kol];
        }
    }
    return true;
}
