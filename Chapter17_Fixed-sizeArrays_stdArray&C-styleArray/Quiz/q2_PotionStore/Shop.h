#ifndef SHOP_H
#define SHOP_H
#include "Potion.h"
#include <optional>

namespace Shop {
    void shopIntro();
    void shop();
    void shopOutro();
    std::optional<Potion::Type> choosePotion();
}

#endif