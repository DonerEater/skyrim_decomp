// Source exposure: mixed (community declarations; names of merged units, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCollidable, ownerOffset, type, collisionFilterInfo, hkpRigidBody, translation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the names of the members inside the parts of both classes, declared here in one view each
// TESLandTexture::materialType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function2236d0, Function1051de0, TESLandTexture, GroundTexture2236d0, g_havokToGame17f423c, unk00, unk21, unk29, GetRigidBody, a_collidable, body, texture, position: GUESS(low) STANDIN
// TES, TES::Function1a5760, NiPoint3, g_TES: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bsmain/TES_1a4170.h"

class BGSMaterialType;

// The included header only names this class.
class TESLandTexture
{
public:
    std::uint8_t unk00[0x30];         // 00
    BGSMaterialType* materialType;    // 30
};
static_assert(offsetof(TESLandTexture, materialType) == 0x30, "material offset");

struct hkpRigidBody
{
    std::uint8_t unk000[0x1A0];  // 000
    __m128 translation;          // 1A0
};
static_assert(offsetof(hkpRigidBody, translation) == 0x1A0, "translation offset");

struct hkpCollidable
{
    // The body that the collidable is a part of, or null for another kind of owner.
    const hkpRigidBody* GetRigidBody() const
    {
        if (type != 1) {
            return nullptr;
        }
        return reinterpret_cast<const hkpRigidBody*>(reinterpret_cast<const std::uint8_t*>(this) + ownerOffset);
    }

    std::uint8_t unk00[0x20];           // 00
    std::int8_t ownerOffset;            // 20
    std::uint8_t unk21[7];              // 21
    std::uint8_t type;                  // 28
    std::uint8_t unk29[3];              // 29
    std::uint32_t collisionFilterInfo;  // 2C
};
static_assert(offsetof(hkpCollidable, collisionFilterInfo) == 0x2C, "filter offset");

extern const float g_havokToGame17f423c;  // 0x17f423c

BGSMaterialType* Function1051de0(const hkpCollidable* a_collidable);  // callee at 0x1051de0, declared only
BGSMaterialType* Function2236d0(const hkpCollidable* a_collidable);   // compared: 0x2236d0
