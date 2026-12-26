// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; names from a sibling symbol file (the fo4-pdb Fallout 4 program database); community declarations via skyrim_shared/forms/TESForm.h, bscore/MemoryManager.h and gamebryo/nimain/NiPointer.h, whose sibling bodies it cites; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESImageSpaceModifier_2a7660, ImageSpaceModifierData_2a7660, NiObject_2a7660, NiFloatData_2a7660, NiColorData_2a7660, NiFloatInterpolator_2a7660, NiColorInterpolator_2a7660, NiLinFloatKey_2a7660, NiLinColorKey_2a7660: GUESS(low) STANDIN
// RemoveFloatKey, RemoveColorKey, GetKeys, operator new, a_size, a_interpolator, a_numKeys, a_type, a_keySize, a_keys, time, oldCount, keyType, stride, oldKeys, index, newNumKeys, newKeys, size, g_keyTime_31a5810, unk10: GUESS(low)
// data, animatable, duration, numKeys, keys, type, keySize, floatData, colorData, lastIndex, NiColorA: CRASHLOGGER_PDB(59818@2026.10.24)
// GetAnim, KeyType, kNoInterp, _time, _value, _color: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReplaceAnim: SYMBOLS(fo4-pdb); as labelled in gamebryo/nianimation/NiPathController_f82da0.h
// NiRefObject, NiPointer, MemoryManager, TESForm: declared and labelled in the included shared headers
// Functionf60810: declared and labelled in the included unmapped/support/FreeFunction_f60810.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"
#include "generated/crashlogger_pdb/types/NiColorA.h"
#include "skyrim_shared/forms/TESForm.h"
#include "unmapped/support/FreeFunction_f60810.h"

// How the values between two keys are found; only "none" is named here.
enum KeyType : std::int32_t
{
    kNoInterp = 0
};

// A float key joined to its neighbours by straight lines.
struct NiLinFloatKey_2a7660
{
    NiLinFloatKey_2a7660();   // callee at 0x2a8af0
    ~NiLinFloatKey_2a7660();  // callee at 0x2a8bb0

    float _time;   // 00
    float _value;  // 04
};
static_assert(sizeof(NiLinFloatKey_2a7660) == 0x8, "float key stride");

// A colour key joined to its neighbours by straight lines.
struct NiLinColorKey_2a7660
{
    NiLinColorKey_2a7660();   // callee at 0x2a8ae0
    ~NiLinColorKey_2a7660();  // callee at 0x2a8ba0

    float _time;      // 00
    NiColorA _color;  // 04
};
static_assert(sizeof(NiLinColorKey_2a7660) == 0x14, "colour key stride");

class NiObject_2a7660 : public NiRefObject
{
public:
    NiObject_2a7660();  // callee at 0xedcbc0
    ~NiObject_2a7660() override;
};

// The keys of a float animation.
class NiFloatData_2a7660 : public NiObject_2a7660
{
public:
    NiFloatData_2a7660() : numKeys(0), keys(nullptr), type(kNoInterp), keySize(0) {}
    ~NiFloatData_2a7660() override;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NiLinFloatKey_2a7660* GetAnim(std::uint32_t& a_numKeys, KeyType& a_type, std::uint8_t& a_keySize) const
    {
        a_numKeys = numKeys;
        a_type = type;
        a_keySize = keySize;
        return keys;
    }

    // Frees the held keys and takes over the given ones.
    void ReplaceAnim(NiLinFloatKey_2a7660* a_keys, std::uint32_t a_numKeys, KeyType a_type);  // callee at 0xf60d00

    std::uint32_t numKeys;        // 10
    NiLinFloatKey_2a7660* keys;   // 18
    KeyType type;                 // 20
    std::uint8_t keySize;         // 24
};
static_assert(sizeof(NiFloatData_2a7660) == 0x28, "the size this image allocates");

// The keys of a colour animation.
class NiColorData_2a7660 : public NiObject_2a7660
{
public:
    NiColorData_2a7660() : numKeys(0), keys(nullptr), type(kNoInterp), keySize(0) {}
    ~NiColorData_2a7660() override;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NiLinColorKey_2a7660* GetAnim(std::uint32_t& a_numKeys, KeyType& a_type, std::uint8_t& a_keySize) const
    {
        a_numKeys = numKeys;
        a_type = type;
        a_keySize = keySize;
        return keys;
    }

    // Frees the held keys and takes over the given ones.
    void ReplaceAnim(NiLinColorKey_2a7660* a_keys, std::uint32_t a_numKeys, KeyType a_type);  // callee at 0xf61f60

    std::uint32_t numKeys;        // 10
    NiLinColorKey_2a7660* keys;   // 18
    KeyType type;                 // 20
    std::uint8_t keySize;         // 24
};
static_assert(sizeof(NiColorData_2a7660) == 0x28, "the size this image allocates");

// A float value animated by keys.
class NiFloatInterpolator_2a7660 : public NiObject_2a7660
{
public:
    ~NiFloatInterpolator_2a7660() override;

    // The keys, or none when there is no key data.
    NiLinFloatKey_2a7660* GetKeys(std::uint32_t& a_numKeys, KeyType& a_type, std::uint8_t& a_keySize) const
    {
        if (floatData) {
            return floatData->GetAnim(a_numKeys, a_type, a_keySize);
        }
        a_numKeys = 0;
        a_type = kNoInterp;
        a_keySize = 0;
        return nullptr;
    }

    std::uint8_t unk10[0x10];                  // 10
    NiPointer<NiFloatData_2a7660> floatData;   // 20
    std::uint32_t lastIndex;                   // 28
};
static_assert(offsetof(NiFloatInterpolator_2a7660, lastIndex) == 0x28, "lastIndex offset");

// A colour value animated by keys.
class NiColorInterpolator_2a7660 : public NiObject_2a7660
{
public:
    ~NiColorInterpolator_2a7660() override;

    // The keys, or none when there is no key data.
    NiLinColorKey_2a7660* GetKeys(std::uint32_t& a_numKeys, KeyType& a_type, std::uint8_t& a_keySize) const
    {
        if (colorData) {
            return colorData->GetAnim(a_numKeys, a_type, a_keySize);
        }
        a_numKeys = 0;
        a_type = kNoInterp;
        a_keySize = 0;
        return nullptr;
    }

    std::uint8_t unk10[0x18];                  // 10
    NiPointer<NiColorData_2a7660> colorData;   // 28
    std::uint32_t lastIndex;                   // 30
};
static_assert(offsetof(NiColorInterpolator_2a7660, lastIndex) == 0x30, "lastIndex offset");

// guess: a time in seconds into the modifier, set elsewhere.
extern float g_keyTime_31a5810;

struct ImageSpaceModifierData_2a7660
{
    bool animatable;  // 00
    float duration;   // 04
};

class TESImageSpaceModifier_2a7660 : public TESForm
{
public:
    bool RemoveFloatKey(NiFloatInterpolator_2a7660* a_interpolator);  // compared: 0x2a7660
    bool RemoveColorKey(NiColorInterpolator_2a7660* a_interpolator);  // compared: 0x2a78a0

    ImageSpaceModifierData_2a7660 data;  // 20
};
