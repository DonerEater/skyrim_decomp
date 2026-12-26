// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x927d50 Owner927d50::UpdateIngredients
// CI hash: 0x927d50 ?UpdateIngredients@Owner927d50@@QEAAXPEBDAEBVValue927d50@@_N@Z
// Adapted bodies: none
#include "Owner927d50_927d50.h"

// Passes the title, the list of ingredients and the flag to the menu's script object.
void Owner927d50::UpdateIngredients(const char* a_title, const Value927d50& a_ingredients, bool a_flag)
{
    Value927d50 args[3] = { a_title, a_ingredients, a_flag };
    menuObject.Invoke(kUpdateIngredients1973a18, nullptr, args, 3);
}
