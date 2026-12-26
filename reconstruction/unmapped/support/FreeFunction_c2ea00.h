// Source exposure: mixed (declarations from the sibling decompilation through the included header; the pinned image listing).
// Code origin: written from the pinned image listing; the record types come from the merged Globals_c2e960.h; the search follows FreeFunction_c2fa00 in open pull request 4298 (commit cd256d2f7d, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Callbackc2ea00, Callbackc2ea60, Functionc901e0, kNoOwner, a_header, a_entry, a_owner, a_index, index: GUESS(low)
// D3FE10Header, D3FE10Entry, D3FE10Agent, m_pAgents, m_iOwnerObjectOffset, m_numAgents, m_iNumberOfEntries: from unmapped/support/Globals_c2e960.h, declared there without labels of their own; by its exposure line their names come from the sibling it credits, momusdigital/fnv_decomp@2b07cb3e (CC0-1.0)
#pragma once

#include <cstdint>

#include "Globals_c2e960.h"

void Functionc901e0(D3FE10Entry* a_entry, std::int32_t a_index);  // callee at 0xc901e0, presumably removes one element

// The addresses of both are stored in one table of callbacks (the function at 0xc2eb40 fills it).
void Callbackc2ea00(D3FE10Header* a_header, D3FE10Entry* a_entry, std::uint16_t a_owner);  // compared: 0xc2ea00
void Callbackc2ea60(void*, D3FE10Entry* a_entry, std::uint16_t a_owner);                   // compared: 0xc2ea60
