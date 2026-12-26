// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through GRefCountImpl.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxDisplayContext, GFxDisplayContext::~GFxDisplayContext, cxform, matrix, world3D, perspective3D, view3D, has3DWorld, flag30, sharedRef, renderConfig, gradientParams, imageCreator, fontCacheManager, log, meshCacheManager, unkB0: CRASHLOGGER_PDB(59818@2026.10.24); the member names and offsets of its GFxDisplayContext
// SharedObjectdef990, SharedObjectdef990::~SharedObjectdef990, SharedObjectdef990::Release, SharedPtrdef990, SharedPtrdef990::~SharedPtrdef990, CountedPtrdef990, CountedPtrdef990::~CountedPtrdef990: STANDIN GUESS(low)
// refCount, unk0C, pObject, unk29, unk31, unk70, unkB8: GUESS(low)
// GRefCountImpl: from GRefCountImpl.h, labelled there
#pragma once

#include "GRefCountImpl.h"

#include <cstddef>
#include <cstdint>

// An object with a count that several threads change.
class SharedObjectdef990
{
public:
    virtual ~SharedObjectdef990();  // 00

    // Drops one reference; the last owner deletes the object.
    void Release()
    {
        // the count is shared between threads
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            delete this;
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// Holds one reference to such an object.
struct SharedPtrdef990
{
    // Drops the reference.
    ~SharedPtrdef990()
    {
        if (pObject) {
            pObject->Release();
        }
    }

    SharedObjectdef990* pObject;  // 00
};

// Holds one reference to a renderer state object.
struct CountedPtrdef990
{
    // Drops the reference.
    ~CountedPtrdef990()
    {
        if (pObject) {
            pObject->Release();
        }
    }

    GRefCountImpl* pObject;  // 00
};

// What a movie needs while it is drawn. The merged GFxDisplayContext_df09b0.h has a view of this class with plain
// pointers for one method; it cannot serve a destructor.
class GFxDisplayContext
{
public:
    ~GFxDisplayContext();  // compared: 0xdef990

    void*            cxform;            // 00
    void*            matrix;            // 08
    void*            world3D;           // 10
    void*            perspective3D;     // 18
    void*            view3D;            // 20
    bool             has3DWorld;        // 28
    std::uint8_t     unk29[7];          // 29
    bool             flag30;            // 30
    std::uint8_t     unk31[0x2F];       // 31
    SharedPtrdef990  sharedRef;         // 60
    CountedPtrdef990 renderConfig;      // 68
    std::uint8_t     unk70[0x18];       // 70
    CountedPtrdef990 gradientParams;    // 88
    CountedPtrdef990 imageCreator;      // 90
    CountedPtrdef990 fontCacheManager;  // 98
    CountedPtrdef990 log;               // A0
    CountedPtrdef990 meshCacheManager;  // A8
    CountedPtrdef990 unkB0;             // B0
    std::uint8_t     unkB8[0x248];      // B8
};
static_assert(offsetof(GFxDisplayContext, sharedRef) == 0x60, "sharedRef offset");
static_assert(offsetof(GFxDisplayContext, renderConfig) == 0x68, "renderConfig offset");
static_assert(offsetof(GFxDisplayContext, gradientParams) == 0x88, "gradientParams offset");
static_assert(offsetof(GFxDisplayContext, unkB0) == 0xB0, "unkB0 offset");
static_assert(sizeof(GFxDisplayContext) == 0x300, "GFxDisplayContext size");
