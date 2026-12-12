// PERSONI 4: transpozimi i matricës
#pragma once

#include "matrix.cpp"

// Kthen matricën e transpozuar (rreshtat bëhen kolona).
Matrix transpozo(const Matrix& a) {
    Matrix rez = krijoMatrice(a.kolona, a.rreshta);
    for (int i = 0; i < a.rreshta; i++) {
        for (int j = 0; j < a.kolona; j++) {
            rez.v[j][i] = a.v[i][j];
        }
    }
    return rez;
}
