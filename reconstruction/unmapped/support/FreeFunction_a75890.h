// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona75890, Streama75890, g_importHooka75890, g_importAvailablea75890, g_importReadPtra75890, g_importAdvancea75890, g_importFreada75890, Calleea74e00, unk00, hook68, unk70, file80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Streama75890
{
    std::uint8_t unk00[0x68];
    void* hook68;
    std::uint8_t unk70[0x10];
    void* file80;
};

extern "C" {
extern std::int64_t (__cdecl* g_importHooka75890)(Streama75890* a_stream, void* a_dst, std::int64_t a_count);
extern std::int64_t (__cdecl* g_importAvailablea75890)(Streama75890* a_stream);
extern const void* (__cdecl* g_importReadPtra75890)(Streama75890* a_stream);
extern void (__cdecl* g_importAdvancea75890)(Streama75890* a_stream, std::int32_t a_bytes);
extern std::int64_t (__cdecl* g_importFreada75890)(void* a_dst, std::size_t a_size, std::int64_t a_count, void* a_file);
}

void Calleea74e00(Streama75890* a_stream);

std::int64_t Functiona75890(Streama75890* a_stream, void* a_dst, std::int64_t a_count);  // compared: 0xa75890
