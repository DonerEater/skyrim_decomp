// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BGSDestructibleObjectForm_1d5d00, ApplyDamageStage, data, unk00, Data_1d5d00, health, Ref_1d5d00, unk13, unk14, baseObject, unk48, extraList, ExtraList_1d5d00, GetHealth_170dc0: GUESS(low) STANDIN
// Base_1d5d00, GetDestructible_1d3490, RoundUp_1d6a60, Stage_1d5d00, ApplyStage_1d5de0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Base_1d5d00;
struct Stage_1d5d00;

struct ExtraList_1d5d00
{
    float GetHealth_170dc0();
};

// A placed reference, seen only through its flag, its base object and its extra data.
struct Ref_1d5d00
{
    std::uint8_t unk00[0x13];      // 00
    std::uint8_t unk13;            // 13, bit 0: guess: the reference has destruction data
    std::uint8_t unk14[0x2C];      // 14
    Base_1d5d00* baseObject;       // 40
    std::uint8_t unk48[0x28];      // 48
    ExtraList_1d5d00 extraList;    // 70
};

struct Data_1d5d00
{
    std::uint32_t health;  // 00
};

struct BGSDestructibleObjectForm_1d5d00
{
    static float ApplyDamageStage(Ref_1d5d00* ref, float arg1, float arg2, Stage_1d5d00* stage);
    float ApplyStage_1d5de0(int percent, float arg1, float arg2, Stage_1d5d00* stage);

    std::uint8_t unk00[0x8];  // 00
    Data_1d5d00* data;        // 08
};

BGSDestructibleObjectForm_1d5d00* GetDestructible_1d3490(Base_1d5d00* base);
float RoundUp_1d6a60(float value);
