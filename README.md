# FIEKGr13 – Detyra në grup me GitHub

Një kalkulator i vogël në C++ (konsolë), i krijuar si detyrë në grup ("Detyra me GitHub") për të praktikuar bashkëpunimin në GitHub: fork, ndryshime, commit-e, pull request-e dhe merge.

I gjithë projekti është një skedar i vetëm, `detyra1Vegla.cpp`, i ndërtuar hap pas hapi nga katër persona, ku secili ka shtuar pjesën e vet përmes një pull request-i.

---

## Ekipi dhe kontributet

| Anëtari | GitHub | Çfarë ka bërë |
|---|---|---|
| **Linard** | `aardi08` | Pronari i repository-t. Krijoi projektin dhe ngarkoi versionin e parë (funksioni `shuma` dhe një `main` bazik që lexon dy numra dhe e shfaq shumën). Shqyrtoi dhe bëri merge të tre pull request-eve. |
| **Olsa Demi** | `olsademi-svg` | Pull request #1. Shtoi `zbritja` (zbritjen) dhe `shumezimi` (shumëzimin) dhe e rishkroi `main` që t'i shfaqë të gjitha rezultatet me një titull. |
| **Lorentina Maliqi** | `lorentinam` | Pull request #2. Shtoi pjesëtimin në `main`, me kontroll që parandalon pjesëtimin me zero. |
| **Luan Lajçi** | `luanlajci` | Pull request #3 (dy commit-e). Shtoi `mbetja` (mbetjen), `fuqia` (fuqinë) dhe `mesatarja` (mesataren), plus kontrollin e mbetjes me zero. |

### Kronologjia

| Data | Autori | Ndryshimi |
|---|---|---|
| 2026-11-26 | Linard | Ngarkimi fillestar: vetëm mbledhja |
| 2026-12-13 | Olsa | Zbritja dhe shumëzimi |
| 2026-12-13 | Lorentina | Pjesëtimi me kontroll për zero |
| 2026-12-19 | Luan | Mbetja dhe fuqia |
| 2026-12-20 | Luan | Mesatarja |

---

## Çfarë bën programi

Kërkon dy numra nga përdoruesi dhe shfaq rezultatin e shtatë operacioneve mbi ta:

| Operacioni | Funksioni | Shënime |
|---|---|---|
| Shuma | `shuma(a, b)` | `a + b` |
| Zbritja | `zbritja(a, b)` | `a - b` |
| Shumëzimi | `shumezimi(a, b)` | `a * b` |
| Pjesëtimi | direkt në `main` | `a / b`, i bllokuar kur `b == 0` |
| Fuqia | `fuqia(a, b)` | `pow(a, b)` nga `<cmath>` |
| Mbetja | `mbetja(a, b)` | `a % b` mbi numrat e kthyer në `int` |
| Mesatarja | `mesatarja(a, b)` | `(a + b) / 2` |

## Si funksionon

1. `main` shfaq titullin `Detyra me GitHub`.
2. Lexon `num1` dhe `num2` nga tastiera si `double`.
3. Thërret secilin funksion ndihmës dhe shfaq rezultatin.
4. Pjesëtimi dhe mbetja mbrohen me `if`, që pjesëtimi me zero të shfaqë një mesazh në vend që të shkaktojë gabim.
5. Për mbetjen, të dy numrat kthehen fillimisht në `int`, sepse operatori `%` funksionon vetëm me numra të plotë. Pra, `7.9 % 2.1` llogaritet si `7 % 2`.

## Si ta kompilosh dhe ta ekzekutosh

```bash
g++ detyra1Vegla.cpp -o kalkulatori
./kalkulatori          # në Windows: kalkulatori.exe
```