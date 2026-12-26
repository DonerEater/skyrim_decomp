// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function381e60, ParseParameters_344ca0, Msg_381e60, Target_381e60, Singleton_381e60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Msg_381e60
{
    std::uint32_t field00;  // 00
    std::uint16_t field04;  // 04
    std::uint16_t field06;  // 06
    std::uint16_t field08;  // 08
    std::uint16_t unk0A;    // 0A
    std::int32_t  field0C;  // 0C
};
static_assert(sizeof(Msg_381e60) == 0x10, "Msg_381e60 size");
static_assert(offsetof(Msg_381e60, field04) == 0x04, "Msg_381e60::field04 offset");
static_assert(offsetof(Msg_381e60, field06) == 0x06, "Msg_381e60::field06 offset");
static_assert(offsetof(Msg_381e60, field08) == 0x08, "Msg_381e60::field08 offset");
static_assert(offsetof(Msg_381e60, field0C) == 0x0C, "Msg_381e60::field0C offset");

struct Target_381e60
{
    void Submit(const Msg_381e60* a_msg);  // 0x384ef0

    std::uint64_t unk00;  // 00
};

struct Singleton_381e60
{
    Singleton_381e60();   // 0x1acfc0
    ~Singleton_381e60();

    // Returns the process-wide singleton instance.
    static Singleton_381e60& GetInstance()
    {
        static Singleton_381e60 instance;
        return instance;
    }

    std::uint8_t  unk000[0x1290];  // 0000
    Target_381e60 target1290;      // 1290
};
static_assert(offsetof(Singleton_381e60, target1290) == 0x1290, "Singleton_381e60::target1290 offset");

bool ParseParameters_344ca0(
    const void*    a_paramInfo,
    void*          a_scriptData,
    std::uint32_t* a_opcodeOffsetPtr,
    void*          a_thisObj,
    void*          a_containingObj,
    void*          a_scriptObj,
    void*          a_locals,
    std::uint32_t* a_out0,
    std::uint32_t* a_out1,
    std::uint32_t* a_out2,
    std::int32_t*  a_out3);  // 0x344ca0

bool Function381e60(
    const void*    a_paramInfo,
    void*          a_scriptData,
    void*          a_thisObj,
    void*          a_containingObj,
    void*          a_scriptObj,
    void*          a_locals,
    double*        a_result,
    std::uint32_t* a_opcodeOffsetPtr);  // compared: 0x381e60
