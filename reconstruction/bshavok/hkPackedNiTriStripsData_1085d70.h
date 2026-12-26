// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; a sibling body named below, found by the origin check after drafting; the pinned image listing; through bscore/MemoryManager.h, symbol-file names; through bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_3_f4.cpp:49 (similar body: NiRefObject::~NiRefObject, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// NiRefObject, NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// _refCount, _pad0C, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkPackedNiTriStripsData: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls its destructor a constructor
// ms_totalObjects: GUESS(low); as in bsshader/BSTextureSet.h
// MeshBuffer, a_buffer, unk members: GUESS(low); offsets from the listing, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"

// The two root classes with only the slots that the destructor needs.
class NiRefObject
{
public:
    // Inline: every destroyed object leaves the program-wide total, which the threads share.
    virtual ~NiRefObject() { _InterlockedDecrement(&ms_totalObjects); }  // 00
    virtual void DeleteThis();                                           // 01

    // volatile: changed only through the interlocked operation above
    static volatile long ms_totalObjects;

    std::uint32_t _refCount;  // 08
    std::uint32_t _pad0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
public:
    ~NiObject() override {}  // 00
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

// An element of the mesh's buffers, whose layout is unknown. The class has its own release, as the data streams of
// gamebryo/nimain/NiAdditionalGeometryData_f1c110.h do.
struct MeshBuffer
{
    static void operator delete[](void* a_buffer)
    {
        if (a_buffer) {
            MemoryManager::Instance().Deallocate(a_buffer, false);
        }
    }

    std::uint8_t unk0;  // 0
};

// The packed triangle mesh of a collision shape. NiObject's other slots are not repeated here.
class hkPackedNiTriStripsData : public NiObject
{
public:
    ~hkPackedNiTriStripsData() override;  // 00

    std::uint8_t unk10[0x10];  // 10
    MeshBuffer* unk20;         // 20
    MeshBuffer* unk28;         // 28
    MeshBuffer* unk30;         // 30
    MeshBuffer* unk38;         // 38
};
static_assert(offsetof(hkPackedNiTriStripsData, unk20) == 0x20, "hkPackedNiTriStripsData::unk20 offset");
