// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function10792c0, Rig_10792c0, Holder_10792c0, Side_10792c0, Owner_10792c0, FindBone_bf2450, g_boneName0_1a82110, g_boneName1_1a82128, g_boneName2_1a82138, g_boneName3_1a82148, g_boneName4_1a82160, g_boneName5_1a82170: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

struct Rig_10792c0;

struct Holder_10792c0
{
    std::uint64_t unk00[3];  // 00
    Rig_10792c0*  rig18;     // 18
};
static_assert(offsetof(Holder_10792c0, rig18) == 0x18, "Holder_10792c0 rig18 offset");

struct Side_10792c0
{
    std::uint64_t field00;       // 00
    std::uint64_t field08;       // 08
    std::uint8_t  unk10[0x20];   // 10
    bool          flag30;        // 30
    std::uint8_t  unk31[0x0F];   // 31
};
static_assert(sizeof(Side_10792c0) == 0x40, "Side_10792c0 size");

struct Owner_10792c0
{
    std::uint8_t    unk00[0x240];   // 000
    Side_10792c0    sides240[2];    // 240
    std::uint16_t   bone2C0;        // 2C0
    std::uint16_t   bone2C2;        // 2C2
    std::uint16_t   bone2C4;        // 2C4
    std::uint16_t   bone2C6;        // 2C6
    std::uint16_t   bone2C8;        // 2C8
    std::uint16_t   bone2CA;        // 2CA
    std::uint8_t    unk2CC[0x8C];   // 2CC
    Holder_10792c0* holder358;      // 358
    std::uint8_t    unk360[0x11];   // 360
    bool            flag371;        // 371
};
static_assert(offsetof(Owner_10792c0, sides240) == 0x240, "Owner_10792c0 sides240 offset");
static_assert(offsetof(Owner_10792c0, bone2C0) == 0x2C0, "Owner_10792c0 bone2C0 offset");
static_assert(offsetof(Owner_10792c0, holder358) == 0x358, "Owner_10792c0 holder358 offset");
static_assert(offsetof(Owner_10792c0, flag371) == 0x371, "Owner_10792c0 flag371 offset");

extern const char g_boneName0_1a82110[];  // 0x1a82110
extern const char g_boneName1_1a82128[];  // 0x1a82128
extern const char g_boneName2_1a82138[];  // 0x1a82138
extern const char g_boneName3_1a82148[];  // 0x1a82148
extern const char g_boneName4_1a82160[];  // 0x1a82160
extern const char g_boneName5_1a82170[];  // 0x1a82170

std::uint16_t FindBone_bf2450(Rig_10792c0* a_rig, const char* a_name, std::uint32_t a_flag);  // callee at 0xbf2450

bool Function10792c0(Owner_10792c0* a_self);  // compared: 0x10792c0
