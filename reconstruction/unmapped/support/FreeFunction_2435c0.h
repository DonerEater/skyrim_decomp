// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2435c0, Name_2435c0, text, c_str, PathBuffer_2435c0, chars, Location_2435c0, Notify, Stream_2435c0, resource, good, name, LipReader_2435c0, Read_243f50, GetLocation_ece4c0, FormatPath_ecdeb0, g_empty_1b58020, g_soundFolder_1806250, kPathSize_2435c0, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_empty_1b58020[];        // external: 0x1b58020
extern const char g_soundFolder_1806250[];  // external: 0x1806250

constexpr std::uint32_t kPathSize_2435c0 = 0x104;

struct Name_2435c0
{
    // The text, or an empty text when there is none.
    const char* c_str() const { return text != nullptr ? text : g_empty_1b58020; }

    const char* text;  // 00
};

struct PathBuffer_2435c0
{
    char        chars[kPathSize_2435c0];  // 000
    const char* text;                     // 108
};
static_assert(offsetof(PathBuffer_2435c0, text) == 0x108, "PathBuffer_2435c0::text offset");

class Location_2435c0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Notify(const char* a_path);  // 08
};

class Stream_2435c0
{
public:
    Stream_2435c0(const char* a_path, Location_2435c0* a_location);  // external: 0xfe4900
    virtual ~Stream_2435c0();                                        // external: 0xfe4af0

    void*       resource;  // 08
    bool        good;      // 10
    const char* name;      // 18
};
static_assert(sizeof(Stream_2435c0) == 0x20, "Stream_2435c0 size");

struct LipReader_2435c0
{
    bool Read_243f50(Stream_2435c0* a_stream, bool a_flag, std::uint32_t a_index, bool a_extended);  // external: 0x243f50
};

const char* FormatPath_ecdeb0(char* a_out, std::uint32_t a_size, const char* a_name, const char* a_prefix);  // external: 0xecdeb0
void        GetLocation_ece4c0(Location_2435c0** a_out, bool a_flag);                                        // external: 0xece4c0

bool Function2435c0(LipReader_2435c0* a_reader, const Name_2435c0& a_name, std::uint32_t a_index, bool a_flag, bool a_extended);  // compared: 0x2435c0
