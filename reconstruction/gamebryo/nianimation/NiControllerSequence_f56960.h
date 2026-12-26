// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations via bscore/BSFixedString.h; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below; offsets checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_4_f4.cpp:62
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_4_o2.cpp:79
// BSFixedString: declared and labelled in the included bscore/BSFixedString.h
// NiRefObject_f56960, NiTextKeyMatch, NiTextKey, NiTextKeyExtraData_f56960, NiControllerSequence_f56960: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; the class names are the sibling's, the address suffix marks a partial view
// DeleteThis, m_uiRefCount, IsKeyMatch, m_kLastKeyMatched, m_kMatchKey, m_fTime, m_kText, GetTime, GetText, GetKeys, m_uiNumKeys, m_pKeys, CycleType, LOOP, GetTimeAt, ComputeScaledTime, m_spTextKeys, m_eCycleType, m_fFrequency, m_fBeginKeyTime, m_fEndKeyTime, m_fOffset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_refObjectCount331c620: GUESS(low); the global at RVA 0x331c620, as in gamebryo/nimain/NiRefObject_263330.h
// unk08, unk50, unk68: GUESS(low)
#pragma once

#include <cfloat>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"

// Number of live reference-counted objects.
extern long g_refObjectCount331c620;

// The counted root: a new object joins the program-wide total and leaves it when destroyed.
class NiRefObject_f56960
{
public:
    NiRefObject_f56960() : m_uiRefCount(0)
    {
        // The total is shared between threads.
        _InterlockedIncrement(&g_refObjectCount331c620);
    }

    virtual ~NiRefObject_f56960()
    {
        // The total is shared between threads.
        _InterlockedDecrement(&g_refObjectCount331c620);
    }

    virtual void DeleteThis();  // 01

protected:
    std::uint32_t m_uiRefCount;  // 08
};

// Decides whether a text key is the wanted one.
class NiTextKeyMatch : public NiRefObject_f56960
{
public:
    NiTextKeyMatch(const BSFixedString& a_matchKey) { m_kMatchKey = a_matchKey; }
    ~NiTextKeyMatch() override {}

    virtual bool IsKeyMatch(const BSFixedString& a_textKey);  // 02

private:
    BSFixedString m_kLastKeyMatched;  // 10
    BSFixedString m_kMatchKey;        // 18
};

// A named moment of a sequence.
class NiTextKey
{
public:
    float GetTime() const { return m_fTime; }
    const BSFixedString& GetText() const { return m_kText; }

    float m_fTime;          // 00
    BSFixedString m_kText;  // 08
};

// The text keys of a sequence.
class NiTextKeyExtraData_f56960
{
public:
    virtual ~NiTextKeyExtraData_f56960();  // 00

    NiTextKey* GetKeys(std::uint32_t& a_count) const
    {
        a_count = m_uiNumKeys;
        return m_pKeys;
    }

    std::uint8_t unk08[0x10];   // 08
    std::uint32_t m_uiNumKeys;  // 18
    NiTextKey* m_pKeys;         // 20
};

class NiControllerSequence_f56960
{
public:
    enum CycleType : std::uint32_t
    {
        LOOP = 0,
    };

    virtual ~NiControllerSequence_f56960();  // 00

    float GetTimeAt(const BSFixedString& a_textKey, float a_currentTime);  // compared: 0xf56960
    float GetTimeAt(NiTextKeyMatch* a_matchObject, float a_currentTime);
    // noexcept: the target's exception data gives this call no unwind state of its own
    float ComputeScaledTime(float a_time, bool a_storeLastTime) noexcept;  // callee at 0xf58a80

    std::uint8_t unk08[0x30];                  // 08
    NiTextKeyExtraData_f56960* m_spTextKeys;   // 38
    CycleType m_eCycleType;                    // 40
    float m_fFrequency;                        // 44
    float m_fBeginKeyTime;                     // 48
    float m_fEndKeyTime;                       // 4C
    std::uint8_t unk50[0x18];                  // 50
    std::uint32_t unk68;                       // 68
    float m_fOffset;                           // 6C
};

// The time, seen from a_currentTime, of the next text key a_matchObject accepts; a looping sequence wraps around to the first
// match; without a match the lowest float is returned.
inline float NiControllerSequence_f56960::GetTimeAt(NiTextKeyMatch* a_matchObject, float a_currentTime)
{
    float matchTime = m_fBeginKeyTime;
    const float scaledTime = ComputeScaledTime(a_currentTime + m_fOffset, false);
    bool firstMatch = m_eCycleType == LOOP;
    bool found = false;
    if (m_spTextKeys) {
        std::uint32_t count;
        NiTextKey* const keys = m_spTextKeys->GetKeys(count);
        bool ahead = false;
        for (std::uint32_t i = 0; i < count; ++i) {
            if (a_matchObject->IsKeyMatch(keys[i].GetText())) {
                found = true;
                const float keyTime = keys[i].GetTime();
                if (keyTime >= scaledTime) {
                    matchTime = keyTime;
                    ahead = true;
                    break;
                }
                if (firstMatch) {
                    matchTime = keyTime;
                    firstMatch = false;
                }
            }
        }
        if (found) {
            if (!ahead && m_eCycleType == LOOP) {
                matchTime += m_fEndKeyTime - m_fBeginKeyTime;
            }
            return (matchTime - scaledTime) / m_fFrequency + a_currentTime;
        }
    }
    return -FLT_MAX;
}
