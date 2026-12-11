# Flappy Bird

Mala konzolna inačica igre Flappy Bird napisana u jeziku C++ za Windows.

## Kako igrati

1. Preuzmi `Flappy-Bird.exe` iz ovog repozitorija i pokreni ga u prozoru naredbenog retka (Command Prompt) ili PowerShella u sustavu Windows.
2. Pritisni **razmaknicu** za podizanje ptice. Svaki pritisak tipke registrira se jednom; otpusti pa ponovno pritisni tipku za novi zamah.
3. Ostani između cijevi i izbjegavaj udarce u njih te u gornji i donji rub zaslona.
4. Za svaku cijev koju prođeš dobivaš jedan bod. Igra završava kada ptica udari u prepreku ili izleti izvan zaslona.

Igra prikazuje sadržaj u konzoli širine 50 stupaca i visine 20 redaka. Ako se prikaz ne uklapa, maksimiziraj prozor terminala ili ga povećaj.

## Izgradnja

Priloženi tijek rada GitHub Actionsa izgrađuje `Flappy-Bird.exe` za 64-bitni Windows iz datoteke `flappy_bird.cpp` i sprema izvršnu datoteku u repozitorij. Za ponovnu izgradnju otvori **Actions**, odaberi **Build Windows executable** i klikni **Run workflow**.

Datoteku možeš izgraditi i lokalno u sustavu Windows koristeći MinGW-w64:

```sh
g++ -std=c++17 -O2 flappy_bird.cpp -o Flappy-Bird.exe
```
