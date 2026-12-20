# Kalkulatori i Matricave (C++)

Program konsol ne C++ per veprime me matrica: mbledhje, zbritje, shumezim, transpozim dhe shumezim me nje numer.
Projekti eshte zhvilluar nga ekipi i Grupit 61 duke perdorur GitHub (branches, commits dhe pull requests).

## Funksionalitetet

Programi ka nje menu qe perseritet derisa perdoruesi zgjedh `0`:

| Zgjedhja | Veprimi |
|---|---|
| 1 | Lexo matricen A |
| 2 | Lexo matricen B |
| 3 | Shfaq A dhe B |
| 4 | A + B |
| 5 | A - B |
| 6 | A * B |
| 7 | Transpozo A |
| 8 | Shumezo A me nje numer |
| 0 | Dil |

Matricat A dhe B lexohen nga menuja (opsionet 1 dhe 2) para se te behen veprimet. Numrat e nje rreshti shkruhen te ndare me hapesire, p.sh. `1 2 3`.

## Si ta nisesh lokalisht

Te duhet nje kompilues C++ (p.sh. g++) dhe Git.

```bash
git clone https://github.com/jearshehu-ui/projekti-matrica.git
cd projekti-matrica
g++ -std=c++17 src/main.cpp -o matrica
./matrica
```

(Ne Windows nise me `matrica.exe`.)

Kompilohet vetem `main.cpp`; ai i merr vete skedaret e tjere me `#include`.

## Struktura e projektit

| Skedari | Permbajtja | Pergjegjes |
|---|---|---|
| `src/matrix.cpp` | struktura e matrices, leximi dhe shfaqja | Anetari 1 |
| `src/mbledhje.cpp` | mbledhja dhe zbritja | Anetari 2 |
| `src/shumezimi.cpp` | shumezimi i matricave dhe me numer | Anetari 3 |
| `src/transpozimi.cpp` | transpozimi | Anetari 3 |
| `src/main.cpp` | menuja kryesore, bashkon pjeset e tjera | Anetari 1 |

## Ekipi dhe puna e secilit anetar

Secili anetar ka zhvilluar modulet e veta ne branch te vecante dhe i ka integruar ne `main` permes pull request-eve.

### Anetari 1 (Jear Shehu): baza e programit dhe menuja

Skedaret: `src/matrix.cpp`, `src/main.cpp`

- `matrix.cpp`: percakton strukturen e matrices (rreshta, kolona dhe te dhenat), si dhe funksionet per leximin nga tastiera dhe shfaqjen ne ekran. Te gjitha modulet e tjera mbeshteten ne kete strukture, ndaj eshte pjesa baze e projektit.
- `main.cpp`: menuja kryesore me cikel perseritjeje. Merr zgjedhjen e perdoruesit, therret funksionin perkates nga moduli i duhur dhe shfaq rezultatin. Ketu bashkohen punet e te gjithe anetareve.

### Anetari 2 (Maxhun Ceku): mbledhja dhe zbritja

Skedari: `src/mbledhje.cpp`

Implementon A + B dhe A - B. Kontrollon qe te dyja matricat kane te njejtat permasa para se te llogaris. Llogaritja kryhet me dy cikle te ngulitura (rreshta x kolona), ku cdo element i rezultatit eshte shuma ose diferenca e elementeve ne te njejten pozicion.

### Anetari 3 (Lis Ademi): shumezimi dhe transpozimi

Skedaret: `src/shumezimi.cpp`, `src/transpozimi.cpp`

- **Shumezimi i matricave (A * B):** kontrollon qe numri i kolonave te A te jete i barabarte me numrin e rreshtave te B. Matrica rezultat ka permasat (rreshtat e A) x (kolonat e B), dhe elementi `C[i][j]` eshte shuma e prodhimeve `A[i][k] * B[k][j]` (tre cikle te ngulitura).
- **Shumezimi me numer:** cdo element i matrices shumezohet me numrin e dhene.
- **Transpozimi:** krijon matrice te re me permasa te kthyera, ku `T[j][i] = A[i][j]`.

## Si punon kodi

Rrjedha e programit:

```
main.cpp (menuja)
 |
 |-- matrix.cpp       -> lexon / shfaq matricat
 |-- mbledhje.cpp     -> A + B, A - B
 |-- shumezimi.cpp    -> A * B, k * A
 |-- transpozimi.cpp  -> transpozimi i A
```

- Te gjitha veprimet marrin matricat si hyrje dhe kthejne nje matrice te re, pa e ndryshuar origjinalen.
- Struktura e matrices percaktohet vetem ne `matrix.cpp`, keshtu qe ndryshimet ne perfaqesim behen ne nje vend te vetem.
- `main.cpp` nuk permban logjike matematikore; vetem drejton thirrjet, prandaj secili modul mund te zhvillohet dhe te testohet i pavarur.
- Nese veprimi nuk mund te behet (p.sh. permasa te ndryshme per mbledhje), programi shfaq mesazh gabimi dhe kthehet te menuja.

## Si te kontribuosh

1. Merr kodin e fundit: `git checkout main` dhe `git pull origin main`.
2. Hap nje branch te ri: `git checkout -b feature/emri-i-detyres`.
3. Bej ndryshimet dhe provo qe kompilohen dhe punojne.
4. Ruaji me commit te qarte: `git commit -m "feat: pershkrim i shkurter"`.
5. Ngarkoji: `git push -u origin feature/emri-i-detyres`.
6. Hap nje Pull Request ne GitHub dhe zgjidh nje shok si reviewer.
7. Pas aprovimit, bej Merge ne `main`.

Askush nuk ben push direkt ne `main`.

## Puna me GitHub

Ky projekt demonstron punen bashkepunuese me Git:

- **Branches per zhvillim paralel:** p.sh. `feature/matrix`, `feature/mbledhje`, `feature/shumezimi`.
- **Commits te qarta me parashtesa:** `feat:`, `fix:`, `docs:`, `refactor:`.
- **Pull requests drejt `main`** me pershkrim, review nga nje anetar tjeter dhe merge pas miratimit.
- **Sinkronizim i rregullt** me `git pull` para cdo pune te re dhe `git push` pas cdo ndryshimi te rendesishem.
