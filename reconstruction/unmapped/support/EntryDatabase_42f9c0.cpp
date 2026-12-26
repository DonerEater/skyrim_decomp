// Source exposure: mixed (this project's unit for 0xbc8c30; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x42f9c0 EntryDatabase_42f9c0<EntryKindA_42f9c0>::Request
// 0x42fa60 EntryDatabase_42f9c0<EntryKindB_42fa60>::Request
#include "EntryDatabase_42f9c0.h"

// Asks for a resource by its path.
template <class Kind>
RequestResult EntryDatabase_42f9c0<Kind>::Request(const char* a_path, EntryHandle_bc8c30& a_result, bool a_allowSearch,
                                                  std::uint32_t a_priority, const RequestArguments_bc8c30& a_arguments)
{
    return table.FindAndRequest(a_path, a_result, a_allowSearch, a_priority, a_arguments);
}

template RequestResult EntryDatabase_42f9c0<EntryKindA_42f9c0>::Request(const char*, EntryHandle_bc8c30&, bool, std::uint32_t, const RequestArguments_bc8c30&);
template RequestResult EntryDatabase_42f9c0<EntryKindB_42fa60>::Request(const char*, EntryHandle_bc8c30&, bool, std::uint32_t, const RequestArguments_bc8c30&);
