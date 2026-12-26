// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; locations in the Fallout siblings reported by the origin check, not opened).
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none.
// NiPathInterpolator::NiPathInterpolator: CRASHLOGGER_PDB(59818@2026.10.24); its prototype lists no parameter, the compared constructor takes the position and percent data, stores both and takes a reference on each
// NiPathInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiPosData, NiFloatData, NiQuaternion, NiKeyBasedInterpolator, kInvalidPoint3, kInvalidQuaternion, FreePartialLength, ClearCVData, m_uiRefCount, m_pObject, m_uFlags, m_uiLastPathIdx, m_uiLastPctIdx, m_spPathData, m_spPctData, m_pfPartialLength, m_fTotalLength, m_fMaxCurvature, m_fSmoothing, m_sFollowAxis, m_fMaxBankAngle, m_eBankDir, m_kRotation, m_kPosition, m_fLastTime, pad08: GUESS(low)
// NiPointer, NiPoint3, DeleteThis, IncRefCount, DecRefCount, x, y, z, w: GUESS(low)
// T, ptr, other, count: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_ob1_variant.cpp:133 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2424 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408b0000_6_o2.cpp:1102 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bssystem/archive.cpp:651 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:25414 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402b0890.cpp:26 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140375120.cpp:268 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cfloat>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // Takes one reference, atomically.
    void IncRefCount()
    {
        // Atomically increment the intrusive reference count.
        _InterlockedIncrement(&m_uiRefCount);
    }

    // Drops one reference and deletes the object when none is left.
    void DecRefCount()
    {
        // Atomically decrement the reference count and destroy on zero.
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&m_uiRefCount));
        if (count == 0)
        {
            DeleteThis();
        }
    }

protected:
    volatile long m_uiRefCount;
};

class NiPosData : public NiRefObject
{
};

class NiFloatData : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer(T* ptr = nullptr)
        : m_pObject(ptr)
    {
        if (m_pObject)
        {
            m_pObject->IncRefCount();
        }
    }

    // Releases the held object.
    ~NiPointer()
    {
        if (m_pObject)
        {
            m_pObject->DecRefCount();
        }
    }

private:
    T* m_pObject;
};

struct NiPoint3
{
    // Copies the three components.
    NiPoint3(const NiPoint3& other)
        : x(other.x)
        , y(other.y)
        , z(other.z)
    {
    }

    float x;
    float y;
    float z;
};

struct NiQuaternion
{
    float w;
    float x;
    float y;
    float z;
};

extern NiPoint3 kInvalidPoint3;
extern NiQuaternion kInvalidQuaternion;
void FreePartialLength(float* ptr);

class NiKeyBasedInterpolator
{
public:
    NiKeyBasedInterpolator();
    virtual ~NiKeyBasedInterpolator();

private:
    std::uint8_t pad08[0x10];
};

class NiPathInterpolator : public NiKeyBasedInterpolator
{
public:
    NiPathInterpolator(NiPosData* posData, NiFloatData* pctData);

private:
    void ClearCVData()
    {
        if (m_pfPartialLength)
        {
            FreePartialLength(m_pfPartialLength);
            m_pfPartialLength = nullptr;
        }
    }
    std::uint16_t m_uFlags;
    std::uint32_t m_uiLastPathIdx;
    std::uint32_t m_uiLastPctIdx;
    NiPointer<NiPosData> m_spPathData;
    NiPointer<NiFloatData> m_spPctData;
    float* m_pfPartialLength;
    float m_fTotalLength;
    float m_fMaxCurvature;
    float m_fSmoothing;
    std::int16_t m_sFollowAxis;
    float m_fMaxBankAngle;
    std::int32_t m_eBankDir;
    NiQuaternion m_kRotation;
    NiPoint3 m_kPosition;
    float m_fLastTime;
};
