// Source exposure: mixed (the pinned image listing and its RTTI; through BSStringT_10d660.h, sibling game-code names).
// Code origin: follows the merged unmapped/support/Owner5a9920_5a9920 (0x5a9920); written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner5a97e0, Object5a97e0, Sub5a97e0, Text125ac30, Service31e0138, unk00, unk18, unk1C, unk28, unk38, unk48, unk58, unkB0, unkC0, unkD0, unkF8, unk259: GUESS(low) STANDIN; only what the code uses is declared
// Function5a97e0, Function5a9bb0, Function5aa230, Function5aa380, Function586cf0, Function588720, Function586e50, Function589170, Function12571c0, GetUnk259, g_service31e0138: GUESS(low); placeholder names
// a_object, a_skip, a_text, a_sub, a_value, a_first, a_second, a_flag, sub, text, items: GUESS(low)
// kNotification5aa230, kNotification5aa380, kStatus91, kResultStatus91, kResultOther: GUESS(low); the numbers are the ones the code passes or tests, what they stand for is not known
// Owner5a9920, Items58cae0, Submit58cae0, Capture584b00, BSStringT, DynamicMemoryManagementPol: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/BSStringT_10d660.h"
#include "../../std/Lambda22f0981d_5ae5a0.h"
#include "FreeFunction_58cae0.h"
#include "Owner5a9920_5a9920.h"

struct Sub5a97e0;

// A Capture584b00 that can be made from a text. The merged struct declares only its copy constructor and its destructor;
// copying and destroying this one runs those two. The merged Owner125ad10.h views the same object, by the shared copy constructor.
struct Text125ac30 : Capture584b00
{
    explicit Text125ac30(const char* a_text);  // callee at 0x125ac30

    // Not reconstructed here; presumably looks up an object by this text and hands it the sub-object. The merged
    // Obj589170 is another view of this struct and has the argument as a plain 64-bit number.
    void Function589170(Sub5a97e0* a_sub);  // callee at 0x589170
};

// The sub-object at 0x38 of the shared object. The merged Sub5a9920 is a view of the same object without members.
struct Sub5a97e0
{
    void Function586cf0();  // callee at 0x586cf0
    void Function586e50();  // callee at 0x586e50
    void Function588720();  // callee at 0x588720

    // Returns the flag at 0x259.
    bool GetUnk259() const { return unk259; }

    std::uint8_t                                    unk00[0x48];   // 000
    BSStringT<char, -1, DynamicMemoryManagementPol> unk48;         // 048
    std::uint8_t                                    unk58[0x58];   // 058
    BSStringT<char, -1, DynamicMemoryManagementPol> unkB0;         // 0B0
    std::uint8_t                                    unkC0[0x10];   // 0C0
    Text125ac30                                     unkD0;         // 0D0
    std::uint8_t                                    unkF8[0x161];  // 0F8
    bool                                            unk259;        // 259
};
static_assert(offsetof(Sub5a97e0, unk48) == 0x48, "Sub5a97e0::unk48 offset");
static_assert(offsetof(Sub5a97e0, unkB0) == 0xB0, "Sub5a97e0::unkB0 offset");
static_assert(offsetof(Sub5a97e0, unkD0) == 0xD0, "Sub5a97e0::unkD0 offset");
static_assert(offsetof(Sub5a97e0, unk259) == 0x259, "Sub5a97e0::unk259 offset");

// The shared object. The merged Object5a9920 is a view of the same object that leaves the bytes at 0x28 unnamed.
struct Object5a97e0
{
    std::uint8_t                                    unk00[0x18];  // 00
    std::uint32_t                                   unk18;        // 18; a status, zero when there is no error (a guess)
    std::uint8_t                                    unk1C[0xC];   // 1C
    BSStringT<char, -1, DynamicMemoryManagementPol> unk28;        // 28
    Sub5a97e0                                       unk38;        // 38
};
static_assert(offsetof(Object5a97e0, unk18) == 0x18, "Object5a97e0::unk18 offset");
static_assert(offsetof(Object5a97e0, unk28) == 0x28, "Object5a97e0::unk28 offset");
static_assert(offsetof(Object5a97e0, unk38) == 0x38, "Object5a97e0::unk38 offset");

// The object behind the global at 0x31e0138; only the callee used here is declared.
struct Service31e0138
{
    std::int32_t Function12571c0(Text125ac30 a_value, const char* a_first, const char* a_second, bool a_flag);  // callee at 0x12571c0
};
extern Service31e0138* g_service31e0138;  // data at 0x31e0138

// guess: handlers that run when an asynchronous request has finished. Each one returns false without doing anything
// when Callee591b80 accepts the status, and true otherwise.
class Owner5a97e0
{
public:
    // With status zero, calls Function586cf0 on the sub-object and, unless a_skip is set, Function12571c0 with its members.
    static bool Function5a97e0(std::shared_ptr<Object5a97e0> a_object, bool a_skip);  // compared: 0x5a97e0

    // Calls Function586cf0 on the sub-object, then Function589170 with the object's text.
    static bool Function5a9bb0(std::shared_ptr<Object5a97e0> a_object);  // compared: 0x5a9bb0

    // With status zero, calls Function588720 on the sub-object, otherwise submits an empty list.
    static bool Function5aa230(std::shared_ptr<Object5a97e0> a_object);  // compared: 0x5aa230

    // With status zero, calls Function586e50 on the sub-object, otherwise submits an empty list.
    static bool Function5aa380(std::shared_ptr<Object5a97e0> a_object);  // compared: 0x5aa380
};
