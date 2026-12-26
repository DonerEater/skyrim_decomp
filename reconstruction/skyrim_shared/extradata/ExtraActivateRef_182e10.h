// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_f4.cpp:498
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00aa0000_od_ob1_variant.cpp:8368 resembles CopyBytes (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:48139 resembles CopyBytes (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSExtraData::GetType, BSExtraData::next, ExtraActivateRef::parents, ExtraActivateRef::activateFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraActivateRef::Copy: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ObjectRefHandle, CopyBytes, ACTIVATE_REF, ACTIVATE_REF::operator new, ACTIVATE_REF::activateRef, ACTIVATE_REF::activateDelay, ActivateRefList, ActivateRefList::operator new, ActivateRefList::IsEmpty, ActivateRefList::AddHead, ActivateRefList::item, ActivateRefList::next: GUESS(low)
// g_invalidHandle219e55c: GUESS(low); data named after its use, with its address
// Function182d20: GUESS(low); placeholders, purpose unknown
// BSExtraData, ExtraActivateRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// ObjectRefHandle::handle: GUESS(low)
// a_target, a_source, a_size, a_item, a_list, a_other: GUESS(low)
// ExtraActivateRef::Copy: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of Copy, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_f4.cpp:498 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

// The handle of a placed object; it starts as the shared empty handle.
class ObjectRefHandle
{
public:
    // NOTE: a quirk of the original. The handle is set to zero and then overwritten at once.
    ObjectRefHandle() : handle(0) { handle = g_invalidHandle219e55c; }

    std::uint32_t handle;  // 00
};

// Copies a block of plain data of the given size. The helper is a guess; a merged unit has one of the same kind
// (CopyKeyBytes in gamebryo/nianimation/NiRotKey_f8f6e0.h).
inline void CopyBytes(void* a_target, const void* a_source, std::size_t a_size)
{
    std::memcpy(a_target, a_source, a_size);
}

// A reference that activates its owner, and after how long.
struct ACTIVATE_REF
{
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    ACTIVATE_REF() : activateDelay(0.0f) {}

    ObjectRefHandle activateRef;    // 00
    float           activateDelay;  // 04
};
static_assert(sizeof(ACTIVATE_REF) == 0x8, "ACTIVATE_REF size");

// A list that holds its first item itself.
class ActivateRefList
{
public:
    explicit ActivateRefList(ACTIVATE_REF* a_item) : item(a_item), next(nullptr) {}

    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    bool IsEmpty() const { return !next && !item; }

    // Puts an item in front.
    void AddHead(ACTIVATE_REF* const& a_item)
    {
        if (!a_item) {
            return;
        }
        if (item) {
            ActivateRefList* const node = new ActivateRefList(item);
            node->next = next;
            next = node;
        }
        item = a_item;
    }

    ACTIVATE_REF*    item;  // 00
    ActivateRefList* next;  // 08
};

void Function182d20(ActivateRefList* a_list);  // callee at 0x182d20

class BSExtraData
{
public:
    virtual ~BSExtraData();                // 00
    virtual std::uint32_t GetType() const;  // 01

    BSExtraData* next;  // 08
};

// The references that activate an object.
class ExtraActivateRef : public BSExtraData
{
public:
    void Copy(BSExtraData* a_other);

    ActivateRefList parents;        // 10
    std::uint8_t    activateFlags;  // 20
};
static_assert(offsetof(ExtraActivateRef, activateFlags) == 0x20, "activateFlags offset");
