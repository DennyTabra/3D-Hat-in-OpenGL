# Pălărie 3D

Proiect de grafică pe calculator în C++ și OpenGL: un model 3D de pălărie texturată, cu animație, iluminare și controlul camerei.

## Compilare și rulare

- Windows, Visual Studio cu dezvoltare C++ pentru desktop, toolset MSVC v145 și Windows SDK.
- Deschide `Palarie3D.sln` și selectează configurația **Debug | x86**.
- Compilează și rulează din Visual Studio. Bibliotecile OpenGL vechi incluse în proiect sunt pe 32 de biți; configurația x64 nu este pregătită.
- Texturile BMP trebuie să fie disponibile în directorul proiectului la rulare. Visual Studio folosește acest director implicit.

## Comenzi

Săgețile deplasează pălăria, `a` și `s` modifică adâncimea, iar `x`, `y`, `z` și variantele lor majuscule controlează rotația. Tastele `p`, `o`, `i` și majusculele lor deplasează camera; `1`, `2`, `3` o rotesc. Tastele `l`, `k`, `j` și majusculele lor modifică direcția privirii.

Bibliotecile OpenGL auxiliare incluse sunt componente vechi, cu licențe și proveniență care trebuie verificate înainte de redistribuire publică.
