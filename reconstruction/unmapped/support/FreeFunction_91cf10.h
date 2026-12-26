// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BaseEffect_91cf10, Effect_91cf10, ActorValueOwner_91cf10, Player_91cf10: STANDIN GUESS(low)
// Function91cf10, HandleEntryPoint_38cff0, CalcScale_421920, RoundFloat_91cf10, TestBit_91cf10, g_player_91cf10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BaseEffect_91cf10
{
    std::uint8_t  unk00[0x68];  // 00
    std::uint32_t flags68;      // 68
};
static_assert(offsetof(BaseEffect_91cf10, flags68) == 0x68, "BaseEffect_91cf10::flags68 offset");

struct Effect_91cf10
{
    float        GetMagnitude_1488a0() const;         // external: 0x1488a0
    std::int32_t GetDuration_148960() const;          // external: 0x148960
    void         SetMagnitude_1488c0(float a_mag);    // external: 0x1488c0
    void         SetDuration_148980(std::int32_t a_d);// external: 0x148980

    std::uint8_t       unk00[0x10];   // 00
    BaseEffect_91cf10* baseEffect10;  // 10
};
static_assert(offsetof(Effect_91cf10, baseEffect10) == 0x10, "Effect_91cf10::baseEffect10 offset");

class ActorValueOwner_91cf10
{
public:
    virtual ~ActorValueOwner_91cf10();                        // 00
    virtual float GetActorValue(std::uint32_t a_av) const;    // 01
};

struct Player_91cf10
{
    std::uint8_t           unk00[0xB8];       // 000
    ActorValueOwner_91cf10 actorValueOwnerB8; // 0B8
    std::uint8_t           unkC0[0xAE0];      // 0C0
    BaseEffect_91cf10*     activeEffectBA0;   // BA0
};
static_assert(offsetof(Player_91cf10, actorValueOwnerB8) == 0xB8, "Player_91cf10::actorValueOwnerB8 offset");
static_assert(offsetof(Player_91cf10, activeEffectBA0) == 0xBA0, "Player_91cf10::activeEffectBA0 offset");

extern Player_91cf10* g_player_91cf10;  // external: 0x3230778

void  HandleEntryPoint_38cff0(std::uint32_t a_entryPoint, Player_91cf10* a_perkOwner, float* a_value);  // external: 0x38cff0
float CalcScale_421920(float a_skill);                                                                  // external: 0x421920

inline bool TestBit_91cf10(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

inline float RoundFloat_91cf10(float a_val)
{
    const std::int32_t trunc = static_cast<std::int32_t>(a_val);
    return static_cast<float>(trunc + ((a_val - static_cast<float>(trunc)) >= 0.5f ? 1 : 0));
}

std::uint32_t Function91cf10(void* a_self, Effect_91cf10* a_effect);  // compared: 0x91cf10
