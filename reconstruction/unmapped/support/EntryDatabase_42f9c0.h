// Source exposure: mixed (this project's unit for 0xbc8c30; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// EntryKindA_42f9c0, EntryKindB_42fa60, FoundEntry_42f9c0, EntryTable_42f9c0, EntryDatabase_42f9c0: GUESS(low) STANDIN
// kNotFound_42f9c0, Kind, Find, a_id, a_entry, a_allowSearch, Request, a_path, a_result, a_priority, a_arguments, Lookup, FindAndRequest, entry, result, unk00, table: GUESS(low)
// RequestResult, kPending, ResourceID_ed3e80, EntryHandle_bc8c30, RequestArguments_bc8c30, g_waitForRequest2079500: from the included headers, labelled there
#pragma once

#include "../../gamebryo/nianimation/EntryDatabase_bc8c30.h"

#include <cstdint>

// The two kinds of entries.
struct EntryKindA_42f9c0
{
};

struct EntryKindB_42fa60
{
};

// An entry of the table. guess: it is found first, and the request then works on it.
class FoundEntry_42f9c0;

constexpr RequestResult kNotFound_42f9c0 = static_cast<RequestResult>(1);

template <class Kind>
class EntryTable_42f9c0
{
public:
    bool          Find(const ResourceID_ed3e80& a_id, FoundEntry_42f9c0*& a_entry, bool a_allowSearch);  // callees at 0x42dbd0 and 0x42dd50
    RequestResult Request(const char* a_path, FoundEntry_42f9c0* a_entry, EntryHandle_bc8c30& a_result,
                          std::uint32_t a_priority, const RequestArguments_bc8c30& a_arguments);  // callees at 0x42fb00 and 0x42fe60

    // Looks an entry up; the entry is null when there is none.
    bool Lookup(const ResourceID_ed3e80& a_id, FoundEntry_42f9c0*& a_entry, bool a_allowSearch)
    {
        a_entry = nullptr;
        return Find(a_id, a_entry, a_allowSearch);
    }

    // Requests the entry of a path; a hook runs when the resource is still being loaded.
    RequestResult FindAndRequest(const char* a_path, EntryHandle_bc8c30& a_result, bool a_allowSearch,
                                 std::uint32_t a_priority, const RequestArguments_bc8c30& a_arguments)
    {
        FoundEntry_42f9c0* entry;
        RequestResult      result = kNotFound_42f9c0;
        if (Lookup(ResourceID_ed3e80(a_path), entry, a_allowSearch)) {
            result = Request(a_path, entry, a_result, a_priority, a_arguments);
            if (result == kPending) {
                g_waitForRequest2079500();
            }
        }
        return result;
    }

    std::uint64_t unk00;  // 00
};

template <class Kind>
class EntryDatabase_42f9c0
{
public:
    RequestResult Request(const char* a_path, EntryHandle_bc8c30& a_result, bool a_allowSearch,
                          std::uint32_t a_priority, const RequestArguments_bc8c30& a_arguments);

    std::uint64_t           unk00[26];  // 00
    EntryTable_42f9c0<Kind> table;      // D0
};
