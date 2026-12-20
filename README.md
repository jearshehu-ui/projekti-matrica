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
Ekipi dhe puna e secilit anëtar

Secili anëtar ka zhvilluar modulet e veta në branch të veçantë dhe i ka integruar në main përmes pull request-eve.

Anëtari 1: Baza e programit dhe menuja

Skedarët: src/matrix.cpp, src/main.cpp

matrix.cpp: përcakton strukturën e matricës (rreshta, kolona dhe të dhënat), si dhe funksionet për leximin nga tastiera dhe shfaqjen në ekran. Të gjitha modulet e tjera mbështeten në këtë strukturë, ndaj është pjesa bazë e projektit.
main.cpp: menuja kryesore me cikël përsëritjeje. Merr zgjedhjen e përdoruesit, thërret funksionin përkatës nga moduli i duhur dhe shfaq rezultatin. Këtu bashkohen punët e të gjithë anëtarëve.
Anëtari 2: Mbledhja dhe zbritja

Skedari: src/mbledhje.cpp

Implementon A + B dhe A - B.
Kontrollon që të dyja matricat kanë të njëjtat përmasa para se të llogarisë.
Llogaritja kryhet me dy cikle të ngulitura (rreshta × kolona), ku çdo element i rezultatit është shuma ose diferenca e elementeve në të njëjtën pozicion.
Anëtari 3: Shumëzimi dhe transpozimi

Skedarët: src/shumezimi.cpp, src/transpozimi.cpp

Shumëzimi i matricave (A * B): kontrollon që numri i kolonave të A të jetë i barabartë me numrin e rreshtave të B. Matrica rezultat ka përmasat (rreshtat e A) × (kolonat e B), dhe elementi C[i][j] është shuma e prodhimeve A[i][k] * B[k][j] (tre cikle të ngulitura).
Shumëzimi me numër: çdo element i matricës shumëzohet me skalarin e dhënë.
Transpozimi: krijon matricë të re me përmasa të kthyera, ku T[j][i] = A[i][j].
Si punon kodi

Rrjedha e programit:

main.cpp (menuja)
   │
   ├── matrix.cpp      → lexon / shfaq matricat
   ├── mbledhje.cpp    → A + B, A - B
   ├── shumezimi.cpp   → A * B, k · A
   └── transpozimi.cpp → Aᵀ
Të gjitha veprimet marrin matricat si hyrje dhe kthejnë një matricë të re, pa e ndryshuar origjinalen.
Struktura e matricës përcaktohet vetëm në matrix.cpp, kështu që ndryshimet në përfaqësim bëhen në një vend të vetëm.
main.cpp nuk përmban logjikë matematikore; vetëm drejton thirrjet, prandaj secili modul mund të zhvillohet dhe të testohet i pavarur.
Puna me GitHub

Ky projekt demonstron punën bashkëpunuese me Git:

Branches për zhvillim paralel: p.sh. feature/matrix-base, feature/mbledhje, feature/shumezimi-transpozimi.
Commits të qarta me parashtesa: feat:, fix:, docs:, refactor:.
Pull requests drejt main me përshkrim, review nga një anëtar tjetër dhe merge pas miratimit.
Sinkronizim i rregullt me git pull para çdo pune të re dhe git push pas çdo ndryshimi të rëndësishëm.
