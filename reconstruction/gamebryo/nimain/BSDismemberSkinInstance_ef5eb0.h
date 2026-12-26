// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via gamebryo/nimain/BSGeometry.h and bscore/MemoryManager.h; a Fallout 4 symbol-file name via bscore/MemoryManager.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// NiSkinInstance, NiCloningProcess: declared and labelled in the included gamebryo/nimain/BSGeometry.h and gamebryo/nimain/NiObject.h
// MemoryManager, Instance, Allocate: declared and labelled in the included bscore/MemoryManager.h
// numPartitions, partitions, unk98: CRASHLOGGER_PDB(59818@2026.10.24); offsets 0x88, 0x90 and 0x98 as in the record, which types numPartitions as int while the code compares and widens it unsigned
// Data, editorVisible, startNetBoneSet, slot, UpdateDismemberPartion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names of NG's BSDismemberSkinInstance (include/RE/B/BSDismemberSkinInstance.h), its nested Data and a member, used here on the placeholder; guess: the callee at 0x21fe10 (on main as Function21fe10 in unmapped/support/FreeFunction_21fe10.h) is bound to UpdateDismemberPartion by its arguments only
// BSDismemberSkinInstance_ef5eb0: GUESS(low) STANDIN; a partial view of the dismember skin instance, which derives from NiSkinInstance
// unk10: GUESS(low); the base skin instance's own members, which the shared stand-in base leaves undeclared and this code does not read
// CopyMembers, a_dest, a_process, a_slot, a_enable, i: GUESS(low)
// NiSkinInstance_CopyMembers_f09600, a_src: GUESS(low); the base class's member copy, which gamebryo/nimain/NiSkinInstance_f09600.h declares as NiSkinInstance::CopyMembers; that header's NiSkinInstance conflicts with the empty one of the included BSGeometry.h, so it is written here as a free function
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/BSGeometry.h"

// Copies the base skin instance's members into the clone.
void NiSkinInstance_CopyMembers_f09600(NiSkinInstance* a_src, NiSkinInstance* a_dest, NiCloningProcess& a_process);

class BSDismemberSkinInstance_ef5eb0 : public NiSkinInstance
{
public:
    // One body part of the skin: whether it is shown, whether it starts a bone set, and its body slot.
    struct Data
    {
        Data() : editorVisible(false), startNetBoneSet(false), slot(0) {}

        static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        bool          editorVisible;    // 00
        bool          startNetBoneSet;  // 01
        std::uint16_t slot;             // 02
    };
    static_assert(sizeof(Data) == 0x4, "BSDismemberSkinInstance_ef5eb0::Data size");

    void CopyMembers(BSDismemberSkinInstance_ef5eb0* a_dest, NiCloningProcess& a_process);  // compared: 0xef5eb0

    // Shows or hides every partition of one body slot.
    void UpdateDismemberPartion(std::uint16_t a_slot, bool a_enable);  // callee at 0x21fe10

    std::uint8_t  unk10[0x78];    // 10
    std::uint32_t numPartitions;  // 88
    Data*         partitions;     // 90
    bool          unk98;          // 98
};
static_assert(offsetof(BSDismemberSkinInstance_ef5eb0, numPartitions) == 0x88, "BSDismemberSkinInstance_ef5eb0::numPartitions offset");
static_assert(offsetof(BSDismemberSkinInstance_ef5eb0, unk98) == 0x98, "BSDismemberSkinInstance_ef5eb0::unk98 offset");
