// Source exposure: mixed (a sibling decompilation; this project's unit for 0x14cceb0; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of that unit; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400d0000_b_o2.cpp:394
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// ItemArray202d20::Erase: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body has the form of the cited function, the name is ours
// Adapted bodies: the cited sibling function
// 0x202d20 ItemArray202d20<Element202d20>::Erase
// CI hash: 0x202d20 ?Erase@?$ItemArray202d20@UElement202d20@@@@QEAA?AU?$ArrayPlace202d20@UElement202d20@@@@U2@@Z
// 0x82c710 ItemArray202d20<Element82c710>::Erase
// 0x9f74f0 ItemArray202d20<Element9f74f0>::Erase
// 0x1051860 ItemArray202d20<Element1051860>::Erase
// 0x105cbc0 ItemArray202d20<Element105cbc0>::Erase
// 0x1514630 ItemArray202d20<Element1514630>::Erase
#include "ItemArray202d20.h"

// Moves the later items down by one; an array that ends up empty gives a null place.
template <class T>
ArrayPlace202d20<T> ItemArray202d20<T>::Erase(ArrayPlace202d20<T> a_place)
{
    const std::uint32_t index = IndexOf(a_place);
    RemoveRange(index, 1);
    if (size == 0) {
        return ArrayPlace202d20<T>(nullptr);
    }
    return ArrayPlace202d20<T>(items + index);
}

template ArrayPlace202d20<Element202d20> ItemArray202d20<Element202d20>::Erase(ArrayPlace202d20<Element202d20>);
template ArrayPlace202d20<Element82c710> ItemArray202d20<Element82c710>::Erase(ArrayPlace202d20<Element82c710>);
template ArrayPlace202d20<Element9f74f0> ItemArray202d20<Element9f74f0>::Erase(ArrayPlace202d20<Element9f74f0>);
template ArrayPlace202d20<Element1051860> ItemArray202d20<Element1051860>::Erase(ArrayPlace202d20<Element1051860>);
template ArrayPlace202d20<Element105cbc0> ItemArray202d20<Element105cbc0>::Erase(ArrayPlace202d20<Element105cbc0>);
template ArrayPlace202d20<Element1514630> ItemArray202d20<Element1514630>::Erase(ArrayPlace202d20<Element1514630>);
