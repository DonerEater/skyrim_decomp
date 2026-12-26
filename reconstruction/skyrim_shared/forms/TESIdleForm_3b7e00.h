// Source exposure: mixed (community headers; CrashLogger PDB names; sibling names through NiFormArray.h; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESIdleForm: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm: from declarations/TESForm.h; NiFormArray and its members: from gamebryo/nimain/NiFormArray.h, labelled there
// TESIdleForm::RemoveChildAtIndex, TESIdleForm::childIdles, TESIdleForm::parentIdle: CRASHLOGGER_PDB(59818@2026.10.24)
// TESIdleForm::previousIdle: CRASHLOGGER_PDB(59818@2026.10.24)
// TESIdleForm::GetChild, GetChildIndex, InsertChild, unknown20, index, result, a_index, a_after, a_child: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"
#include "gamebryo/nimain/NiFormArray.h"

class TESIdleForm : public TESForm
{
public:
    TESIdleForm* GetChild(std::uint32_t a_index) const
    {
        TESIdleForm* result = nullptr;
        if (childIdles) {
            result = static_cast<TESIdleForm*>(childIdles->GetFormAt(a_index));
        }
        return result;
    }

    void RemoveChildAtIndex(std::uint32_t a_index);  // compared: 0x3b7e00

    // Gives the place of a child, or kNoIndex.
    std::uint32_t GetChildIndex(TESIdleForm* a_child) const
    {
        std::uint32_t index = NiFormArray::kNoIndex;
        if (childIdles) {
            index = childIdles->GetIndexForForm(a_child);
        }
        return index;
    }

    // Puts a child behind a_after, or in front of all when a_after is null, and links it with its neighbours.
    // NOTE: if a_after is given but not found, also because there is no list yet, the child goes one place past the used
    // ones. The place before it stays empty, so the child has no previous one. The original does it too.
    void InsertChild(TESIdleForm* a_after, TESIdleForm* a_child);  // compared: 0x3b7cd0

    std::uint8_t unknown20[0x10];  // 20
    NiFormArray* childIdles;       // 30
    TESIdleForm* parentIdle;       // 38
    TESIdleForm* previousIdle;     // 40
};
static_assert(offsetof(TESIdleForm, childIdles) == 0x30, "TESIdleForm::childIdles offset");
static_assert(offsetof(TESIdleForm, previousIdle) == 0x40, "TESIdleForm::previousIdle offset");
