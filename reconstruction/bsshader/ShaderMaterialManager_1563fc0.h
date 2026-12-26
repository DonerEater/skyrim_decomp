// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; the table and its removal come from skyrim_shared/actors/PlayerCharacter_75c430.h of this change, the names of the manager from the merged bsshader/BSShaderProperty.h; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderMaterial: EXE_RTTI
// BSIntrusiveRefCounted, _refCount, texCoordOffset, texCoordScale, hashKey, unk30, unk34, NiPoint2, x, y: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShaderMaterialManager, ShaderMaterialManager::ReleaseMaterial: STANDIN GUESS(low); the names the merged bsshader/BSShaderProperty.h gives the class and this function
// g_unk1563ce0_0: GUESS(low); the name of the merged unmapped/support/Obj1563ce0.h, whose function clears it when the manager goes away
// g_lock3698a70, materials, unk00, a_material, lock: GUESS(low)
// KeyMap75c430, KeyTable75c430, KeyTableEntry75c430, table, Erase: from skyrim_shared/actors/PlayerCharacter_75c430.h; BSSpinLock and BSSpinLockGuard: from bscore/ZeroOverheadHeap.h and bscore/BSSpinLockGuard_441af0.h, labelled there
// Adapted bodies: none in this file; skyrim_shared/actors/PlayerCharacter_75c430.h and bscore/BSSpinLockGuard_441af0.h disclose the table and lock bodies.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/actors/PlayerCharacter_75c430.h"

// Declared again: apart from the generated type lists, the merged headers that define it are those of other classes.
class NiPoint2
{
public:
    float x;  // 00
    float y;  // 04
};

// A reference count that is changed atomically. Declared again: the merged bscore/BSIntrusiveRefCounted.h has an unsigned count, and the
// atomic step takes a long.
class BSIntrusiveRefCounted
{
public:
    long _refCount;  // 00
};

// Declared again: the merged headers that have the count and the hash key keep the count as an unsigned member, and the atomic step takes a long.
class BSShaderMaterial : public BSIntrusiveRefCounted
{
public:
    virtual ~BSShaderMaterial();  // 00

    NiPoint2      texCoordOffset[2];  // 0C
    NiPoint2      texCoordScale[2];   // 1C
    std::uint32_t hashKey;            // 2C
    std::uint32_t unk30;              // 30
    std::uint32_t unk34;              // 34
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");
static_assert(offsetof(BSShaderMaterial, hashKey) == 0x2C, "hashKey offset");
static_assert(sizeof(KeyTableEntry75c430<BSShaderMaterial*>) == 0x18, "material entry size");

// Whether the manager is there, and the lock its table is changed under.
extern std::uint8_t g_unk1563ce0_0;
extern BSSpinLock   g_lock3698a70;

// Presumably keeps one shared copy of each shader material, looked up by hash. Declared again: the merged bsshader/BSShaderProperty.h and
// bsshader/BSShaderProperty_14e72d0.h have the class without its table.
class ShaderMaterialManager
{
public:
    void ReleaseMaterial(BSShaderMaterial* a_material);  // compared: 0x1563fc0

    std::uint64_t                   unk00;      // 00
    KeyMap75c430<BSShaderMaterial*> materials;  // 08
};
static_assert(offsetof(ShaderMaterialManager, materials) == 0x08, "materials offset");
