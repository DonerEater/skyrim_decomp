// Source exposure: mixed (this project's unit for 0x41e5a0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// DefaultObjects154440: GUESS(low) STANDIN
// TESForm, unk000, objects, present, Function154440, a_index, table: GUESS(low)
#pragma once

#include <cstdint>

class TESForm;

// guess: the default objects of the game by their numbers.
class DefaultObjects154440
{
public:
    DefaultObjects154440();   // callee at 0x31b830
    ~DefaultObjects154440();

    std::uint64_t unk000[4];     // 000
    TESForm*      objects[372];  // 020
    bool          present[372];  // BC0
};

// guess: gives one of the default objects by its number, or null when there is none.
TESForm* Function154440(int a_index);
