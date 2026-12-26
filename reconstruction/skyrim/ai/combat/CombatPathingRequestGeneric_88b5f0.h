// Source exposure: mixed (the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing after the merged unit 0x8f0700 (unmapped/support/Obj8f0700), which has the same steps.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingRequestGeneric_88b5f0: EXE_RTTI STANDIN; the pathing request with the goal policy CombatPathingGoalPolicyRetreat and the search policy CombatPathingSearchPolicyStandard, with the address added; the merged declarations of the template do not have this function's meaning
// Slot01, Function0ce2240, Function889a80, Function861130, a_hash, a_name, a_flag: GUESS(low)
#pragma once

#include <cstdint>

// Hashes a name into a_hash.
void Function0ce2240(std::uint32_t& a_hash, const char* a_name, bool a_flag);  // callee at 0xce2240
std::uint32_t Function889a80();  // callee at 0x889a80
std::uint32_t Function861130();  // callee at 0x861130

// A combat path request for a retreat; partial view.
class CombatPathingRequestGeneric_88b5f0
{
public:
    virtual ~CombatPathingRequestGeneric_88b5f0();  // 00
    virtual std::uint32_t Slot01();                 // 01; compared: 0x88b5f0; guess: a key for this type of request
};
