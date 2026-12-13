// PERSONI 3: shumëzimi i matricave
#pragma once

#include "matrix.cpp"

// Shumëzon dy matrica. Kthen false nëse kolonat e A nuk janë sa rreshtat e B.
bool shumezo(const Matrix& a, const Matrix& b, Matrix& rez) {
    // Shumëzimi funksionon vetëm nëse kolonat e A = rreshtat e B.
    if (a.kolona != b.rreshta) {
        return false;
    }
    rez = krijoMatrice(a.rreshta, b.kolona);
       for (int rr = 0; rr < a.rreshta; rr++) {
        for (int kol = 0; kol < b.kolona; kol++) {
            for (int m = 0; m < a.kolona; m++) {
                rez.v[rr][kol] += a.v[rr][m] * b.v[m][kol];
            }
        }
    }
    }
    return true;
}

// Kthen matricën ku çdo numër është shumëzuar me k.
Matrix shumezoMeNumer(const Matrix& a, double k) {
    Matrix rez = krijoMatrice(a.rreshta, a.kolona);
    for (int i = 0; i < a.rreshta; i++) {
        for (int j = 0; j < a.kolona; j++) {
            rez.v[i][j] = a.v[i][j] * k;

            
// Kthen A * A (matrica shumëzohet me vetveten).
// Funksionon vetëm për matrica katrore (rreshta = kolona).
bool fuqia(const Matrix& a, Matrix& rez) {
    if (a.rreshta != a.kolona) {
        return false;
    }
    return shumezo(a, a, rez);
}
        }
    }
    return rez;
}
