// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header and of neighbouring functions).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkOstream: CRASHLOGGER_PDB(59818@2026.10.24); only named in a comment, the owner of 0xaaf000 there
// Owneraaf270, Owneraaf270::WriteString, GetTextaaf270, g_text19bf174, kNullTextLengthaaf270, a_string: GUESS(low) STANDIN; bshavok/Objcc6720_cc6720.h declares 0xaaf270 as hkOstream::Functionaaf270, in a view of the stream without named members
// Writeraaf0d0::Slot01, Writeraaf0d0::Slot02, Writeraaf0d0::Slot03, Writeraaf0d0::Write, a_text, a_length: GUESS(low) STANDIN; the slot of Write comes from the listing, the destructor in slot 00 from bshavok/hkOstream_aaf3c0.h
// Owneraaf0d0, writer: from unmapped/support/Owneraaf0d0_aaf0d0.h, labelled there
// hkStringPtr, getLength, m_stringAndFlag: from gamebryo/nianimation/BSOffsetAnimationGenerator_bb4ae0.h, labelled there
#pragma once

#include <cstdint>

#include "Owneraaf0d0_aaf0d0.h"
#include "gamebryo/nianimation/BSOffsetAnimationGenerator_bb4ae0.h"

// Where a stream sends its characters; the merged header only names the type.
struct Writeraaf0d0
{
    virtual ~Writeraaf0d0();                                                // 00
    virtual void         Slot01();                                          // 01
    virtual void         Slot02();                                          // 02
    virtual void         Slot03();                                          // 03
    virtual std::int32_t Write(const char* a_text, std::int32_t a_length);  // 04
};

// What is written for a string that has no text, and its length.
extern const char  g_text19bf174[];  // data at 0x19bf174
const std::int32_t kNullTextLengthaaf270 = 6;

// The text of a string; the low bit of the stored word is a flag.
inline const char* GetTextaaf270(const hkStringPtr& a_string)
{
    return reinterpret_cast<const char*>(reinterpret_cast<std::uintptr_t>(a_string.m_stringAndFlag) & ~std::uintptr_t{ 1 });
}

// The merged Owneraaf0d0 holds the writer this function uses, but lacks the member compared here.
// guess: the class is hkOstream, the name the CrashLogger PDB gives the owner of the neighbouring 0xaaf000.
class Owneraaf270 : public Owneraaf0d0
{
public:
    Owneraaf270* WriteString(const hkStringPtr& a_string);  // compared: 0xaaf270
};
