// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; names from the sibling symbol file fo4-pdb; community headers through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c527a0.cpp:1
// NiTCBFloatKey::Insert: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body, its name also in fo4-pdb
// NiAnimationKey, NiFloatKey, NiTCBFloatKey, KeyType, TCBKEY, OkayToInsert, GenInterpDefault, FillDerivedVals, Insert: STANDIN SYMBOLS(fo4-pdb); partial views. The merged NiAnimationKey.h does not declare the static functions used here
// m_fTime, m_fValue, m_fTension, m_fContinuity, m_fBias, m_fDS, m_fDD: SYMBOLS(fo4-pdb); as in NiAnimationKey.h
// a_time, a_keySize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_keys, a_numKeys, a_insertAt, a_type, a_size, a_ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

void operator delete[](void* a_ptr, std::size_t a_size) noexcept;  // callee at 0x15a7f50

// The time every key starts with.
class NiAnimationKey
{
public:
    enum KeyType : std::int32_t
    {
        TCBKEY = 3
    };

    // Whether a key at this time is still missing from the sorted array, and the index it belongs at.
    static bool OkayToInsert(float a_time, const NiAnimationKey* a_keys, std::uint32_t a_numKeys,
        std::uint32_t& a_insertAt, std::uint8_t a_keySize);  // callee at 0xf60810

    float m_fTime;  // 00
};

class NiFloatKey : public NiAnimationKey
{
public:
    // The value of the curve at a time.
    static float GenInterpDefault(float a_time, NiAnimationKey* a_keys, KeyType a_type, std::uint32_t a_numKeys,
        std::uint8_t a_keySize);  // callee at 0xf6ee80

    float m_fValue;  // 04
};

// A key with a tension, a continuity and a bias, and two values derived from its neighbours.
class NiTCBFloatKey : public NiFloatKey
{
public:
    NiTCBFloatKey();   // callee at 0xf94820
    ~NiTCBFloatKey();  // callee at 0xf94830

    static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Adds a key at a time to the sorted array unless there is one already. The new key takes the value the curve has
    // at that time.
    static bool Insert(float a_time, NiAnimationKey*& a_keys, std::uint32_t& a_numKeys);

    // Works out the derived values of all keys.
    static void FillDerivedVals(NiAnimationKey* a_keys, std::uint32_t a_numKeys, std::uint8_t a_keySize);  // callee at 0xf94600

    float m_fTension;     // 08
    float m_fContinuity;  // 0C
    float m_fBias;        // 10
    float m_fDS;          // 14
    float m_fDD;          // 18
};
static_assert(sizeof(NiTCBFloatKey) == 0x1C, "the key size this image passes on");
