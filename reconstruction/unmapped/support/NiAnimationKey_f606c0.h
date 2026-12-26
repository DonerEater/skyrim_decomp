// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; gamebryo/nimain/NiTransformData_f70c60.h; declarations of gamebryo/nianimation/NiAnimationKey.h and gamebryo/nimain/NiUVData_f8a060.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// NiAnimationKey_f606c0::GuaranteeKeyAtStartAndEnd: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// FLOATKEY, POSKEY, ROTKEY, COLORKEY, TEXTKEY, BOOLKEY, NOINTERP, LINKEY, BEZKEY, TCBKEY, EULERKEY, STEPKEY, pkEuler, i, pkERKeys, uiNumERKeys, eERType, pfnInsert: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// KeyContent, NUMKEYCONTENTS, KeyType, NUMKEYTYPES, InsertFunction, m_fTime, m_uiNumKeys, m_eType, m_ucSizes, m_apkKeys, m_uiLastIdx, eContent, eType, pkKeys, uiNumKeys, fStartTime, fEndTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// NiAnimationKey_f606c0: STANDIN GUESS(low); partial view of NiAnimationKey (gamebryo/nianimation/NiAnimationKey.h): what the code uses
// NiEulerRotKey_f606c0: STANDIN GUESS(low); partial view of NiEulerRotKey (gamebryo/nianimation/NiAnimationKey.h): what the code uses
// NiRotKey_f606c0: STANDIN GUESS(low); partial view of NiRotKey (gamebryo/nianimation/NiAnimationKey.h): what the code uses
// NiFloatKey_f606c0: STANDIN GUESS(low); partial view of NiFloatKey (gamebryo/nimain/NiUVData_f8a060.h): what the code uses
// g_table_331e820, unk04, unk2F: GUESS(low); names chosen here
// g_keySizeTable: from gamebryo/nimain/NiTransformData_f70c60.h, labelled there
// fTime: GUESS(low)
#pragma once

#include <cstdint>

#include "../../gamebryo/nimain/NiTransformData_f70c60.h"

// Partial view of NiAnimationKey: m_fTime.
struct NiAnimationKey_f606c0
{
    enum KeyContent
    {
        FLOATKEY,
        POSKEY,
        ROTKEY,
        COLORKEY,
        TEXTKEY,
        BOOLKEY,
        NUMKEYCONTENTS
    };
    enum KeyType
    {
        NOINTERP,
        LINKEY,
        BEZKEY,
        TCBKEY,
        EULERKEY,
        STEPKEY,
        NUMKEYTYPES
    };
    typedef void (*InsertFunction)(float fTime, NiAnimationKey_f606c0*& pkKeys, std::uint32_t& uiNumKeys);

    // For Euler keys handles each of the three float tracks that has keys, and stores all three back with their sizes; for other types inserts a key at both times unless the only key already sits at the start time.
    static void GuaranteeKeyAtStartAndEnd(KeyContent eContent, KeyType eType, NiAnimationKey_f606c0*& pkKeys, std::uint32_t& uiNumKeys, float fStartTime, float fEndTime);

    float m_fTime;  // 00
};
static_assert(sizeof(NiAnimationKey_f606c0) == 0x4, "NiAnimationKey_f606c0 size");

// Partial view of NiFloatKey: only its place as a key type is used.
struct NiFloatKey_f606c0 : public NiAnimationKey_f606c0
{
};

// Partial view of NiRotKey: the unknown members only keep the places.
struct NiRotKey_f606c0 : public NiAnimationKey_f606c0
{
    std::uint32_t unk04[4];  // 04
};
static_assert(sizeof(NiRotKey_f606c0) == 0x14, "NiRotKey_f606c0 size");

// Partial view of NiEulerRotKey: m_uiNumKeys, m_eType, m_ucSizes and others.
struct NiEulerRotKey_f606c0 : public NiRotKey_f606c0
{
    std::uint32_t                  m_uiNumKeys[3];  // 14
    NiAnimationKey_f606c0::KeyType m_eType[3];      // 20
    std::uint8_t                   m_ucSizes[3];    // 2C
    std::uint8_t                   unk2F;           // 2F
    NiFloatKey_f606c0*             m_apkKeys[3];    // 30
    std::uint32_t                  m_uiLastIdx[3];  // 48
};

// declared only; guess: the insert functions, one per key content and type; address 0x331e820
extern NiAnimationKey_f606c0::InsertFunction g_table_331e820[];
