// Source exposure: mixed (community declarations; the pinned image listing; member names from the sibling symbol file fo4-pdb).
// Code origin: original reconstruction from the pinned image listing; layout and names follow the unit for 0xf824c0 (reconstruction/gamebryo/nianimation/NiPathController_f824c0.h) and the unit for 0xf656c0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// NiPathController, NiTimeController, NiObject, NiRefObject: EXE_RTTI
// NiRefObject, NiObject, NiPointer, _refCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// partialLength, totalLength, pathData, percentData, flags, lastPathIdx, lastPctIdx, maxBankAngle, smoothing, followAxis, maxCurvature: SYMBOLS(fo4-pdb)
// NiPosData, NiFloatData, keyCount, GetTotalLength, Functionf84370, Functioneaca30, Functioneac790, unk10, unk14, unk4A, unk054, unk7E, unk84, unk0C, unk18: GUESS(low)
// keys, type, stride: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

class NiObject : public NiRefObject
{
};

// Smart pointer member; only its stored pointer is read here.
template <class T>
class NiPointer
{
public:
    T* _ptr;
};

// Position key data; only the key count is read here.
class NiPosData : public NiObject
{
public:
    std::uint32_t keyCount;   // 10
    std::uint32_t unk14;      // 14
    std::uint8_t* keys;       // 18
    int           type;       // 20
    std::uint8_t  stride;     // 24
};
static_assert(offsetof(NiPosData, keyCount) == 0x10, "keyCount offset");

class NiFloatData : public NiObject
{
};

// Releases a block from the engine heap.
void Functioneaca30(void* a_block);
// Allocates a block of the given byte size from the engine heap.
void* Functioneac790(std::size_t a_bytes);

class NiTimeController : public NiObject
{
public:
    std::uint8_t unk10[0x38];  // 10
};

class NiPathController : public NiTimeController
{
public:
    // Length of the path between two key indices, at the given step.
    float Functionf84370(std::uint32_t a_from, std::uint32_t a_to, float a_step);

    // Builds the running path lengths when none are cached yet and returns the total length.
    float GetTotalLength();

    std::uint16_t          flags;          // 48
    std::uint16_t          unk4A;          // 4A
    std::uint32_t          lastPathIdx;    // 4C
    std::uint32_t          lastPctIdx;     // 50
    std::uint32_t          unk054;         // 54
    NiPointer<NiPosData>   pathData;       // 58
    NiPointer<NiFloatData> percentData;    // 60
    float*                 partialLength;  // 68
    float                  totalLength;    // 70
    float                  maxBankAngle;   // 74
    float                  smoothing;      // 78
    std::int16_t           followAxis;     // 7C
    std::uint16_t          unk7E;          // 7E
    float                  maxCurvature;   // 80
    std::uint32_t          unk84;          // 84
};
static_assert(offsetof(NiPathController, pathData) == 0x58, "pathData offset");
static_assert(offsetof(NiPathController, partialLength) == 0x68, "partialLength offset");
static_assert(offsetof(NiPathController, totalLength) == 0x70, "totalLength offset");
