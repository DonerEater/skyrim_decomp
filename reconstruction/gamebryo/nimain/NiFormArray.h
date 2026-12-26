// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names through a merged header; the public Fallout 4 sibling, named by the origin check only; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; RemoveAt moved here from skyrim/camera/BGSCameraPath_3174b0.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFormArray: STANDIN EXE_RTTI; its type descriptor lists the large array of forms as its base, and the primitive array between them is left out
// NiFormArray::GetFormAt: CRASHLOGGER_PDB(59818@2026.10.24)
// GetIndexForForm, InsertFormAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); taken from the merged skyrim/camera/BGSCameraPath_316990.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_0_o2.cpp:431 resembles NiFormArray::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SetGrowStep, RemoveAt, removed, kNoIndex, a_step, a_index, a_form, a_size: GUESS(low)
// NiTLargeArray, NiTMallocInterface, TESForm: from NiTLargeArray_24af00.h, labelled there; MemoryManager: from MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiTLargeArray_24af00.h"

// An array of forms, some of whose slots can be empty.
class NiFormArray : public NiTLargeArray<TESForm*, NiTMallocInterface<TESForm*>>
{
public:
    // What GetIndexForForm gives when the form is not there.
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    // Arrays made on their own come from the engine's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t GetIndexForForm(TESForm* a_form) const;               // callee at 0x24aea0
    void          InsertFormAt(std::uint32_t a_index, TESForm* a_form);  // callee at 0x24acc0

    TESForm* GetFormAt(std::uint32_t a_index);  // callee at 0x24aee0

    // Sets the number of places by which the array grows.
    void SetGrowStep(std::uint32_t a_step) { step = a_step; }

    // Empties one slot and gives up the last slot when that is the one.
    void RemoveAt(std::uint32_t a_index)
    {
        if (a_index < used) {
            TESForm* removed = items[a_index];
            items[a_index] = nullptr;
            if (removed) {
                --occupied;
            }
            if (a_index == used - 1) {
                --used;
            }
        }
    }
};
static_assert(sizeof(NiFormArray) == 0x20, "NiFormArray size");
