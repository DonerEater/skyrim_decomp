// Source exposure: mixed (declarations from the sibling decompilation through the included header; the pinned image listing).
// Code origin: written from the pinned image listing; the record types come from the merged Globals_c2e960.h; the search follows FreeFunction_c2fa00 in open pull request 4298 (commit cd256d2f7d, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc2ea00 Callbackc2ea00
// 0xc2ea60 Callbackc2ea60
// Adapted bodies: the search loop of both functions after Callbackc2fa00 of FreeFunction_c2fa00 in open pull request 4298 (commit cd256d2f7d, same contributor, CC0-1.0)
#include "FreeFunction_c2ea00.h"

constexpr std::uint16_t kNoOwner = 0xFFFF;

// Looks for the first element with the given value, passes its index to the callee and lowers the count in the header by one.
void Callbackc2ea00(D3FE10Header* a_header, D3FE10Entry* a_entry, std::uint16_t a_owner)
{
    for (std::int32_t index = 0; index < a_entry->m_numAgents; ++index) {
        if (a_entry->m_pAgents[index].m_iOwnerObjectOffset == a_owner) {
            Functionc901e0(a_entry, index);
            --a_header->m_iNumberOfEntries;
            return;
        }
    }
}

// Gives the value to the first element that has none yet; does nothing when every element has one.
void Callbackc2ea60(void*, D3FE10Entry* a_entry, std::uint16_t a_owner)
{
    for (std::int32_t index = 0; index < a_entry->m_numAgents; ++index) {
        if (a_entry->m_pAgents[index].m_iOwnerObjectOffset == kNoOwner) {
            a_entry->m_pAgents[index].m_iOwnerObjectOffset = a_owner;
            return;
        }
    }
}
