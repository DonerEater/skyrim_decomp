// Source exposure: mixed (the pinned image listing; Fallout 4 PDB names and sibling sources through AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function20dee0, DataFile20dee0, FixedString20dee0, TextFileTable20dee0, Function210ea0, TextFileTable20dee0::Function2102a0, g_mainFileKind2079520, g_secondFileKind2079528, g_thirdFileKind2079530, g_secondFiles2079548, g_thirdFiles2079578, g_secondFlag20795b0, g_thirdFlag20795c8, kTextContext, unk00, name, data, a_file, a_name, a_kind, a_flag, a_text: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

// A plugin file of the game, as far as its name.
struct DataFile20dee0
{
    std::uint8_t unk00[0x58];  // 00
    char         name[0x104];  // 58
};
static_assert(offsetof(DataFile20dee0, name) == 0x58, "DataFile20dee0::name offset");

class FixedString20dee0
{
public:
    FixedString20dee0(const char* a_text);  // callee at 0xeb0f90
    ~FixedString20dee0();                   // callee at 0xeb1100

    const char* data;  // 00
};

// Keeps one kind of text file for each plugin.
class TextFileTable20dee0
{
public:
    void* Function2102a0(const FixedString20dee0& a_name, const char* a_kind, bool a_flag);  // callee at 0x2102a0
};

void Function210ea0(const FixedString20dee0& a_name, const char* a_kind);  // callee at 0x210ea0

extern const char*         g_mainFileKind2079520;    // data at 0x2079520
extern const char*         g_secondFileKind2079528;  // data at 0x2079528
extern const char*         g_thirdFileKind2079530;   // data at 0x2079530
extern TextFileTable20dee0 g_secondFiles2079548;     // data at 0x2079548
extern TextFileTable20dee0 g_thirdFiles2079578;      // data at 0x2079578
extern bool                g_secondFlag20795b0;      // data at 0x20795b0
extern bool                g_thirdFlag20795c8;       // data at 0x20795c8

void Function20dee0(const DataFile20dee0* a_file);  // compared: 0x20dee0
