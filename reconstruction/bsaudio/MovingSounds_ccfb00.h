// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the 2013 map's symbol names; community declarations and the sibling decompilations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// QueueNiRefObjectForDeferredRelease, capacity, movingSounds (named in comments): CRASHLOGGER_PDB(59818@2026.10.24)
// ConditionalRemoveAt, AlwaysMatchExtractValueFunctor: SYMBOLS(tesv-2013-map); members of the scatter tables there
// MovingSounds_ccfb00, SoundTable_ccfb00: GUESS(low) STANDIN
// Functionce2570, Forget, freeCount, lastFree, sentinel, Entry, entries, extracted, table, unk00, unk18, Remove, a_object, a_value, a_entries, a_hash, a_key, a_functor, a_soundID, node, hash, functor: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsaudio/BSAudioManager_ccb540.h"

void QueueNiRefObjectForDeferredRelease(const NiPointer<NiRefObject>& a_object);  // callee at 0xeec430

// Turns a number into the hash the engine's tables use.
void Functionce2570(std::uint32_t& a_hash, std::uint32_t a_value);  // callee at 0xce2570

// A table from the number of a sound to the node it follows. The body of the member it calls is compared in the merged
// unmapped/support/ScatterTable865270.h, whose table ends in front of the entries.
class SoundTable_ccfb00
{
public:
    struct Entry;

    // Accepts any entry and hands its value to the caller.
    struct AlwaysMatchExtractValueFunctor
    {
        NiPointer<NiAVObject>& extracted;  // 00
    };

    bool ConditionalRemoveAt(Entry* a_entries, std::uint32_t a_hash, const std::uint32_t& a_key, AlwaysMatchExtractValueFunctor& a_functor);  // callee at 0xcd10d0

    // Takes the entry of a_key out and hands its value over. Tells whether there was one.
    bool Remove(const std::uint32_t& a_key, NiPointer<NiAVObject>& a_value)
    {
        std::uint32_t hash;
        Functionce2570(hash, a_key);
        AlwaysMatchExtractValueFunctor functor{ a_value };
        return ConditionalRemoveAt(entries, hash, a_key, functor);
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};
static_assert(sizeof(SoundTable_ccfb00) == 0x28, "SoundTable_ccfb00 size");

// The part of BSAudioManager that ends with its movingSounds. The merged BSAudioManager_ccb540.h keeps that table as raw words.
class MovingSounds_ccfb00
{
public:
    void Forget(std::uint32_t a_soundID);  // compared: 0xccfb00

    std::uint64_t     unk00[0x12];  // 00
    SoundTable_ccfb00 table;        // 90
};
static_assert(offsetof(MovingSounds_ccfb00, table) == 0x90, "MovingSounds_ccfb00 table offset");
