// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via gamebryo/nimain/BSGeometry.h; CrashLogger PDB names and a Fallout 4 symbol-file name via the included BSDismemberSkinInstance_ef5eb0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// NiAVObject, BSGeometry, NiSkinInstance, NiRTTILink, NiPointer, GetRTTI, AsGeometry, skinInstance, flags, parent, pointer: declared and labelled in the included gamebryo/nimain/BSGeometry.h, NiAVObject.h and NiObject.h
// BSDismemberSkinInstance_ef5eb0, Data, slot, UpdateDismemberPartion: declared and labelled in the included BSDismemberSkinInstance_ef5eb0.h
// numPartitions, partitions: CRASHLOGGER_PDB(59818@2026.10.24); members declared in the included BSDismemberSkinInstance_ef5eb0.h, at the record's offsets 0x88 and 0x90
// NiRTTI_BSDismemberSkinInstance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the type information of the dismember skin instance, declared with the name and type of gamebryo/nimain/FreeFunction_38a660.h
// kHidden: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG's NiAVObject flag name for bit 0
// BSDynamicTriShape_3cc770: GUESS(low) STANDIN; the file stem; the function is a free helper over any scene object and its owner is not known
// UpdatePartitionsForSlot, IsKindOf_3cc770, BipedSlot_3cc770, index, unk000, a_object, a_slot, a_hide, a_type, rtti, skin, dismember, total, list, i, bodySlot: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSDismemberSkinInstance_ef5eb0.h"

extern const NiRTTILink NiRTTI_BSDismemberSkinInstance;

// guess: the owner of a biped slot number, counted from the first body slot.
struct BipedSlot_3cc770
{
    std::uint8_t  unk000[0x130];  // 000
    std::uint32_t index;          // 130
};

// Whether the object's run-time type is the given type or derives from it.
inline bool IsKindOf_3cc770(const NiObject* a_object, const NiRTTILink* a_type)
{
    // The shared NiRTTI declares no parent link; the linked view of the record does.
    for (const NiRTTILink* rtti = reinterpret_cast<const NiRTTILink*>(a_object->GetRTTI()); rtti; rtti = rtti->parent) {
        if (rtti == a_type) {
            return true;
        }
    }
    return false;
}

struct BSDynamicTriShape_3cc770
{
    static constexpr std::uint32_t kHidden = 1u << 0;

    static void UpdatePartitionsForSlot(NiAVObject* a_object, const BipedSlot_3cc770* a_slot, bool a_hide);  // compared: 0x3cc770
};
