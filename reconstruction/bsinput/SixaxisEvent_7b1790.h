// Source exposure: mixed (the pinned image listing; the executable's RTTI; CrashLogger PDB names and sizes; Fallout 4 sibling resemblance).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InputEvent, IDEvent, SixaxisEvent: EXE_RTTI; SixaxisEvent derives from IDEvent, which derives from InputEvent
// InputEvent::device, InputEvent::eventType, InputEvent::next, IDEvent::userEvent, IDEvent::idCode, SixaxisEvent::orientation, BSFixedString, NiPoint3, NiQuaternion: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// SixaxisEvent::unk28, unk30, unk38, unk44, unk50, unk5C, unk68, unk74, BSFixedString::operator=: GUESS(low)
// BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SixaxisEvent::operator=: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_d_f4.cpp:15 resembles BSFixedString::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    void Copy(const BSFixedString& a_rhs);

    BSFixedString& operator=(const BSFixedString& a_rhs)
    {
        Copy(a_rhs);
        return *this;
    }

    const char* data;  // 00
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiQuaternion
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

class InputEvent
{
public:
    virtual ~InputEvent() {}  // 00

    std::int32_t  device;     // 08
    std::int32_t  eventType;  // 0C
    InputEvent*   next;       // 10
};
static_assert(sizeof(InputEvent) == 0x18, "InputEvent size");

class IDEvent : public InputEvent
{
public:
    virtual ~IDEvent() {}  // 00

    BSFixedString userEvent;  // 18
    std::uint32_t idCode;     // 20
};
static_assert(sizeof(IDEvent) == 0x28, "IDEvent size");

class SixaxisEvent : public IDEvent
{
public:
    SixaxisEvent& operator=(const SixaxisEvent& a_rhs);  // compared: 0x7b1790

    std::uint32_t unk28;        // 28
    std::uint64_t unk30;        // 30
    NiPoint3      unk38;        // 38
    NiPoint3      unk44;        // 44
    NiPoint3      unk50;        // 50
    NiPoint3      unk5C;        // 5C
    NiPoint3      unk68;        // 68
    NiPoint3      unk74;        // 74
    NiQuaternion  orientation;  // 80
};
static_assert(sizeof(SixaxisEvent) == 0x90, "SixaxisEvent size");
static_assert(offsetof(SixaxisEvent, unk28) == 0x28, "unk28 offset");
static_assert(offsetof(SixaxisEvent, unk30) == 0x30, "unk30 offset");
static_assert(offsetof(SixaxisEvent, unk38) == 0x38, "unk38 offset");
static_assert(offsetof(SixaxisEvent, unk44) == 0x44, "unk44 offset");
static_assert(offsetof(SixaxisEvent, unk50) == 0x50, "unk50 offset");
static_assert(offsetof(SixaxisEvent, unk5C) == 0x5C, "unk5C offset");
static_assert(offsetof(SixaxisEvent, unk68) == 0x68, "unk68 offset");
static_assert(offsetof(SixaxisEvent, unk74) == 0x74, "unk74 offset");
static_assert(offsetof(SixaxisEvent, orientation) == 0x80, "orientation offset");
