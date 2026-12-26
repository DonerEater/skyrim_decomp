// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, run-time type names, community declarations and symbol names of sibling builds through the included headers; the public Fallout 3 sibling decompilation through their origin check only).
// Code origin: adapted from the merged BhkContactCollector_105dbf0 (bshavok/BhkContactCollector_105dbf0), whose destructor at 0x105dc50 is the same code.
// SPDX-License-Identifier: CC0-1.0
// PhantomContacts, collector, phantom: GUESS(low) STANDIN; the image has this destructor twice, so there are two classes of this shape or one compiled in two places
// hkpAllCdPointCollector, NiPointer, NiRefObject: from the included header, labelled there
#pragma once

#include <cstddef>

#include "BhkContactCollector_105dbf0.h"

// A phantom of the engine and the collector of the contacts it reports.
class PhantomContacts
{
public:
    ~PhantomContacts();  // compared: 0x3ff590

    hkpAllCdPointCollector collector;  // 000
    NiPointer<NiRefObject> phantom;    // 220
};
static_assert(offsetof(PhantomContacts, phantom) == 0x220, "PhantomContacts phantom offset");
