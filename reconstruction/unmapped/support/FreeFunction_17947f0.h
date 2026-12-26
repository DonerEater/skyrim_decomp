// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations from skyrim_shared/tempeffects/IExplosionFactory_7e35d0.h and unmapped/leaves/TableStoreLeaf7e3530.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function17947f0.
// IExplosionFactory, IExplosionFactory::UnregisterFactory: from skyrim_shared/tempeffects/IExplosionFactory_7e35d0.h, labelled there
// TableStoreLeaf7e3530: from unmapped/leaves/TableStoreLeaf7e3530.h, labelled there
// ConcreteFormFactory_17947f0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here; a factory object
// g_object20b5768: GUESS(low); name chosen here
// Function17947f0: GUESS(low) OBSERVED; offsets, slots or numbers as seen
#pragma once

#include "../../skyrim_shared/tempeffects/IExplosionFactory_7e35d0.h"
#include "../../unmapped/leaves/TableStoreLeaf7e3530.h"

// Factory object whose destructor unregisters type 1.
class ConcreteFormFactory_17947f0 : public TableStoreLeaf7e3530
{
public:
    // Passes type 1 to UnregisterFactory; the base destructor runs afterwards.
    ~ConcreteFormFactory_17947f0() override  // 00
    {
        IExplosionFactory::UnregisterFactory(1);
    }
};

// The factory object destroyed by this unit; defined in the image, outside it.
extern ConcreteFormFactory_17947f0 g_object20b5768;  // address 0x20b5768

// Runs the destructor of the global factory object in place.
void Function17947f0();
