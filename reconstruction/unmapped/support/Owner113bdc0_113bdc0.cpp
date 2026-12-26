// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction, with the call shape of the twins 0x113bd10 (unmapped/support/Owner113bd10_113bd10) and 0x113be40 (unmapped/support/Owner113be40_113be40).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x113bd70 Owner113bdc0::Function113bd70
// 0x113bdc0 Owner113bdc0::Function113bdc0
// CI hash: 0x113bdc0 ?Function113bdc0@Owner113bdc0@@SAHPEAXAEBUBox113bdc0@@0H@Z
// 0x113be00 Owner113bdc0::Function113be00
// CI hash: 0x113be00 ?Function113be00@Owner113bdc0@@SAHPEAXAEBUBox113bdc0@@0@Z
// 0x113bea0 Owner113bdc0::Function113bea0
// 0x113bef0 Owner113bdc0::Function113bef0
// CI hash: 0x113bef0 ?Function113bef0@Owner113bdc0@@SAHPEAXAEBUBox113bdc0@@0H@Z
// 0x113bf30 Owner113bdc0::Function113bf30
// CI hash: 0x113bf30 ?Function113bf30@Owner113bdc0@@SAHPEAXAEBUBox113bdc0@@0@Z
// Adapted bodies: the compared bodies, from the twins 0x113bd10 and 0x113be40 (unmapped/support/Owner113bd10_113bd10.cpp, unmapped/support/Owner113be40_113be40.cpp); the copy of the box is added.
#include "Owner113bdc0_113bdc0.h"

// Calls the function with its first two arguments and the fourth, on a copy of the box; returns 0 for a null object.
std::int32_t Owner113bdc0::Function113bd70(void* a_object, const Box113bdc0& a_box, std::int64_t a_fourth)
{
    if (!a_object) {
        return 0;
    }
    Box113bdc0 box;
    box.max = a_box.max;
    box.min = a_box.min;
    return Function113c5b0(a_object, &box, nullptr, a_fourth, nullptr, 0);
}

// Calls the function without its third and fourth argument, on a copy of the box; returns 0 for a null object.
std::int32_t Owner113bdc0::Function113bdc0(void* a_object, const Box113bdc0& a_box, void* a_fifth, std::int32_t a_sixth)
{
    if (!a_object) {
        return 0;
    }
    Box113bdc0 box;
    box.max = a_box.max;
    box.min = a_box.min;
    return Function113c5b0(a_object, &box, nullptr, 0, a_fifth, a_sixth);
}

// Calls the function with its first three arguments only, on a copy of the box; returns 0 for a null object.
std::int32_t Owner113bdc0::Function113be00(void* a_object, const Box113bdc0& a_box, void* a_third)
{
    if (!a_object) {
        return 0;
    }
    Box113bdc0 box;
    box.max = a_box.max;
    box.min = a_box.min;
    return Function113c5b0(a_object, &box, a_third, 0, nullptr, 0);
}

// Calls the function with its first two arguments and the fourth, on a copy of the box; returns 0 for a null object.
std::int32_t Owner113bdc0::Function113bea0(void* a_object, const Box113bdc0& a_box, std::int64_t a_fourth)
{
    if (!a_object) {
        return 0;
    }
    Box113bdc0 box;
    box.max = a_box.max;
    box.min = a_box.min;
    return Function113c800(a_object, &box, nullptr, a_fourth, nullptr, 0);
}

// Calls the function without its third and fourth argument, on a copy of the box; returns 0 for a null object.
std::int32_t Owner113bdc0::Function113bef0(void* a_object, const Box113bdc0& a_box, void* a_fifth, std::int32_t a_sixth)
{
    if (!a_object) {
        return 0;
    }
    Box113bdc0 box;
    box.max = a_box.max;
    box.min = a_box.min;
    return Function113c800(a_object, &box, nullptr, 0, a_fifth, a_sixth);
}

// Calls the function with its first three arguments only, on a copy of the box; returns 0 for a null object.
std::int32_t Owner113bdc0::Function113bf30(void* a_object, const Box113bdc0& a_box, void* a_third)
{
    if (!a_object) {
        return 0;
    }
    Box113bdc0 box;
    box.max = a_box.max;
    box.min = a_box.min;
    return Function113c800(a_object, &box, a_third, 0, nullptr, 0);
}
