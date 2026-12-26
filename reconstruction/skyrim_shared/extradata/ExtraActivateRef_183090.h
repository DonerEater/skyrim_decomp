// Source exposure: mixed (sibling sources; community headers; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ExtraActivateRef::GetData and CountSimpleListItems, from the cited CC0 sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_f4_mbsuntypedpointerhandle.cpp:172
// ExtraActivateRef, ExtraActivateRef::IsNotEqual, ExtraActivateRef::parents, ExtraActivateRef::activateFlags, a_rhs, REF_ACTIVATE_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The CrashLogger names call this address ExtraActivateRef::IsEqual; the function returns true when the data differ, so the community name is used
// ExtraActivateRef::GetData, apRef, REF_ACTIVATE_DATA::hActivateRef, REF_ACTIVATE_DATA::fActivateDelay, CountSimpleListItems, arList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk21, unk22, unk24: GUESS(low)
// BSExtraData, BSPointerHandle, BSSimpleList, TESObjectREFR: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_183090.h"
#include "../refs/TESObjectREFR_194880.h"

struct REF_ACTIVATE_DATA
{
    BSPointerHandle<TESObjectREFR> hActivateRef;  // 0
    float fActivateDelay;                         // 4
};
static_assert(sizeof(REF_ACTIVATE_DATA) == 0x8, "REF_ACTIVATE_DATA size");

// Counts the nodes of a list that hold an item.
template <class T>
inline std::uint32_t CountSimpleListItems(const BSSimpleList<T>& arList)
{
    std::uint32_t count = 0;
    for (const BSSimpleList<T>* node = &arList; node; node = node->GetNext()) {
        if (node->GetItem()) {
            ++count;
        }
    }
    return count;
}

class ExtraActivateRef : public BSExtraData
{
public:
    bool IsNotEqual(const BSExtraData* a_rhs) const override;  // compared: 0x183090

    // Finds the entry of a reference, or nothing.
    const REF_ACTIVATE_DATA* GetData(TESObjectREFR* apRef) const
    {
        const REF_ACTIVATE_DATA* found = nullptr;
        if (apRef) {
            const BSPointerHandle<TESObjectREFR> handle = apRef->GetHandle();
            for (const BSSimpleList<REF_ACTIVATE_DATA*>* node = &parents; node && !node->IsEmpty(); node = node->GetNext()) {
                const REF_ACTIVATE_DATA* data = node->GetItem();
                if (data->hActivateRef.handle == handle.handle) {
                    found = data;
                    break;
                }
            }
        }
        return found;
    }

    BSSimpleList<REF_ACTIVATE_DATA*> parents;  // 10
    std::uint8_t activateFlags;                // 20
    std::uint8_t unk21;                        // 21
    std::uint16_t unk22;                       // 22
    std::uint32_t unk24;                       // 24
};
static_assert(sizeof(ExtraActivateRef) == 0x28, "ExtraActivateRef size");
static_assert(offsetof(ExtraActivateRef, parents) == 0x10, "ExtraActivateRef::parents position");
static_assert(offsetof(ExtraActivateRef, activateFlags) == 0x20, "ExtraActivateRef::activateFlags position");
