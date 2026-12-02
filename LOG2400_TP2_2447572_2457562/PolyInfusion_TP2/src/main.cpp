#include "application/ConsolePolyInfusion.h"

#include <iostream>
#include <string>

#ifdef _WIN32
#define NOMINMAX
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#endif

int main(int argc, char* argv[])
{
#ifdef _WIN32
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif

    if (argc != 2) {
        std::cerr << "Utilisation : PolyInfusion <compact|pro>\n";
        return 1;
    }
    polyinfusion::ConsolePolyInfusion console;
    return console.demarrer(argv[1]);
}
