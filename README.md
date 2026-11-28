# Pălărie 3D

Proiect universitar de grafică pe calculator, realizat în C++ și OpenGL. Aplicația construiește și animează o pălărie 3D texturată, într-o scenă interactivă cu iluminare și cameră controlabilă.

Modelul combină primitive geometrice cu o suprafață Bézier pentru borul pălăriei. Scena folosește transformări geometrice, texturi BMP, iluminare și materiale, test de adâncime și decupare. Animația este calculată în funcție de timpul scurs, iar randarea folosește dublă bufferizare pentru mișcare mai fluidă.

## Compilare și rulare

- Windows, Visual Studio cu dezvoltare C++ pentru desktop, toolset MSVC v145 și Windows SDK.
- Deschide `Palarie3D.sln` și selectează configurația **Debug | x86**.
- Compilează și rulează din Visual Studio. Bibliotecile OpenGL vechi incluse în proiect sunt pe 32 de biți; configurația x64 nu este pregătită.
- Texturile BMP trebuie să fie disponibile în directorul proiectului la rulare. Visual Studio folosește acest director implicit.

## Comenzi

Săgețile deplasează pălăria, `a` și `s` modifică adâncimea, iar `x`, `y`, `z` și variantele lor majuscule controlează rotația. Tastele `p`, `o`, `i` și majusculele lor deplasează camera; `1`, `2`, `3` o rotesc. Tastele `l`, `k`, `j` și majusculele lor modifică direcția privirii.

Bibliotecile OpenGL auxiliare incluse sunt componente vechi, cu licențe și proveniență care trebuie verificate înainte de redistribuire publică.
