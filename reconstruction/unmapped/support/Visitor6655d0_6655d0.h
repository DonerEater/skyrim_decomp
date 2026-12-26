// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Visitor6655d0, Visitor6655d0::Visit, SaveBuffer6655d0, SaveBuffer6655d0::SaveString639b90, unk00, buffer, a_name, a_unused, a_value, a_kind, a_text, a_flags, a_data, a_size, a_swapSize: GUESS(low) STANDIN; original names are unknown
// SaveBuffer6655d0::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once
#include <cstddef>
#include <cstdint>

struct SaveBuffer6655d0
{
    void SaveString639b90(const char* a_text, std::uint32_t a_flags);  // callee at 0x639b90
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);  // callee at 0x639f00
};

// Writes each counted statistic to the saved game.
class Visitor6655d0
{
public:
    std::uint32_t Visit(const char* const& a_name, std::uint32_t a_unused, std::uint32_t a_kind, std::uint32_t a_value);  // compared: 0x6655d0

    std::uint8_t      unk00[8];  // 00
    SaveBuffer6655d0* buffer;    // 08
};
static_assert(offsetof(Visitor6655d0, buffer) == 0x08, "Visitor6655d0::buffer offset");
