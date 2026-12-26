// Source exposure: mixed (the pinned image listing; community declarations through the included shared header; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kTagCNAM, kTagGNAM, kTagQSTA, kTagSNAM: GUESS(low); the values are the four characters of each name
// TESFileNumbers: GUESS(low) STANDIN
// ReadNumber, ReadNumbers, AsForm, a_id, a_file, a_value, a_numbers, read: GUESS(low)
#pragma once

#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/TESFile.h"

#include <cstdint>

// The names of the chunks.
constexpr std::uint32_t kTagCNAM = 0x4D414E43;
constexpr std::uint32_t kTagGNAM = 0x4D414E47;
constexpr std::uint32_t kTagQSTA = 0x41545351;
constexpr std::uint32_t kTagSNAM = 0x4D414E53;

// Reads numbers of the current chunk in the byte order of the file.
class TESFileNumbers
{
public:
    // Reads one number.
    template <class T>
    static void ReadNumber(TESFile& a_file, T& a_value)
    {
        a_file.ReadData(&a_value, sizeof(a_value));
        if (a_file.SwapsBytes()) {
            ByteOrder::Swap(a_value);
        }
    }

    // Puts the number of a form where the pointer to the form goes.
    // guess: that the number is one of a form; the pointer itself would then be set once all forms are loaded.
    template <class T>
    static T* AsForm(std::uint32_t a_id)
    {
        return reinterpret_cast<T*>(static_cast<std::uintptr_t>(a_id));
    }

    // Reads several numbers at once. A chunk that is too short leaves some of them as they were; turning them around
    // first lets the second time undo it.
    template <class T>
    static bool ReadNumbers(TESFile& a_file, T& a_numbers)
    {
        if (a_file.SwapsBytes() && a_file.GetChunkSize() < sizeof(a_numbers)) {
            a_numbers.Swap();
        }
        const bool read = a_file.ReadData(&a_numbers, sizeof(a_numbers));
        if (a_file.SwapsBytes()) {
            a_numbers.Swap();
        }
        return read;
    }
};
