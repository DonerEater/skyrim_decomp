// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names; the entry lookup has the same form as the repository unit reconstruction/skyrim/interface/UISaveLoadManager_990190.cpp.
// UISaveLoadManager_991430, SaveLoadManager_991430, SaveEntry_991430, SaveEntryArray_991430, CallParams_991430, MovieValue_991430, g_saveLoadManager_3223e60, Function_6227f0, GetSaveEntries_6239f0, Function_6145c0, LoadEntry, HandleCall, a_kind, a_flags, a_fileName, a_index, a_params, data, size, unk00, unk08, args, number, kNewGame: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SaveEntry_991430
{
    void Function_6145c0();
};

// The save entries, oldest first.
struct SaveEntryArray_991430
{
    SaveEntry_991430** data;  // 00
    std::uint64_t unk08;      // 08
    std::uint32_t size;       // 10
};

struct SaveLoadManager_991430
{
    void Function_6227f0(std::int32_t a_kind, std::int32_t a_flags, const char* a_fileName);
    SaveEntryArray_991430* GetSaveEntries_6239f0();
};

extern SaveLoadManager_991430* g_saveLoadManager_3223e60;

// One value handed over by the interface movie.
struct MovieValue_991430
{
    std::uint8_t unk00[0x10];
    double number;  // 10
};

// The arguments of an interface call.
struct CallParams_991430
{
    std::uint8_t unk00[0x28];
    MovieValue_991430* args;  // 28
};

struct UISaveLoadManager_991430
{
    static constexpr std::int32_t kNewGame = 2;

    void HandleCall(const CallParams_991430& a_params);

    // Acts on the save entry counted from the newest one.
    void LoadEntry(std::uint32_t a_index)
    {
        if (a_index < g_saveLoadManager_3223e60->GetSaveEntries_6239f0()->size) {
            const std::uint32_t size = g_saveLoadManager_3223e60->GetSaveEntries_6239f0()->size;
            if (SaveEntry_991430* entry = g_saveLoadManager_3223e60->GetSaveEntries_6239f0()->data[size - a_index - 1]) {
                entry->Function_6145c0();
            }
        }
    }
};
