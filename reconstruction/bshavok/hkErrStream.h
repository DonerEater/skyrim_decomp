// Source exposure: mixed (CrashLogger PDB names; community headers; FNV, F3, and FO4 sibling similarity notes; the pinned image listing).
// Code origin: original stand-ins written from the pinned image listing; names as labelled.
// Adapted bodies: none known. The origin check reports BSHandleRefObject::DecRefCount as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 (CC0-1.0) and NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0), momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0), and momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:48 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:48 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkErrStream::Func2: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, PlayerCharacter, Actor::GetMountedBy: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// BSHandleRefObject, BSHandleRefObject::DecRefCount, BSHandleRefObject::DeleteThis, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// hkErrStream, TESForm7dbaa0, TaskHolder7dbaa0, TaskNode7dbaa0, TaskTarget7dbaa0, g_player3230778: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

class TESForm7dbaa0
{
public:
    virtual void Slot00();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};

class BSHandleRefObject
{
public:
    virtual void Slot00();
    virtual void DeleteThis();  // 01

    // Decrements the intrusive reference count and destroys the object when the 10-bit count reaches zero.
    void DecRefCount()
    {
        // Decrement the 10-bit intrusive reference count atomically.
        if ((_InterlockedDecrement(&refCount) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

template <class T>
class NiPointer;

class Actor : public TESForm7dbaa0, public BSHandleRefObject
{
public:
    // Resolves the actor mounting this actor into a_outMount.
    bool GetMountedBy(NiPointer<Actor>& a_outMount);
};

class PlayerCharacter : public Actor
{
};

template <class T>
class NiPointer
{
public:
    // Initializes an empty smart pointer.
    NiPointer() :
        pointee(nullptr)
    {}

    // Releases the referenced object if non-null.
    ~NiPointer()
    {
        if (pointee) {
            pointee->DecRefCount();
        }
    }

    T* pointee;  // 00
};

struct TaskTarget7dbaa0
{
    std::uint8_t   unk00[0x210];  // 000
    TESForm7dbaa0* unk210;        // 210
};

struct TaskNode7dbaa0
{
    std::uint8_t    unk00[0x30];  // 00
    TaskTarget7dbaa0* unk30;      // 30
};

struct TaskHolder7dbaa0
{
    std::uint8_t   unk00[0x58];  // 00
    TaskNode7dbaa0* unk58;       // 58
};

extern PlayerCharacter* g_player3230778;

class hkErrStream
{
public:
    // Checks whether the task target actor is either unmounted or mounted by someone other than the player.
    bool Func2(TaskHolder7dbaa0* const* a_holder);  // compared: 0x7dbaa0
};
