#include "globals.h"

namespace Globals { // 'constexpr' only within this file, will be regular runtime 'const' variable in finale
    extern constexpr double pi {3.14159};
    extern constexpr double avogadro {6.0221413e23};
    extern constexpr double gravity {9.8};
}