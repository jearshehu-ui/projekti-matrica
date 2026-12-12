# projekti-matrica
# Kalkulatori i Matricave (C++)

Program konsol në C++ për veprime me matrica: mbledhje, zbritje, shumëzim,
transpozim dhe shumëzim me një numër. Projekti është zhvilluar nga një ekip
me 4 anëtarë duke përdorur GitHub (branches, commits dhe pull requests).

## Funksionalitetet

- Leximi i dy matricave A dhe B nga tastiera
- A + B dhe A - B
- A * B
- Transpozimi i A
- Shumëzimi i A me një numër

## Si ta nisësh lokalisht

Të duhet një kompilues C++ (p.sh. g++) dhe Git.

```bash
git clone https://github.com/EMRI/projekti-matrica.git
cd projekti-matrica
g++ -std=c++17 src/main.cpp -o matrica
./matrica
```

(Në Windows nise me `matrica.exe`.)

## Struktura e projektit

| Skedari | Përmbajtja | Përgjegjës |
|---|---|---|
| `src/matrix.cpp` | struktura e matricës, leximi dhe shfaqja | Anëtari 1 |
| `src/mbledhje.cpp` | mbledhja dhe zbritja | Anëtari 2 |
| `src/shumezimi.cpp` | shumëzimi i matricave dhe me numër | Anëtari 3 |
| `src/transpozimi.cpp` | transpozimi | Anëtari 4 |
| `src/main.cpp` | menuja kryesore, bashkon pjesët e tjera | Anëtari 1 |
