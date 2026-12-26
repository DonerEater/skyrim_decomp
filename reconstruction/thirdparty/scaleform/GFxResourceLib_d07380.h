// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations labelled below and through GHashSetBase_de8370.h).
// Code origin: original reconstruction from the pinned image listing; the table clearing comes from GHashSetBase_de8370.h, which adapts it from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxResourceLib, GFxResourceLib::~GFxResourceLib: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImplCore, GRefCountImplCore::~GRefCountImplCore, GRefCountImpl, GRefCountImpl::Release, GFxResource, GFxResourceWeakLib, weakLib, pinSet, debugFlag: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PinHashSet, PinHashSet::~PinHashSet: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a type alias there, a class with the destructor here
// GFxResourceWeakLib::Functiond081f0, refCount, unk0C, a_object: GUESS(low)
// GMemory, GHashSetBase: from GHashSetBase_de8370.h, labelled there
#pragma once

#include "GHashSetBase_de8370.h"

#include <cstddef>
#include <cstdint>

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();  // callee at 0xcf3100

    // Objects of this family go back to the global heap.
    static void operator delete(void* a_object) { GMemory::pGlobalHeap->Free(a_object); }

    std::int32_t  refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class GRefCountImpl : public GRefCountImplCore
{
public:
    void Release();  // callee at 0xcf3250
};

class GFxResource;

// The library that knows every loaded resource without owning it.
class GFxResourceWeakLib : public GRefCountImpl
{
public:
    void Functiond081f0();  // callee at 0xd081f0; presumably cuts the ties to the owning library
};

// The set of resources that the library keeps loaded.
class PinHashSet : public GHashSetBase<GFxResource*>
{
public:
    // Empties the set and frees its table.
    ~PinHashSet() { Clear(); }
};

class GFxResourceLib : public GRefCountImplCore
{
public:
    GFxResourceLib();

    // Detaches the weak library and drops the reference to it; the set of pinned resources follows.
    ~GFxResourceLib() override
    {
        if (weakLib) {
            weakLib->Functiond081f0();
            weakLib->Release();
        }
    }

    GFxResourceWeakLib* weakLib;    // 10
    PinHashSet          pinSet;     // 18
    bool                debugFlag;  // 20
};
static_assert(offsetof(GFxResourceLib, weakLib) == 0x10, "weakLib offset");
static_assert(offsetof(GFxResourceLib, pinSet) == 0x18, "pinSet offset");
static_assert(offsetof(GFxResourceLib, debugFlag) == 0x20, "debugFlag offset");
static_assert(sizeof(GFxResourceLib) == 0x28, "the size the deleting destructor gives");
