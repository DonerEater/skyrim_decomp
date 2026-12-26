// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Functionfc9dd0.
// Functionfc9dd0: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// arHandle, arArgs, kSleeper, dwMilliseconds: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// ModelHandle_fc9dd0, BSTAtomicValue_fc9dd0, BSSafeSleep_fc9dd0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// ModelArgs_fc9dd0: STANDIN GUESS(low)
// ModelEntry_fc9dd0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// Sleep, IsValid, DoSleep, pEntry, bPrepareAfterLoad, uiCtrl, lUserFlags, value, uiCounter, uiState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// The placement of the flags word of the model entry comes from the pinned image.
// unk00, unk08: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void Sleep(unsigned long dwMilliseconds);  // imported from Windows

// What the code uses of BSSafeSleep: uiCounter.
struct BSSafeSleep_fc9dd0
{
    // Starts with no sleeps counted.
    BSSafeSleep_fc9dd0() : uiCounter(0)
    {}
    // Sleeps for no time the first ten thousand calls and for one millisecond after that.
    void DoSleep()
    {
        if (uiCounter < 10000) {
            ++uiCounter;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }

    std::uint32_t uiCounter;  // 00
};
static_assert(sizeof(BSSafeSleep_fc9dd0) == 0x4, "BSSafeSleep_fc9dd0 size");

// What the code uses of BSTAtomicValue: value.
struct BSTAtomicValue_fc9dd0
{
    // volatile: evidence: the sibling momusdigital/f4_decomp source declares the control word as an atomic value of volatile long
    volatile long value;  // 00
};
static_assert(sizeof(BSTAtomicValue_fc9dd0) == 0x4, "BSTAtomicValue_fc9dd0 size");

// What the code uses of ModelEntry: uiCtrl and lUserFlags; the unknown members only keep the places.
struct ModelEntry_fc9dd0
{
    // Tells whether the masked bits of the control word are one of two accepted values.
    bool IsValid() const
    {
        std::uint32_t uiState = uiCtrl.value & 0x70000000u;
        return uiState == 0x30000000u || uiState == 0x40000000u;
    }

    std::uint64_t         unk00;       // 00
    std::uint32_t         unk08;       // 08
    BSTAtomicValue_fc9dd0 uiCtrl;      // 0C
    long                  lUserFlags;  // 10
};

// What the code uses of ModelHandle: pEntry.
struct ModelHandle_fc9dd0
{
    ModelEntry_fc9dd0* pEntry;  // 00
};

// What the code uses of ModelArgs: bPrepareAfterLoad; the unknown members only keep the places.
struct ModelArgs_fc9dd0
{
    std::uint64_t unk00;                  // 00
    std::uint8_t  bPrepareAfterLoad;      // 08
};

// When the arguments ask for it and the entry is valid, moves the entry's flags from 0 to 2 by way of 1, sleeping while another thread has them at 1, and does nothing more when they already are 2.
void Functionfc9dd0(ModelHandle_fc9dd0& arHandle, const ModelArgs_fc9dd0& arArgs);
