// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 symbol map names; sibling-build symbol names; permitted sibling game code, through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the table walk is that of skyrim_shared/world/CellReferenceTable_2ceac0.h, which is included, and the lock follows the merged header bscore/BSSpinLock.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLock::Unlock from reconstruction/bscore/BSSpinLock.h, adapted there from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT); through CellReferenceTable_2ceac0.h, the bodies named there
// TESObjectCELL, TESObjectCELL::references, TESObjectCELL::spinLock, NiNode, NiAVObject::flags, NiAVObject::AsFadeNode, BSFadeNode, BSFadeNode::unk128, BSFadeNode::unk12C, BSFadeNode::unk134, currentFade, kTopFadeNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because no merged TESObjectCELL header has the counted reference table of the included header; unk134 stands for the rest of the fade data
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because Lock is not noexcept in the shared bscore/BSSpinLock.h
// TESObjectCELL::Function2bfb10, TESObjectCELL::Function2c8400, TESObjectCELL::unk000, TESObjectCELL::unk0B8, owningThread, lockCount, threadID, a_pauses, NiAVObject::Slot00 to NiAVObject::Slot04, NiAVObject::unk008, NiAVObject::unk0F8, NiNode::unk110, kCellReferenceContext: GUESS(low)
// FadeInReference, PersistentReferenceUpdate, a_ref, object, visitor, context: GUESS(low) STANDIN; the visitors have no names in any source
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only its base is declared; declared again on the TESObjectREFR of the included header
// NiAVObject::Flag: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentThreadId: OBSERVED; the kernel32 import
// g_actor31df300: GUESS(low); declared as most merged units do; presumably the player
// AutoMemContext, CellReferenceTable, TESObjectREFR, NiPointer, BSContainer::ForEachResult: from bscore/AutoMemContext.h and CellReferenceTable_2ceac0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/world/CellReferenceTable_2ceac0.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A recursive spin lock: the owning thread id and the number of holds.
class BSSpinLock
{
public:
    // noexcept: declared so in the merged skyrim_shared/world/TESObjectCELL_2c1720.h; the exception data of 0x2c8400 has no state for this call
    void Lock(std::uint32_t a_pauses = 0) noexcept;  // callee at 0x1b4d80

    // Gives back one hold; the last one frees the lock.
    void Unlock()
    {
        _mm_lfence();  // load fence before the owner is read
        std::uint32_t threadID = GetCurrentThreadId();
        if (owningThread == threadID) {
            if (lockCount == 1) {
                owningThread = 0;
                _mm_mfence();  // full fence after clearing the owner
                _InterlockedCompareExchange(&lockCount, 0, 1);  // frees the lock for other threads
            } else {
                _InterlockedDecrement(&lockCount);  // drops one hold of this thread
            }
        }
    }

    std::uint32_t owningThread;  // 00
    long          lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

class BSFadeNode;

class NiAVObject
{
public:
    enum Flag : std::uint32_t
    {
        kTopFadeNode = 1 << 14
    };

    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual BSFadeNode* AsFadeNode();  // 05

    std::uint8_t  unk008[0xEC];  // 008
    std::uint32_t flags;         // 0F4
    std::uint8_t  unk0F8[0x18];  // 0F8
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");

class NiNode : public NiAVObject
{
public:
    std::uint8_t unk110[0x18];  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSFadeNode : public NiNode
{
public:
    float         unk128;         // 128
    float         unk12C;         // 12C
    float         currentFade;    // 130
    std::uint8_t  unk134[0x24];   // 134
};
static_assert(offsetof(BSFadeNode, currentFade) == 0x130, "BSFadeNode::currentFade offset");
static_assert(sizeof(BSFadeNode) == 0x158, "BSFadeNode size");

class Actor : public TESObjectREFR
{
};

extern Actor* g_actor31df300;

// The memory context for work on the references of a cell.
constexpr std::uint32_t kCellReferenceContext = 0x6A;

// Shows the fade node of a reference at full strength.
class FadeInReference
{
public:
    // Sets the fade and marks the node as a top fade node when the 3D of the reference is a fade node.
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const
    {
        if (a_ref) {
            NiAVObject* object = a_ref->GetNiNode();
            if (object && object->AsFadeNode()) {
                static_cast<BSFadeNode*>(object)->currentFade = 1.0f;
                object->flags |= NiAVObject::kTopFadeNode;
            }
        }
        return BSContainer::ForEachResult::kContinue;
    }
};

// Runs one update on the persistent references.
class PersistentReferenceUpdate
{
public:
    // Skips the actor in g_actor31df300 and the references that are not persistent.
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const
    {
        if (a_ref && a_ref.get() != g_actor31df300 && a_ref->IsPersistent()) {
            a_ref->Function17fcd0(0, true);
        }
        return BSContainer::ForEachResult::kContinue;
    }
};

class TESObjectCELL
{
public:
    void Function2bfb10();  // compared: 0x2bfb10
    void Function2c8400();  // compared: 0x2c8400

    std::uint8_t       unk000[0x90];  // 000
    CellReferenceTable references;    // 090
    std::uint8_t       unk0B8[0x68];  // 0B8
    BSSpinLock         spinLock;      // 120
};
static_assert(offsetof(TESObjectCELL, references) == 0x90, "TESObjectCELL::references offset");
static_assert(offsetof(TESObjectCELL, spinLock) == 0x120, "TESObjectCELL::spinLock offset");
