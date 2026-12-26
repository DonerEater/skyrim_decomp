// Source exposure: mixed (sibling sources; the executable's RTTI; the pinned image listing; the sources the included header names).
// Code origin: adapted from the cited sibling bodies and corrected against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BGSQueuedObjectUpgrade::Perform, EntryBase::IsLoaded, BGSTerrainNode::GetChild, PushReleased and BtoHandle, all from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_8_o2.cpp:926 (CC0-1.0); BtoHandle::Release follows the handle destructor of the merged BGSQueuedObjectDowngrade_51b280.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_8_o2.cpp:926
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_e_o2.cpp:105 (the release of an entry, read for comparison)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_5_o2.cpp:72 resembles EntryBase::IsLoaded (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_5_f4.cpp:177 resembles BGSTerrainNode::GetChild (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSQueuedObjectUpgrade, BGSQueuedTerrainUpdate: EXE_RTTI
// Perform, NewBlocks, bBlockExists, pNode, BGSDistantObjectBlock, Attach, BGSTerrainNode, GetChild, hObjects, pChildren, uiFlags, UnloadData, CONTENT_TYPE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSResource, EntryBase, STATE_MASK, STATE_LOADED, STATE_READY, IsLoaded, uiCtrl, BtoEntry, pData, pEntry, BtoHandle, Release, MoveTo, QEntry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PushReleased: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a member of its queue class there
// apEntry, arTarget, auiIndex, pNew, pOld, pDB, pChild, uiState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_entryDB31eeb80: GUESS(low); the type follows the cited sibling, whose handle uses the database of the object blocks here; merged units call this global g_queuedTaskManager31eeb80 or g_subsystemB31eeb80
// Function509820, a_queues, a_index: GUESS(low); Push of a stand-in class in the merged unit unmapped/support/Obj509820.h
// BtoReleaseQueues, kLastUse, kObjects, kChildCount, kObjectStateMask, kObjectState40, kObjectState80, ObjectState, SetObjectState, a_state, a_type, current, expected, done, unk00 to unk44, Unk_01 to Unk_05: GUESS(low)
// EntryDB, EntryQueueRing, EntryOf, BGSBtoDB::DBTraits: from bssystem/EntryDB_246390.h, labelled there
// BGSQueuedTerrainUpdate::kind, BGSQueuedTerrainUpdate::cancelled: GUESS(low); as in the merged BGSQueuedObjectDowngrade_51b280.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bssystem/EntryDB_246390.h"

// A block of distant objects.
class BGSDistantObjectBlock
{
public:
    void Attach();  // callee at 0x505710
};

namespace BSResource
{
// A database entry: its load state and its use count share one word.
struct EntryBase
{
    enum : long
    {
        STATE_MASK = 0x70000000,
        STATE_LOADED = 0x30000000,
        STATE_READY = 0x40000000,
        kLastUse = STATE_LOADED | 1
    };

    // Whether the resource is loaded or ready.
    bool IsLoaded() const
    {
        const std::uint32_t uiState = uiCtrl & STATE_MASK;
        return uiState == STATE_LOADED || uiState == STATE_READY;
    }

    std::uint8_t unk00[0xC];  // 00
    // volatile: other threads change the word with interlocked operations; declared so in the merged BGSQueuedObjectDowngrade_51b280.h too
    volatile long uiCtrl;  // 0C
};
}

// The database entry of an object block.
struct BtoEntry : public BSResource::EntryBase
{
    std::uint8_t           unk10[0x18];  // 10
    BGSDistantObjectBlock* pData;        // 28
};

// The release queues of the database of object blocks.
using BtoReleaseQueues = BSResource::EntryQueueRing<BSResource::EntryOf<BGSBtoDB::DBTraits>, BGSBtoDB::DBTraits::kReleaseQueues>;

void Function509820(BtoReleaseQueues* a_queues, BtoEntry* apEntry, std::uint32_t a_index);  // callee at 0x509820; the low bit of a_index picks the queue

// Puts a released entry on the queue behind the one whose turn it is.
inline void PushReleased(BtoReleaseQueues& a_queues, BtoEntry* apEntry) { Function509820(&a_queues, apEntry, a_queues.uiTurn + 1); }

extern BSResource::EntryDB<BGSBtoDB::DBTraits>* g_entryDB31eeb80;  // rva: 0x31eeb80

// A counted reference to the database entry of an object block. Partial view: the destructor, which gives the entry back, is left out.
class BtoHandle
{
public:
    // Gives up one use of an entry; the last one marks it as unused and puts it on the release queue.
    static void Release(BtoEntry* apEntry)
    {
        BSResource::EntryDB<BGSBtoDB::DBTraits>* const pDB = g_entryDB31eeb80;
        long current = apEntry->uiCtrl;
        bool done;
        do {
            const long expected = current;
            if (expected == BSResource::EntryBase::kLastUse) {
                // Interlocked update: the word is shared between threads.
                current = _InterlockedCompareExchange(&apEntry->uiCtrl, BSResource::EntryBase::STATE_READY, expected);
                if (current == expected) {
                    PushReleased(pDB->releaseQueues, apEntry);
                    return;
                }
                done = false;
            } else {
                // Interlocked update: the word is shared between threads.
                current = _InterlockedCompareExchange(&apEntry->uiCtrl, expected - 1, expected);
                done = current == expected;
            }
        } while (!done);
    }

    // Hands this handle's entry over to arTarget and leaves this one empty.
    void MoveTo(BtoHandle& arTarget)
    {
        BtoEntry* const pNew = pEntry;
        BtoEntry* const pOld = arTarget.pEntry;
        if (pNew != pOld) {
            pEntry = nullptr;
            arTarget.pEntry = pNew;
            if (pOld) {
                Release(pOld);
            }
        }
    }

    bool      IsLoaded() const { return pEntry && pEntry->IsLoaded(); }
    BtoEntry* QEntry() const { return pEntry; }

private:
    BtoEntry* pEntry;  // 00
};

// One node of the distant terrain; four children cover the quarters of its area.
class BGSTerrainNode
{
public:
    enum CONTENT_TYPE
    {
        kObjects = 2
    };

    // guess: one bit of this group is set at a time and tells what the node's objects are doing.
    enum ObjectState : std::uint32_t
    {
        kObjectState40 = 0x40,
        kObjectState80 = 0x80,
        kObjectStateMask = 0x1E0
    };

    void UnloadData(CONTENT_TYPE a_type);  // callee at 0x5186a0

    // The child of that number, or null when the node has no children.
    BGSTerrainNode* GetChild(unsigned int auiIndex) { return pChildren ? &pChildren[auiIndex] : nullptr; }

    // Leaves only a_state set in the group of object states.
    void SetObjectState(ObjectState a_state)
    {
        uiFlags &= ~kObjectStateMask;
        uiFlags |= a_state;
    }

    std::uint64_t   unk00[2];   // 00
    BtoHandle       hObjects;   // 10
    std::uint64_t   unk18[3];   // 18
    BGSTerrainNode* pChildren;  // 30
    std::uint64_t   unk38;      // 38
    std::uint32_t   uiFlags;    // 40
    std::uint32_t   unk44[3];   // 44
};
static_assert(sizeof(BGSTerrainNode) == 0x50, "terrain node size");
static_assert(offsetof(BGSTerrainNode, uiFlags) == 0x40, "terrain node flags offset");

// The slots are those of the class's virtual table; the ones without a name are placeholders.
class BGSQueuedTerrainUpdate
{
public:
    virtual ~BGSQueuedTerrainUpdate();  // 00
    virtual void Unk_01() = 0;          // 01
    virtual void Perform() = 0;         // 02
    virtual void Unk_03() = 0;          // 03
    virtual void Unk_04() = 0;          // 04
    virtual void Unk_05() = 0;          // 05

    BGSTerrainNode* pNode;      // 08
    std::uint32_t   kind;       // 10
    bool            cancelled;  // 14
    std::uint8_t    unk15[3];   // 15
};
static_assert(sizeof(BGSQueuedTerrainUpdate) == 0x18, "BGSQueuedTerrainUpdate size");

class BGSQueuedObjectUpgrade : public BGSQueuedTerrainUpdate
{
public:
    static constexpr unsigned int kChildCount = 4;

    void Perform() override;  // 02, compared: 0x51b040

    BtoHandle    NewBlocks[kChildCount];     // 18
    bool         bBlockExists[kChildCount];  // 38
    std::uint8_t unk3C[4];                   // 3C
};
static_assert(offsetof(BGSQueuedObjectUpgrade, NewBlocks) == 0x18, "BGSQueuedObjectUpgrade::NewBlocks offset");
static_assert(sizeof(BGSQueuedObjectUpgrade) == 0x40, "BGSQueuedObjectUpgrade size");
