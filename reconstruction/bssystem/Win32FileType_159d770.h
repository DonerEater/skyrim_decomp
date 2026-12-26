// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class follows the merged Win32FileType_159d8c0.h.
// SPDX-License-Identifier: CC0-1.0
// Win32FileType_159d770: EXE_RTTI STANDIN; the class Win32FileType, declared again because the merged declaration lacks the state and the flag read here
// SystemUtility159d770, SaveDataUtility159d770, GetSystemUtility159d770, GetSaveDataUtility: STANDIN GUESS(low)
// Open, Unk_00 to Unk_0D, StartRead, unk00, state, unk44, size174, unk178, position, started, a_file: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Win32FileType_159d770;

// Works on the files of saved games, declared as far as the slot called here.
class SaveDataUtility159d770
{
public:
    virtual void Unk_00() = 0;                                  // 00
    virtual void Unk_01() = 0;                                  // 01
    virtual void Unk_02() = 0;                                  // 02
    virtual void Unk_03() = 0;                                  // 03
    virtual void Unk_04() = 0;                                  // 04
    virtual void Unk_05() = 0;                                  // 05
    virtual void Unk_06() = 0;                                  // 06
    virtual void Unk_07() = 0;                                  // 07
    virtual void Unk_08() = 0;                                  // 08
    virtual void Unk_09() = 0;                                  // 09
    virtual void Unk_0A() = 0;                                  // 0A
    virtual void Unk_0B() = 0;                                  // 0B
    virtual void Unk_0C() = 0;                                  // 0C
    virtual void Unk_0D() = 0;                                  // 0D
    virtual void StartRead(Win32FileType_159d770* a_file) = 0;  // 0E
};

class SystemUtility159d770
{
public:
    static SaveDataUtility159d770* GetSaveDataUtility();  // callee at 0x159a8d0, declared only
};

SystemUtility159d770* GetSystemUtility159d770();  // callee at 0x1598ef0, declared only

// A file held in a memory buffer; a partial view.
class Win32FileType_159d770
{
public:
    bool Open();  // compared: 0x159d770

    std::uint8_t  unk00[0x40];    // 000
    std::uint32_t state;          // 040
    std::uint8_t  unk44[0x130];   // 044
    std::uint32_t size174;        // 174
    std::uint8_t  unk178[0xA68];  // 178
    std::int32_t  position;       // BE0
    bool          started;        // BE4
};
static_assert(offsetof(Win32FileType_159d770, state) == 0x40, "state offset");
static_assert(offsetof(Win32FileType_159d770, size174) == 0x174, "size174 offset");
static_assert(offsetof(Win32FileType_159d770, position) == 0xBE0, "position offset");
static_assert(offsetof(Win32FileType_159d770, started) == 0xBE4, "started offset");
