// Source exposure: mixed (CrashLogger PDB names; community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GASFunctionProto: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// GASPrototype_d16680, a_ptr: GUESS(low) STANDIN; the part GASFunctionProto shares with the other prototypes
// GASObject, GASPrototypeBase, g_globalHeap: declared in the included headers, labelled there
#pragma once
#include <cstddef>
#include <cstdint>

#include "MovieClipLoaderPrototype_d855b0.h"

// A plain script object that serves as a prototype.
class GASPrototype_d16680 : public GASObject, public GASPrototypeBase
{
public:
    // Script objects live on the Scaleform heap.
    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    ~GASPrototype_d16680() override {}
};

// The prototype of all script functions.
class GASFunctionProto : public GASPrototype_d16680
{
public:
    GASFunctionProto();
    ~GASFunctionProto() override {}  // compared: 0xd16680, as the deleting destructor
};
static_assert(sizeof(GASFunctionProto) == 0xA8, "GASFunctionProto size");
