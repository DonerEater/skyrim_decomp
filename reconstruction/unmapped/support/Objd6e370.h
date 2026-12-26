// Source exposure: mixed (CrashLogger PDB names, through Objd6e480_d6e480.h; the pinned image listing).
// Code origin: twin of the merged 0xd6e480 (reconstruction/unmapped/support/Objd6e480_d6e480), whose list it includes; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Objd6e370::Functiond6e370 from Objd6e480::Functiond6e480 of the merged unmapped/support/Objd6e480_d6e480.cpp (CC0-1.0).
// Objd6e370, Objd6e370::Functiond6e370, a_value: STANDIN GUESS(low); the owner of the list is not identified
// Objd6e480, Noded6e480, Linksd6e480, Listenerd6e480: from Objd6e480_d6e480.h, labelled there
#pragma once

#include "Objd6e480_d6e480.h"

#include <cstdint>

// The owner of the list, with the function that passes a value on.
class Objd6e370 : public Objd6e480
{
public:
    // Calls every node in the list with this owner and a value.
    void Functiond6e370(std::uint32_t a_value);  // compared: 0xd6e370
};
