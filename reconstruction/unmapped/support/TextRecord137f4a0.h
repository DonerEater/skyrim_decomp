// Source exposure: mixed (CrashLogger PDB names; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h; type names in the pinned image; the pinned image listing).
// Code origin: the constructor of NamedText137f4a0 follows the one in the merged unmapped/support/InlineText_13d8820.cpp (this project, CC0-1.0), on top of the merged InlineText130c6e0.h, FixedVector1281c90.h and UniquePtr.h; members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the constructor of NamedText137f4a0, from the merged unmapped/support/InlineText_13d8820.cpp (this project, CC0-1.0)
// TextRecord137f4a0, NamedRecord137fbd0, NamedText137f4a0, NumberedText137f4a0, Values137f4a0, Owned137f4a0, Create: GUESS(low) STANDIN; the original owners are unknown
// unk000, unk030, unk038, text048, unk868, unk8E0, unk958, text, unk70, a_text, a_value: GUESS(low)
// Text12716a0, Text1271060: GUESS(low); named after the append method of the text type, as in the merged InlineText130c6e0.cpp
// FixedVector1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
// bnet::UniquePtr: EXE_RTTI; declared in UniquePtr.h
// Function128c360, Function128c380, Function128c1a0, Owner128c340, Obj12586a0, Obj12586e0, RecordUpdates, CountCharacters_128eb90: GUESS(low); declared in the included headers
// InlineText130c6e0, WarningLog12586a0, gLogChannel_20d5024, Text_1acd380, Text_1acd328, g_allocator3356368: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/Owner128c340.h"
#include "../../leaves/RecordUpdates.h"
#include "../buffers/InlineText130c6e0.h"
#include "FixedVector1281c90.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12586a0.h"
#include "Obj12586e0.h"
#include "UniquePtr.h"

struct Text12716a0;
struct Text1271060;

// A text that starts as a copy of another one.
class NamedText137f4a0 : public InlineText130c6e0<0x7ff, Text12716a0>
{
public:
    // Copies a_text. A null a_text leaves the text empty and logs a warning. The log functions are called by their C++ declarations and not
    // through WRITE_WARNING_LOG, whose C declarations count as functions that cannot throw: the exception data of 0x137f4a0 covers these calls.
    NamedText137f4a0(const char* a_text)
    {
        if (!a_text) {
            if (!Function128c360(gLogChannel_20d5024, WarningLog12586a0::kLevel)) {
                if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5024)) <= WarningLog12586a0::kLevel) {
                    Obj12586a0::Function12586a0(WarningLog12586a0::kLevel, Text_1acd380, Text_1acd328);
                }
                if (Function128c1a0(WarningLog12586a0::kLevel, gLogChannel_20d5024)) {
                    Obj12586e0::Function12586e0(WarningLog12586a0::kLevel, Text_1acd380, Text_1acd328);
                }
            }
        } else {
            Append(a_text, RecordUpdates::CountCharacters_128eb90(a_text));
        }
    }
};
static_assert(sizeof(NamedText137f4a0) == 0x820, "NamedText137f4a0 size");

// A text and a number that starts at zero.
struct NumberedText137f4a0
{
    InlineText130c6e0<0x4f, Text1271060> text;       // 00
    std::uint64_t                        unk70 = 0;  // 70
};
static_assert(sizeof(NumberedText137f4a0) == 0x78, "NumberedText137f4a0 size");

// Up to two values in place, more in a block. guess: that the elements are plain numbers.
class Values137f4a0 : public FixedVector1281c90<std::uint64_t, 2>
{
public:
    // Starts empty.
    Values137f4a0() { count = 0; }
};
static_assert(sizeof(Values137f4a0) == 0x30, "Values137f4a0 size");

// The object that the record owns; nothing about it is known.
struct Owned137f4a0;

// A list, a value, an owned object and a name. The function at 0x137fbd0 destroys one of these.
class NamedRecord137fbd0
{
public:
    // Copies the name and the value; the list and the object start empty.
    NamedRecord137fbd0(const char* a_text, std::uint64_t a_value) :
        unk030(a_value),
        text048(a_text)
    {
    }

    Values137f4a0                 unk000;   // 000
    std::uint64_t                 unk030;   // 030
    bnet::UniquePtr<Owned137f4a0> unk038;   // 038
    NamedText137f4a0              text048;  // 048
};
static_assert(offsetof(NamedRecord137fbd0, unk030) == 0x30, "NamedRecord137fbd0::unk030 offset");
static_assert(offsetof(NamedRecord137fbd0, unk038) == 0x38, "NamedRecord137fbd0::unk038 offset");
static_assert(offsetof(NamedRecord137fbd0, text048) == 0x48, "NamedRecord137fbd0::text048 offset");
static_assert(sizeof(NamedRecord137fbd0) == 0x868, "NamedRecord137fbd0 size");

// A named record with two numbered texts. The merged Owner137f320 and Owner137f3e0 are partial views of a record of this shape: they
// destroy a base of 0x868 bytes at 0x137fbd0 and the blocks at 868 and 8E0, and declare no texts.
class TextRecord137f4a0 : public NamedRecord137fbd0
{
public:
    // Copies the name and the value; everything else starts empty. unk958 is not set.
    TextRecord137f4a0(const char* a_text, std::uint64_t a_value) :
        NamedRecord137fbd0(a_text, a_value)
    {
    }

    // Makes a record in memory from the library's hook.
    static TextRecord137f4a0* Create(const char* const& a_text, const std::uint64_t& a_value);  // compared: 0x137f4a0

    NumberedText137f4a0 unk868;  // 868
    NumberedText137f4a0 unk8E0;  // 8E0
    std::uint64_t       unk958;  // 958
};
static_assert(offsetof(TextRecord137f4a0, unk868) == 0x868, "TextRecord137f4a0::unk868 offset");
static_assert(offsetof(TextRecord137f4a0, unk8E0) == 0x8E0, "TextRecord137f4a0::unk8E0 offset");
static_assert(offsetof(TextRecord137f4a0, unk958) == 0x958, "TextRecord137f4a0::unk958 offset");
static_assert(sizeof(TextRecord137f4a0) == 0x960, "TextRecord137f4a0 size");
