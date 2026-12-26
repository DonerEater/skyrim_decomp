// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; solved units of this project).
// Code origin: adapted from the cited sibling file and checked against the pinned image listing; declarations follow it and the community headers, offsets come from the listing; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_b_o2.cpp:126 (BSTerrainEffect::SetupTerrainEffect)
// BSTerrainEffect, SetupTerrainEffect, orientation, location, collisionFilter, a_modelName, a_handle, a_collisionFilter, NiQuaternion, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z, NiQuaternion::w: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PositionPlayerEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slots after the destructor are left out
// UpdateEffectTransform: CRASHLOGGER_PDB(59818@2026.10.24)
// InitializeModel, hTarget, FromRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FromRotation::a_rotation, unk54, unkA0, unkB0: GUESS(low)
// unkAC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/HandleManager18ff80_18ff80.h"
#include "BSTempEffect_4b76f0.h"

struct PositionPlayerEvent;

class NiQuaternion
{
public:
    void FromRotation(const NiMatrix3& a_rotation);  // callee at 0xef9250

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

class BSTerrainEffect : public BSTempEffect, public BSTEventSink<PositionPlayerEvent>
{
public:
    virtual bool SetupTerrainEffect(const char* a_modelName, const BSPointerHandle<TESObjectREFR>& a_handle, std::uint32_t a_collisionFilter);  // 36, compared: 0x4b76f0

    bool InitializeModel(const char* a_modelName);  // callee at 0x4b7ee0
    void UpdateEffectTransform();                   // callee at 0x4b7170

    NiQuaternion                   orientation;      // 38
    NiPoint3                       location;         // 48
    std::uint8_t                   unk54[0x48];      // 54
    BSPointerHandle<TESObjectREFR> hTarget;          // 9C
    std::uint64_t                  unkA0;            // A0
    std::uint32_t                  collisionFilter;  // A8
    std::uint32_t                  unkAC;            // AC
    std::uint64_t                  unkB0;            // B0
};
static_assert(offsetof(BSTerrainEffect, hTarget) == 0x9C, "BSTerrainEffect::hTarget offset");
static_assert(sizeof(BSTerrainEffect) == 0xB8, "BSTerrainEffect size");
