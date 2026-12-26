// Source exposure: mixed (community declarations through included headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; written from the pinned image listing, with community names.
// BGSDestructibleObjectForm, DestructibleObjectData, BGSExplosion, health, stages, data, damage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDestructibleObjectStage, unk00, healthPercent, selfDamagePerSecond, explosion, count, GetRadius: STANDIN GUESS(low)
// Function1d5ec0, a_form, a_currentPercent, a_minRadius, a_minDamage, a_explosion, time, previousHealth, previousDamage, stage, stageHealth, i, kPercentToFraction: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/BGSExplosion.h"

constexpr float kPercentToFraction = 0.01f;

// One destruction stage; only what the compared function uses.
struct BGSDestructibleObjectStage
{
    std::uint8_t unk00;
    std::uint8_t healthPercent;           // 01
    std::uint32_t selfDamagePerSecond;    // 04
    BGSExplosion* explosion;              // 08
};
static_assert(offsetof(BGSDestructibleObjectStage, explosion) == 0x08, "explosion offset");

// The stages of a destructible form; only what the compared function uses.
struct DestructibleObjectData
{
    std::uint32_t health;               // 00
    std::uint8_t count;                 // 04
    BGSDestructibleObjectStage** stages;   // 08
};
static_assert(offsetof(DestructibleObjectData, stages) == 0x08, "stages offset");

// A form component holding destruction data; only the data pointer is read.
class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    DestructibleObjectData* data;  // 08
};

float Function1d5ec0(const BGSDestructibleObjectForm* a_form, std::uint8_t a_currentPercent, float a_minRadius,
    float a_minDamage, BGSExplosion** a_explosion);  // compared: 0x1d5ec0
