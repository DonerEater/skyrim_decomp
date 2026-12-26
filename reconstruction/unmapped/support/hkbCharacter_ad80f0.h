// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through bshavok/hkMemoryAllocator_aa3a70.h and bshavok/hkMemorySystem_abfb00.h, CrashLogger PDB layouts and CommonLibSSE-NG declarations; the Havok type name hkQsTransform, only declared here).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkbCharacter_ad80f0: GUESS(low) STANDIN; partial view of hkbCharacter (unmapped/support/hkbCharacter_ad7c90.h), whose header cannot be included with hkMemoryAllocator_aa3a70.h: both define hkMemoryAllocator
// poseLocal, deletePoseLocal: CRASHLOGGER_PDB(59818@2026.10.24); their types are guesses, as in unmapped/support/hkbCharacter_ad7c90.h
// Functionad80f0: GUESS(low) CRASHLOGGER_PDB(59818@2026.10.24); the PDB files the function under hkbCharacter, the name is a placeholder
// hkMemoryAllocator, sub_1409C7AF0: CRASHLOGGER_PDB(59818@2026.10.24); from bshavok/hkMemoryAllocator_aa3a70.h, labelled there
// TlsGetValue, g_hkMemoryRouterTlsSlot: from bshavok/hkMemorySystem_abfb00.h, labelled there
// hkMemoryRouter_ad80f0: GUESS(low) STANDIN; partial view of hkMemoryRouter, a class CrashLogger names (bshavok/hkbNode.h), whose header brings an hkMemoryAllocator without the function called here
// allocator58, unk00, unk98, unk9E, FreeToThreadHeapad80f0, a_block: GUESS(low)
// hkQsTransform: from bshavok/hkQsTransform.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkMemoryAllocator_aa3a70.h"
#include "bshavok/hkMemorySystem_abfb00.h"

struct hkQsTransform;

// The members of the character that this unit's function uses.
class hkbCharacter_ad80f0
{
public:
    // When deletePoseLocal is set, guess: gives poseLocal back to the heap of the calling thread's memory router and clears both.
    void Functionad80f0();  // compared: 0xad80f0

    std::uint8_t   unk00[0x90];      // 00
    hkQsTransform* poseLocal;        // 90
    std::uint8_t   unk98[0x5];       // 98
    bool           deletePoseLocal;  // 9D
    std::uint8_t   unk9E[0x2];       // 9E
};
static_assert(offsetof(hkbCharacter_ad80f0, poseLocal) == 0x90, "hkbCharacter_ad80f0::poseLocal offset");
static_assert(offsetof(hkbCharacter_ad80f0, deletePoseLocal) == 0x9D, "hkbCharacter_ad80f0::deletePoseLocal offset");

// The memory router of a thread: only its heap.
struct hkMemoryRouter_ad80f0
{
    std::uint64_t      unk00[11];    // 00
    hkMemoryAllocator* allocator58;  // 58
};
static_assert(offsetof(hkMemoryRouter_ad80f0, allocator58) == 0x58, "hkMemoryRouter_ad80f0::allocator58 offset");

// guess: gives a_block back to the heap of the calling thread's memory router.
inline void FreeToThreadHeapad80f0(void* a_block)
{
    static_cast<hkMemoryRouter_ad80f0*>(TlsGetValue(g_hkMemoryRouterTlsSlot))->allocator58->sub_1409C7AF0(a_block);
}
