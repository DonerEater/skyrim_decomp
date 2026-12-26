// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; the Fallout New Vegas and Fallout 4 sibling sources; CommonLibSSE-NG source; Fallout 4 symbol-file class layouts and names; CrashLogger PDB names; through MemoryManager.h, community headers and sibling symbol-file names).
// Code origin: original reconstruction, with NiMemcpy adapted from the New Vegas sibling as cited below. Class names, members, sizes and member functions follow the Fallout 4 symbol file. Which key class an array function builds is decided by the element size and by which members each element constructor clears (for example NiTCBPosKey's constructor clears its point members but not its three TCB floats).
// NiAnimationKey, NiFloatKey, NiLinFloatKey, NiBezFloatKey, NiTCBFloatKey, NiStepFloatKey, NiColorKey, NiLinColorKey, NiStepColorKey: SYMBOLS(fo4-pdb)
// NiPosKey, NiLinPosKey, NiBezPosKey, NiTCBPosKey, NiStepPosKey, NiRotKey, NiLinRotKey, NiBezRotKey, NiTCBRotKey, NiEulerRotKey, NiStepRotKey, NiBoolKey, NiStepBoolKey: SYMBOLS(fo4-pdb)
// KeyType, CreateArray, SaveToStream, SaveBinary, NiStream: SYMBOLS(fo4-pdb)
// m_fTime, m_fValue, m_fInTan, m_fOutTan, m_fTension, m_fContinuity, m_fBias, m_fDS, m_fDD, m_Color, m_Pos, m_InTan, m_OutTan, m_A, m_B, m_DS, m_DD: SYMBOLS(fo4-pdb)
// m_quat, m_IntQuat, m_uiNumKeys, m_eType, m_ucSizes, m_apkKeys, m_uiLastIdx, m_bBool: SYMBOLS(fo4-pdb)
// NiColorA: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFloatKey::GenInterpDefault, NiPosKey::GenInterpDefault: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRotKey::GenInterpDefault: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name only
// NiBoolKey::GenInterpDefault: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name only, src/f4staging/f4blk_141c50000_0_f4.cpp:158
// NiMemcpy: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niconsolerenderer/console/nid3dshaderprogramcreatorasm_console.cpp:27 (same body as NiMemcpy; CC0-1.0)
// NiAnimationKey::SetTime, NiFloatKey::SetValue, NiFloatKey::GetValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); src/RE/N/NiAnimationKey.cpp:22 and src/RE/N/NiFloatKey.cpp:23 have the same bodies
// NiPosKey::SetValue, NiRotKey::SetValue, NiBoolKey::SetValue: GUESS(low); after the one of NiFloatKey
// GetTime: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); include/NiAnimationKey.h
// GetInTan, GetOutTan, SetInTan, SetOutTan, LoadBinary, tangent, value, destination, source, size: GUESS(low)
// operator new[]: GUESS(low); the target inlines the game heap's allocation into every key array function, so a class-level array allocator is in scope; where it is declared is not known
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/console/nid3dshaderprogramcreatorasm_console.cpp:26; NiMemcpy resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c2c070.cpp:87; NiAnimationKey::SetTime resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_e_f4.cpp:166; NiMemcpy resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_e_f4.cpp:198; NiFloatKey::SetValue resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// NiPoint3, NiQuaternion: from gamebryo/nimain/NiQuaternion.h, labelled there
// stream, keys, count, key: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>
#include "../../bscore/MemoryManager.h"
#include "../../generated/crashlogger_pdb/types/NiColorA.h"
#include "../nimain/NiQuaternion.h"

class NiStream;

// Copies a block of memory.
inline void* NiMemcpy(void* destination, const void* source, std::size_t size)
{
    return memcpy(destination, source, size);
}

// Base of every animation key: the key's time. Concrete keys add their value and interpolation data.
class NiAnimationKey
{
public:
    enum KeyType : std::int32_t;

    ~NiAnimationKey();

    // Key arrays come from the game heap.
    static void* operator new[](std::size_t bytes)
    {
        return MemoryManager::Instance().Allocate(bytes, 0, false);
    }

    float GetTime() const { return m_fTime; }
    void SetTime(float time) { m_fTime = time; }

protected:
    NiAnimationKey();

    float m_fTime;
};

class NiFloatKey : public NiAnimationKey
{
public:
    ~NiFloatKey();

    float GetValue() const { return m_fValue; }
    void SetValue(float value) { m_fValue = value; }

