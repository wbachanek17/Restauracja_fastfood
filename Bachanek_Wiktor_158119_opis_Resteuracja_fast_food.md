# Temat 5 – Restauracja „fast food”

- **Autor:** Wiktor Bachanek (nr albumu: 158119)
- **Repozytorium GitHub (publiczne):** https://github.com/wbachanek17/Restauracja_fastfood

## Opis zadania

Do restauracji w losowych momentach czasu wchodzą klienci. Część z nich (ok. 2%) nie robi
zamówienia (klienci, którzy nie zrobili zamówienia mogą - ale nie muszą - skorzystać z łazienki).
Pozostali kupują dania dostępne w menu. Każdy z klientów wybiera losową liczbę dań/napojów.
W menu restauracji znajduje się 6 dań (D1, D2, D3, D4, D5, D6) oraz 3 różne napoje (N1, N2, N3).
Każde z dań ma inną, określoną w menu cenę. Za przygotowanie poszczególnych dań/napojów
odpowiada kucharz. Każde z 6 dań i 3 napojów ma pojemnik mogący pomieścić odpowiednio
maksymalnie od P1 do P6 dań i od P7 do P9 napojów. Kucharz w sposób losowy umieszcza
poszczególne potrawy/napoje w pojemnikach (jeżeli jest wolne miejsce).
Obsługa pobiera przygotowane przez kuchnię dania z pojemników, jeżeli w danym momencie nie ma
konkretnego dania zamówionego przez klienta, obsługa informuje klienta i prosi o wybranie innego
dania/napoju lub rezygnację z zamówienia.
Zasady działania restauracji ustalone przez kierownika są następujące:

− Restauracja jest czynna w godzinach od Tp do Tk;

− W restauracji w danym momencie może przebywać co najwyżej K klientów;

− W restauracji oprócz sali do konsumpcji znajduje się łazienka damska (maksymalnie 3
osoby), męska (maksymalnie 4 osoby) oraz dla osób z ograniczeniami sprawności
(maksymalnie 1 osoba) – z tej ostatniej mogą korzystać również panie lub osoby z dziećmi
do lat 6;

− Z łazienki mogą korzystać bezpłatnie tylko osoby, które zakupiły jakikolwiek posiłek/napój.
Pozostałe osoby za wstęp do łazienki muszą zapłacić w kasie 5,0zł;

− Dzieci w wieku do 6 lat wchodzą do restauracji pod opieką osoby dorosłej. Osoba dorosła
może opiekować się jednocześnie co najwyżej trzema dziećmi w wieku do 6 lat;

− Klienci ustawiają się do zamówienia/kasy;

− Osoby z ograniczeniami sprawności (max. 1% klientów) wchodzą do restauracji bez kolejki;
W restauracji są łącznie 4 kasy. Zasady ich działania przyjęte przez kierownika są następujące:

− Zawsze działają min. 2 stanowiska kasowe;

− Klienci ustawiają się w danej kolejce wg zasady „najkrótszej kolejki”;

− Jeżeli liczba klientów w danej kolejce przekracza 7 osób uruchamiana jest kolejna kasa;

− Jeśli spełniony jest warunek: K / (N-1) < 7, gdzie K oznacza liczbę klientów we wszystkich
kolejkach, N oznacza liczbę czynnych kas, to jedna z kas zostaje zamknięta;
10

− Osoby z ograniczeniami sprawności zamawiają i płacą omijając kolejkę (mniej niż 1%
klientów);

− Kasa przyjmuje zamówienie, ewentualnie przy braku jakiegoś dania komunikuje się z
klientem w celu zmian w zamówieniu oraz na końcu pobiera zapłatę.
Na polecenie kierownika (sygnał 1) obsługa otwiera kolejną kasę.
Na polecenie kierownika (sygnał 2) obsługa zamyka kasę, przy której stoi najmniej klientów, wszyscy
klienci którzy już stali w kolejce muszą być obsłużeni.
Na polecenie kierownika (sygnał 3) wszyscy klienci oraz obsługa natychmiast opuszczają restaurację.
 
Napisz procedury Kierownik, Obsługa, Kucharz i Klient symulujące działanie restauracji. Raport z
przebiegu symulacji (logi) zapisać w pliku (plikach) tekstowym.

## Opis testów

1. **Test limitów pojemności lokalu, pojemników i łazienek:**
   - Weryfikacja, czy liczba klientów w restauracji nie przekracza `K`, a stany pojemników `P1`–`P9` nie przekraczają odpowiednich pojemności maksymalnych.
   - Sprawdzenie limitów obłożenia łazienek (3, 4 oraz 1 osoba) oraz dopuszczalności korzystania z łazienki dla osób z ograniczeniami sprawności przez kobiety i opiekunów dzieci do lat 6.
2. **Test zasad obsługi dzieci i osób z ograniczeniami sprawności:**
   - Sprawdzenie, czy dziecko do lat 6 nie wchodzi bez opiekuna oraz czy jeden dorosły opiekuje się co najwyżej 3 dziećmi w tym wieku.
   - Weryfikacja wejścia i obsługi bez kolejki dla osób z ograniczeniami sprawności (z zachowaniem limitu do 1% klientów).
3. **Test braku pozycji w pojemniku i klientów bez zamówienia:**
   - Symulacja sytuacji, gdy klient zamawia danie lub napój aktualnie niedostępny w pojemniku, oraz sprawdzenie reakcji na zmianę pozycji lub rezygnację z zamówienia.
   - Weryfikacja zachowania ok. 2% klientów bez zamówienia: bezpłatnego wejścia do łazienki po zakupie lub konieczności opłaty `5,0 zł` w kasie.
4. **Test dynamiki kas (4 kasy, minimum 2 czynne):**
   - Sprawdzenie, czy liczba czynnych kas nie spada poniżej 2.
   - Test otwarcia nowej kasy po przekroczeniu 7 osób w kolejce oraz zamknięcia kasy przy spełnieniu warunku `K_kolejki / (N - 1) < 7`.

