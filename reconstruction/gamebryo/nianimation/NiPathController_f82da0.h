// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; names from the sibling symbol file fo4-pdb; the public Fallout 3 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; this image has no step for the total length.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_0_f5.cpp:6
// NiPathController, NiTimeController, NiPosData, NiObject: EXE_RTTI STANDIN; partial views. gamebryo/nimain/NiObject.h is not used: it declares NiRefObject again, which clashes with NiPointer.h
// ReplacePathData, ReplaceAnim, GetAnim, GetPathKeys, SetOpenCurve, SetCVDataChanged, GetConstVelocity: SYMBOLS(fo4-pdb)
// NiAnimationKey, NiPosKey, KeyType, m_fTime, m_Pos: STANDIN SYMBOLS(fo4-pdb); partial views. The merged NiAnimationKey.h keeps these members protected and has no access function for them
// lastPathIdx, lastPctIdx, partialLength, totalLength, maxBankAngle, smoothing, followAxis, maxCurvature, flags, pathData, percentData: SYMBOLS(fo4-pdb)
// NOINTERP, CVDATACHANGED_MASK, OPENCURVE_MASK, CONSTVELOCITY_MASK, GetPos, GetKeyAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3::operator!=: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body
// operator new: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a body of the same shape
// NiFloatData, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiPosData::numKeys, NiPosData::keys, NiPosData::type, keySize: GUESS(low); as in NiPosData_f71af0.h
// PosCurvatureFunction, g_posKeyCurvatureTable331df50, Functionf841c0, unk10, unk4A, unk054, unk7E, unk84, SetFlag: GUESS(low); the table and the member function as in NiPathController_f824c0.h
// a_keys, a_numKeys, a_type, a_keySize, a_index, a_size, a_ptr, a_open, a_changed, a_mask, a_set: GUESS(low)
// NiPoint3::a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: operator!=, GetKeyAt, operator new (operatornew) are treated as adapted; the sources below have bodies of the same shape.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:25992
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:100
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_3_f2.cpp:85
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"

void operator delete(void* a_ptr, std::size_t a_size) noexcept;  // callee at 0x15a743c

// A point or a direction.
struct NiPoint3
{
    bool operator==(const NiPoint3& a_rhs) const { return x == a_rhs.x && y == a_rhs.y && z == a_rhs.z; }
    bool operator!=(const NiPoint3& a_rhs) const { return !(*this == a_rhs); }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// The time every key starts with.
class NiAnimationKey
{
public:
    // How the value between two keys is found.
    enum KeyType : std::int32_t
    {
        NOINTERP = 0
    };

    float m_fTime;  // 00
};

// A place at a time. The keys of each type add their own data after this part, so an array of keys has a key size of
// its own.
class NiPosKey : public NiAnimationKey
{
public:
    // The key at an index in an array whose keys have the given size.
    NiPosKey* GetKeyAt(std::uint32_t a_index, std::uint8_t a_keySize)
    {
        return reinterpret_cast<NiPosKey*>(reinterpret_cast<std::uint8_t*>(this) + a_index * a_keySize);
    }

    const NiPoint3& GetPos() const { return m_Pos; }

    NiPoint3 m_Pos;  // 04
};

// One function per key type; each finds the greatest curvature of the path through the keys.
using PosCurvatureFunction = float(NiPosKey* a_keys, std::uint32_t a_numKeys);
extern PosCurvatureFunction* g_posKeyCurvatureTable331df50[];  // data at 0x331df50

class NiObject : public NiRefObject
{
public:
    NiObject();  // callee at 0xedcbc0
    ~NiObject() override;
};

// The keys of a path.
class NiPosData : public NiObject
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NiPosData() : numKeys(0), keys(nullptr), type(NiAnimationKey::NOINTERP), keySize(0) {}
    ~NiPosData() override;

    // Takes over a new key array.
    void ReplaceAnim(NiPosKey* a_keys, std::uint32_t a_numKeys, NiAnimationKey::KeyType a_type);  // callee at 0xf71860

    NiPosKey* GetAnim(std::uint32_t& a_numKeys, NiAnimationKey::KeyType& a_type, std::uint8_t& a_keySize) const
    {
        a_numKeys = numKeys;
        a_type = type;
        a_keySize = keySize;
        return keys;
    }

    std::uint32_t           numKeys;  // 10
    NiPosKey*               keys;     // 18
    NiAnimationKey::KeyType type;     // 20
    std::uint8_t            keySize;  // 24
};
static_assert(sizeof(NiPosData) == 0x28, "the size this image allocates");

class NiFloatData : public NiObject
{
};

class NiTimeController : public NiObject
{
public:
    std::uint8_t unk10[0x38];  // 10
};

// Moves an object along a path.
class NiPathController : public NiTimeController
{
public:
    // Gives the path new keys, then works out whether the path is open and how sharply it bends.
    void ReplacePathData(NiPosKey* a_keys, std::uint32_t a_numKeys, NiAnimationKey::KeyType a_type);

private:
    enum : std::uint16_t
    {
        CVDATACHANGED_MASK = 0x0001,
        OPENCURVE_MASK = 0x0002,
        CONSTVELOCITY_MASK = 0x0010
    };

    // Called when the speed along the path is constant.
    void Functionf841c0();  // callee at 0xf841c0

    // The keys with their number, type and size; nothing when the path has no data.
    NiPosKey* GetPathKeys(std::uint32_t& a_numKeys, NiAnimationKey::KeyType& a_type, std::uint8_t& a_keySize) const
    {
        NiPosKey* pathKeys;
        if (pathData) {
            pathKeys = pathData->GetAnim(a_numKeys, a_type, a_keySize);
        } else {
            a_numKeys = 0;
            a_type = NiAnimationKey::NOINTERP;
            pathKeys = nullptr;
            a_keySize = 0;
        }
        return pathKeys;
    }

    void SetFlag(bool a_set, std::uint16_t a_mask)
    {
        if (a_set) {
            flags |= a_mask;
        } else {
            flags &= ~a_mask;
        }
    }

    void SetOpenCurve(bool a_open) { SetFlag(a_open, OPENCURVE_MASK); }
    void SetCVDataChanged(bool a_changed) { SetFlag(a_changed, CVDATACHANGED_MASK); }
    bool GetConstVelocity() const { return (flags & CONSTVELOCITY_MASK) != 0; }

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
static_assert(sizeof(NiPathController) == 0x88, "the size the members give");
