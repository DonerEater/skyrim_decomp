// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Form_954a20, Entry_954a20, EntryArray_954a20, EntryComparator_954a20, SwapEntries_954a20, Function954a20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Form_954a20 {
    std::uint8_t unk00[0x14];  // 0x00
    std::uint32_t formID;      // 0x14
};
static_assert(offsetof(Form_954a20, formID) == 0x14, "formID offset");

struct Entry_954a20 {
    const char* GetName();  // callee at 0x956da0

    std::uint8_t unk00[0x18];  // 0x00
    Form_954a20* form;         // 0x18
};
static_assert(offsetof(Entry_954a20, form) == 0x18, "form offset");

struct EntryArray_954a20 {
    Entry_954a20*& operator[](std::uint32_t a_index)
    {
        return data[a_index];
    }

    Entry_954a20** data;  // 0x00
};

struct EntryComparator_954a20 {
    std::int32_t operator()(Entry_954a20* const& a_lhs, Entry_954a20* const& a_rhs) const
    {
        const char* const rhsName = a_rhs->GetName();
        const char* const lhsName = a_lhs->GetName();
        const std::int32_t cmp = _stricmp(lhsName, rhsName);
        if (cmp != 0) {
            return cmp;
        }
        const std::uint32_t lhsId = a_lhs->form->formID;
        const std::uint32_t rhsId = a_rhs->form->formID;
        if (lhsId < rhsId) {
            return -1;
        }
        if (lhsId > rhsId) {
            return 1;
        }
        return 0;
    }
};

// Partitions an entry pointer array range around the first element by case-insensitive name then form ID.
std::uint32_t Function954a20(EntryArray_954a20& a_arr, const EntryComparator_954a20& a_comp, std::uint32_t a_lo, std::uint32_t a_hi);  // compared: 0x954a20
