// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; RemoveRange follows the merged unmapped/support/Array2d6000.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler::formArrays: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24); the callee at 0xce0980, which the merged bscore/Unlockce0980.h declares as Unlockce0980::Functionce0980
// TESDataHandler_1ba8e0, TESDataHandler_1ba8e0::RemoveForm, FormArray1ba8e0, IndexOf, RemoveRange, data, capacity, unk0C, size, unk14, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/Unlockce0980.h"

class TESForm;

// An unordered array of forms: a removed form is replaced from the end.
struct FormArray1ba8e0
{
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // Returns the position of the form, or kNotFound.
    std::uint32_t IndexOf(const TESForm* a_form) const
    {
        std::uint32_t index = kNotFound;
        for (std::uint32_t i = 0; i < size && index == kNotFound; ++i) {
            if (data[i] == a_form) {
                index = i;
            }
        }
        return index;
    }

    // Moves forms from the end into the gap; the shared helper does the copying.
    void RemoveRange(std::uint32_t a_first, std::uint32_t a_number)
    {
        const std::uint32_t after = size - a_first - a_number;
        const std::uint32_t moved = after < a_number ? after : a_number;
        Unlockce0980::Functionce0980(&size, data, a_first, size - moved, moved, sizeof(TESForm*));
        size -= a_number;
    }

    TESForm** data;          // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(FormArray1ba8e0) == 0x18, "form array size");

// The merged TESDataHandler views do not type the form arrays.
class TESDataHandler_1ba8e0
{
public:
    void RemoveForm(std::uint8_t a_formType, const TESForm* a_form);  // compared: 0x1ba8e0

    std::uint8_t unk00[0x10];         // 00
    FormArray1ba8e0 formArrays[138];  // 10
};
static_assert(offsetof(TESDataHandler_1ba8e0, formArrays) == 0x10, "formArrays offset");
