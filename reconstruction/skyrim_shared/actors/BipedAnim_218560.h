// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body of the function was read, except NiTPointerList::GetNext, which follows a solved unit
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTListItem, NiTListItem::next, NiTListItem::prev, NiTListItem::element, NiTPointerList, NiTPointerList::head, NiTPointerList::tail: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiIntegerExtraData, NiIntegerExtraData::value: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSDecalPlacementVectorExtraData: CRASHLOGGER_PDB(59818@2026.10.24); its base class is the one in the executable's run-time type information
// NiTPointerList::Find: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the call in the cited body, the body here is from the listing
// NiTPointerList::GetNext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through bsshader/ShadowSceneNode_1539b10.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_004a0000_od.cpp:3984
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:46326 (NiTPointerList::GetNext)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_b_o2.cpp:136 resembles NiTPointerList::GetNext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSDecalPlacementVectorExtraData::shapes, NiTPointerList::count, a_element, a_pos, unk20: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/FixedStrings_1544f0.h"
#include "../../gamebryo/nimain/NiObject_eeae90.h"
#include "BipedAnim_21a960.h"

template <class T>
struct NiTListItem
{
    NiTListItem* next;     // 00
    NiTListItem* prev;     // 08
    T            element;  // 10
};

// The engine's doubly linked pointer list.
template <class T>
class NiTPointerList
{
public:
    // The element at a position; moves the position to the next one.
    const T& GetNext(NiTListItem<T>*& a_pos) const
    {
        const T& element = a_pos->element;
        a_pos = a_pos->next;
        return element;
    }

    // The position of an element, or null when the list does not hold it.
    NiTListItem<T>* Find(const T& a_element) const
    {
        NiTListItem<T>* pos = head;
        while (pos) {
            NiTListItem<T>* const current = pos;
            if (a_element == GetNext(pos)) {
                return current;
            }
        }
        return nullptr;
    }

    NiTListItem<T>* head;   // 00
    NiTListItem<T>* tail;   // 08
    std::uint32_t   count;  // 10
};

// Partial view: only its number.
class NiIntegerExtraData : public NiExtraData
{
public:
    std::int32_t value;  // 18
};

// Partial view: only the list at the end is named.
class BSDecalPlacementVectorExtraData : public NiIntegerExtraData
{
public:
    std::uint64_t               unk20[9];  // 20
    NiTPointerList<NiAVObject*> shapes;     // 68
};
static_assert(offsetof(BSDecalPlacementVectorExtraData, shapes) == 0x68, "BSDecalPlacementVectorExtraData::shapes offset");