    // The value of a key array at a time.
    static float GenInterpDefault(float time, NiAnimationKey* keys, KeyType type, unsigned int count,
        unsigned char keySize);  // callee at 0xf6ee80

protected:
    NiFloatKey();

    float m_fValue;
};

class NiLinFloatKey : public NiFloatKey
{
public:
    NiLinFloatKey();
    ~NiLinFloatKey();

protected:
    static NiAnimationKey* CreateArray(unsigned int count);
};

class NiBezFloatKey : public NiFloatKey
{
public:
    NiBezFloatKey();
    ~NiBezFloatKey();

    float GetInTan() const { return m_fInTan; }
    float GetOutTan() const { return m_fOutTan; }
    void SetInTan(float tangent) { m_fInTan = tangent; }
    void SetOutTan(float tangent) { m_fOutTan = tangent; }

protected:
    static NiAnimationKey* CreateArray(unsigned int count);

    float m_fInTan;
    float m_fOutTan;
};

class NiTCBFloatKey : public NiFloatKey
{
public:
    NiTCBFloatKey();
    ~NiTCBFloatKey();

protected:
    static NiAnimationKey* CreateArray(unsigned int count);

    float m_fTension;
    float m_fContinuity;
    float m_fBias;
    float m_fDS;
    float m_fDD;
};

class NiStepFloatKey : public NiFloatKey
{
public:
    NiStepFloatKey();
    ~NiStepFloatKey();

protected:
    static NiAnimationKey* CreateArray(unsigned int count);
};

class NiColorKey : public NiAnimationKey
{
public:
    ~NiColorKey();

protected:
    NiColorKey();

    NiColorA m_Color;
};

class NiLinColorKey : public NiColorKey
{
public:
    NiLinColorKey();
    ~NiLinColorKey();

protected:
    static NiAnimationKey* CreateArray(unsigned int count);
    static void SaveToStream(NiStream& stream, NiAnimationKey* keys, unsigned int count);
    static void SaveBinary(NiStream& stream, NiAnimationKey* key);
};

class NiStepColorKey : public NiColorKey
{
public:
    NiStepColorKey();
    ~NiStepColorKey();

protected:
    static NiAnimationKey* CreateArray(unsigned int count);
    static void SaveToStream(NiStream& stream, NiAnimationKey* keys, unsigned int count);
    static void SaveBinary(NiStream& stream, NiAnimationKey* key);
};

class NiPosKey : public NiAnimationKey
{
public:
    ~NiPosKey();

    // guess: the original point class copies its coordinates one by one; here this function does it.
    void SetValue(const NiPoint3& value)
    {
        m_Pos.x = value.x;
        m_Pos.y = value.y;
        m_Pos.z = value.z;
    }

    // The value of a key array at a time.
    static NiPoint3 GenInterpDefault(float time, NiAnimationKey* keys, KeyType type, unsigned int count,
        unsigned char keySize);  // callee at 0xf70340

protected:
    NiPosKey();

    NiPoint3 m_Pos;
};

class NiLinPosKey : public NiPosKey
{
public:
    NiLinPosKey();
    ~NiLinPosKey();

protected:
    static NiAnimationKey* CreateArray(unsigned int count);
    static void SaveToStream(NiStream& stream, NiAnimationKey* keys, unsigned int count);
    static void SaveBinary(NiStream& stream, NiAnimationKey* key);
};

class NiBezPosKey : public NiPosKey
{
public:
    NiBezPosKey();
    ~NiBezPosKey();

protected:
    static NiAnimationKey* CreateArray(unsigned int count);

    NiPoint3 m_InTan;
    NiPoint3 m_OutTan;
    NiPoint3 m_A;
    NiPoint3 m_B;
};

class NiTCBPosKey : public NiPosKey
{
public:
    NiTCBPosKey();
    ~NiTCBPosKey();

protected:
    static NiAnimationKey* CreateArray(unsigned int count);

    float m_fTension;
    float m_fContinuity;
    float m_fBias;
    NiPoint3 m_DS;
    NiPoint3 m_DD;
    NiPoint3 m_A;
    NiPoint3 m_B;
};

class NiStepPosKey : public NiPosKey
{
public:
    NiStepPosKey();
    ~NiStepPosKey();

protected:
    static NiAnimationKey* CreateArray(unsigned int count);
    static void SaveToStream(NiStream& stream, NiAnimationKey* keys, unsigned int count);
    static void SaveBinary(NiStream& stream, NiAnimationKey* key);
};

class NiRotKey : public NiAnimationKey
{
public:
    ~NiRotKey();

