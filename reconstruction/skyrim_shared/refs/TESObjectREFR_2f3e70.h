// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_f_o2.cpp:249
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_8_o2.cpp:16 resembles TESObjectCELL::HasWater (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: TESObjectREFR::SetParentCell, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_f_o2.cpp (CC0-1.0).
// TESForm, TESObjectCELL, TESObjectREFR, LOADED_REF_DATA, OBJ_REFR, objectReference, parentCell, loadedData, cellFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::SetParentCell, ModelLoader, ModelLoader::IsReferenceQueued, GetCell3D, GetExteriorWaterHeight, IncQueuedDistantRefCount, DecQueuedDistantRefCount: CRASHLOGGER_PDB(59818@2026.10.24)
// IncQueuedRefCount, DecQueuedRefCount, IncCriticalQueuedRefCount, DecCriticalQueuedRefCount, UsesDistant3D, HasWater, AsActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FormView, GetFormFlag, GetFormTypeByte, waterHeight: GUESS(low)
// g_modelLoader219e5e8, unk00, unk020, unk048, kActorType, kTreeType, kVisibleWhenDistantBit, kDistantObjectBit, kHasWaterBit, kNoWater: GUESS(low)
// kVisibleWhenDistant: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// GetFormFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// In the Fallout 4 source waterHeight is fWaterHeight.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cfloat>
#include "declarations/TESForm.h"

// The form header; the names of its members are those of the community headers.
class FormView : public TESForm
{
public:
    std::uint32_t GetFormFlags() const { return *reinterpret_cast<const std::uint32_t*>(&unknown08[0x8]); }

    bool GetFormFlag(std::uint32_t a_bit) const { return ((*reinterpret_cast<const std::uint32_t*>(&unknown08[0x8]) >> a_bit) & 1) != 0; }
    std::uint8_t GetFormTypeByte() const { return unknown08[0x12]; }
};

class NiAVObject;
class TESObjectREFR;

class ModelLoader
{
public:
    bool IsReferenceQueued(TESObjectREFR* a_reference);  // callee at 0x196600
};

class TESObjectCELL : public FormView
{
public:
    enum : std::uint32_t
    {
        kHasWaterBit = 1
    };

    NiAVObject* GetCell3D();                                        // callee at 0x2be360
    float       GetExteriorWaterHeight();                           // callee at 0x2bee00
    void        IncQueuedRefCount();                                // callee at 0x2c9740
    void        DecQueuedRefCount();                                // callee at 0x2c9760
    void        IncCriticalQueuedRefCount();                        // callee at 0x2c97e0
    void        DecCriticalQueuedRefCount();                        // callee at 0x2c9800
    void        IncQueuedDistantRefCount(TESObjectREFR* a_reference);  // callee at 0x2c9880
    void        DecQueuedDistantRefCount(TESObjectREFR* a_reference);  // callee at 0x2c9900

    bool HasWater() const { return ((cellFlags >> kHasWaterBit) & 1) != 0; }

    std::uint8_t  unk020[0x20];  // 020
    std::uint16_t cellFlags;     // 040
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cellFlags offset");

struct LOADED_REF_DATA
{
    std::uint8_t unk00[0x20];  // 00
    float        waterHeight;  // 20
};
static_assert(offsetof(LOADED_REF_DATA, waterHeight) == 0x20, "waterHeight offset");

struct OBJ_REFR
{
    FormView* objectReference;  // 00
};

class TESObjectREFR : public FormView
{
public:
    enum : std::uint32_t
    {
        kDistantObjectBit = 6,       // guess: on the base object
        kVisibleWhenDistantBit = 15  // guess: on the reference or on its base object
    };

    void SetParentCell(TESObjectCELL* a_cell);

    const TESObjectREFR* AsActor() const { return GetFormTypeByte() == kActorType ? this : nullptr; }

    // Tells whether the reference keeps its own model when it is far away.
    bool UsesDistant3D() const
    {
        const FormView* base = data.objectReference;
        return ((GetFormFlags() & kVisibleWhenDistant) != 0 || (base && base->GetFormFlag(kVisibleWhenDistantBit))) &&
               !base->GetFormFlag(kDistantObjectBit) && base->GetFormTypeByte() != kTreeType;
    }

    static constexpr std::uint8_t  kActorType = 0x3E;
    static constexpr std::uint8_t  kTreeType = 0x26;
    static constexpr std::uint32_t kVisibleWhenDistant = 1u << kVisibleWhenDistantBit;

    std::uint8_t     unk020[0x20];  // 020
    OBJ_REFR         data;          // 040
    std::uint8_t     unk048[0x18];  // 048
    TESObjectCELL*   parentCell;    // 060
    LOADED_REF_DATA* loadedData;    // 068
};
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "loadedData offset");

extern ModelLoader* g_modelLoader219e5e8;
