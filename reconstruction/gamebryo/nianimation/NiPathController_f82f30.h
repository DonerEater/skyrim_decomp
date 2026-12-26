// Source exposure: mixed (sibling sources; sibling symbol map; community declarations; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: written from the pinned image listing; the order of the steps follows the position-key twin in the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_0_f5.cpp:192
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_0_f5.cpp:227
// Adapted bodies: NiFloatData::GetAnim and the NiFloatData constructor (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiFloatData.cpp:5 and :21, MIT); NiPathController::GetPctKeys from its twin for the position keys, GetPathKeys, in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_0_f5.cpp:192 (CC0-1.0); NiFloatKey::GetKeyAt follows the merged NiAnimationKey_f602e0.h
// NiPathController, NiTimeController, NiFloatData: EXE_RTTI; NiPathController is a partial view
// NiPosData, NiObjectNET: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// NiFloatData::GetAnim, numKeys, keys, type, keySize, NiFloatKey, KeyType, kNoInterp, GetKeyAt, a_index, a_keySize, _time, _value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags, frequency, phase, loKeyTime, hiKeyTime, startTime, lastTime, weightedLastTime, scaledTime, target, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// uiNumKeys, eType, ucSize, pkKeys, pkLastKey: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// lastPathIdx, lastPctIdx, pathData, percentData: SYMBOLS(fo4-pdb)
// NiPathController::Functionf82f30, NiFloatData::Functionf60d00, GetPctKeys, bytes, a_size, unk12, unk34, unk48, unk4A, unk54, Unk_25 to Unk_2E: GUESS(low)
// NiObject: from gamebryo/nimain/NiAVObject_8fcd50.h; NiPointer: from gamebryo/nimain/NiPointer_f54030.h; MemoryManager: from bscore/MemoryManager.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiAVObject_8fcd50.h"

class NiPosData;

// One float key; its kind decides how much more data follows these two members.
class NiFloatKey
{
public:
    enum class KeyType : std::int32_t
    {
        kNoInterp = 0
    };

    // The key at an index, in an array whose key size is only known at run time.
    NiFloatKey* GetKeyAt(std::uint32_t a_index, std::uint8_t a_keySize)
    {
        std::uint8_t* bytes = static_cast<std::uint8_t*>(static_cast<void*>(this));
        return static_cast<NiFloatKey*>(static_cast<void*>(bytes + a_index * a_keySize));
    }

    float _time;   // 00
    float _value;  // 04
};
static_assert(sizeof(NiFloatKey) == 0x8, "NiFloatKey size");

// A list of float keys.
class NiFloatData : public NiObject
{
public:
    // Starts without keys.
    NiFloatData() : numKeys(0), keys(nullptr), type(NiFloatKey::KeyType::kNoInterp), keySize(0) {}

    // The engine's objects come from its own allocator. NOTE: only the allocation is declared here, as in the merged units.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // callee at 0xf60d00, declared only; releases the old keys and takes the given ones
    void Functionf60d00(NiFloatKey* pkKeys, std::uint32_t uiNumKeys, NiFloatKey::KeyType eType);

    // Hands out the keys with their number, kind and size.
    NiFloatKey* GetAnim(std::uint32_t& uiNumKeys, NiFloatKey::KeyType& eType, std::uint8_t& ucSize) const
    {
        uiNumKeys = numKeys;
        eType = type;
        ucSize = keySize;
        return keys;
    }

    std::uint32_t       numKeys;  // 10
    NiFloatKey*         keys;     // 18
    NiFloatKey::KeyType type;     // 20
    std::uint8_t        keySize;  // 24
};
static_assert(offsetof(NiFloatData, keys) == 0x18, "NiFloatData::keys offset");
static_assert(offsetof(NiFloatData, keySize) == 0x24, "NiFloatData::keySize offset");
static_assert(sizeof(NiFloatData) == 0x28, "NiFloatData size");

class NiTimeController : public NiObject
{
public:
    virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A();
    virtual void Unk_2B(); virtual void Unk_2C(); virtual void Unk_2D(); virtual void Unk_2E();

    std::uint16_t     flags;             // 10
    std::uint16_t     unk12;             // 12
    float             frequency;         // 14
    float             phase;             // 18
    float             loKeyTime;         // 1C
    float             hiKeyTime;         // 20
    float             startTime;         // 24
    float             lastTime;          // 28
    float             weightedLastTime;  // 2C
    float             scaledTime;        // 30
    std::uint32_t     unk34;             // 34
    NiObjectNET*      target;            // 38
    NiTimeController* next;              // 40, held by a counted pointer
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

// Partial view of the controller that moves an object along a path.
class NiPathController : public NiTimeController
{
public:
    // Replaces the keys that say how far along the path the object is, and takes the key times from them.
    void Functionf82f30(NiFloatKey* pkKeys, std::uint32_t uiNumKeys, NiFloatKey::KeyType eType);  // compared: 0xf82f30

    // The percentage keys, or none when there is no key list.
    NiFloatKey* GetPctKeys(std::uint32_t& uiNumKeys, NiFloatKey::KeyType& eType, std::uint8_t& ucSize) const
    {
        NiFloatKey* pkKeys;
        if (percentData) {
            pkKeys = percentData->GetAnim(uiNumKeys, eType, ucSize);
        } else {
            uiNumKeys = 0;
            eType = NiFloatKey::KeyType::kNoInterp;
            pkKeys = nullptr;
            ucSize = 0;
        }
        return pkKeys;
    }

    std::uint16_t          unk48;        // 48
    std::uint16_t          unk4A;        // 4A
    std::uint32_t          lastPathIdx;  // 4C
    std::uint32_t          lastPctIdx;   // 50
    std::uint32_t          unk54;        // 54
    NiPosData*             pathData;     // 58, held by a counted pointer
    NiPointer<NiFloatData> percentData;  // 60
};
static_assert(offsetof(NiPathController, lastPctIdx) == 0x50, "NiPathController::lastPctIdx offset");
static_assert(offsetof(NiPathController, percentData) == 0x60, "NiPathController::percentData offset");