    void SetValue(const NiQuaternion& value) { m_quat = value; }

    // The value of a key array at a time.
    static NiQuaternion GenInterpDefault(float time, NiAnimationKey* keys, KeyType type, unsigned int count,
        unsigned char keySize);  // callee at 0xf6fa90

protected:
    NiRotKey();

    NiQuaternion m_quat;
};

class NiLinRotKey : public NiRotKey
{
public:
    NiLinRotKey();
    ~NiLinRotKey();

protected:
    static NiAnimationKey* CreateArray(unsigned int count);
    static void SaveToStream(NiStream& stream, NiAnimationKey* keys, unsigned int count);
    static void SaveBinary(NiStream& stream, NiAnimationKey* key);
};

class NiBezRotKey : public NiRotKey
{
public:
    NiBezRotKey();
    ~NiBezRotKey();

protected:
    static NiAnimationKey* CreateArray(unsigned int count);
    static void SaveToStream(NiStream& stream, NiAnimationKey* keys, unsigned int count);
    static void SaveBinary(NiStream& stream, NiAnimationKey* key);

    NiQuaternion m_IntQuat;
};

class NiTCBRotKey : public NiRotKey
{
public:
    NiTCBRotKey();
    ~NiTCBRotKey();

protected:
    static NiAnimationKey* CreateArray(unsigned int count);

    float m_fTension;
    float m_fContinuity;
    float m_fBias;
    NiQuaternion m_A;
    NiQuaternion m_B;
};

// Holds three separate float-key tracks, one per Euler angle.
class NiEulerRotKey : public NiRotKey
{
public:
    NiEulerRotKey();
    ~NiEulerRotKey();

    // Reads the three tracks of this key.
    void LoadBinary(NiStream& stream);

protected:
    static NiAnimationKey* CreateArray(unsigned int count);
    // Writes each NiEulerRotKey of the array in turn.
    static void SaveToStream(NiStream& stream, NiAnimationKey* keys, unsigned int count);
    // Writes the key count of each of the three angle tracks and, when a track has keys, its key type and its keys.
    static void SaveBinary(NiStream& stream, NiAnimationKey* key);

    unsigned int m_uiNumKeys[3];
    KeyType m_eType[3];
    unsigned char m_ucSizes[3];
    NiFloatKey* m_apkKeys[3];
    unsigned int m_uiLastIdx[3];
};

class NiStepRotKey : public NiRotKey
{
public:
    NiStepRotKey();
    ~NiStepRotKey();

protected:
    static NiAnimationKey* CreateArray(unsigned int count);
    static void SaveToStream(NiStream& stream, NiAnimationKey* keys, unsigned int count);
    static void SaveBinary(NiStream& stream, NiAnimationKey* key);
};

class NiBoolKey : public NiAnimationKey
{
public:
    ~NiBoolKey();

    void SetValue(bool value) { m_bBool = value; }

    // The value of a key array at a time.
    static bool GenInterpDefault(float time, NiAnimationKey* keys, KeyType type, unsigned int count,
        unsigned char keySize);  // callee at 0xf8ffb0

protected:
    NiBoolKey();

    bool m_bBool;
};

class NiStepBoolKey : public NiBoolKey
{
public:
    NiStepBoolKey();
    ~NiStepBoolKey();

protected:
    static NiAnimationKey* CreateArray(unsigned int count);
};

static_assert(sizeof(NiLinFloatKey) == 0x8 && sizeof(NiBezFloatKey) == 0x10 && sizeof(NiTCBFloatKey) == 0x1c
    && sizeof(NiStepFloatKey) == 0x8, "float key sizes differ from the target's array strides");
static_assert(sizeof(NiLinColorKey) == 0x14 && sizeof(NiStepColorKey) == 0x14,
    "color key sizes differ from the target's array strides");
static_assert(sizeof(NiLinPosKey) == 0x10 && sizeof(NiBezPosKey) == 0x40 && sizeof(NiTCBPosKey) == 0x4c
    && sizeof(NiStepPosKey) == 0x10, "position key sizes differ from the target's array strides");
static_assert(sizeof(NiLinRotKey) == 0x14 && sizeof(NiBezRotKey) == 0x24 && sizeof(NiTCBRotKey) == 0x40
    && sizeof(NiEulerRotKey) == 0x58 && sizeof(NiStepRotKey) == 0x14,
    "rotation key sizes differ from the target's array strides");
static_assert(sizeof(NiStepBoolKey) == 0x8, "bool key size differs from the target's array stride");
