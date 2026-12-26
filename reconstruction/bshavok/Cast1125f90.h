// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Cast1125f90::Against.
// CastShape1125f90, Collidee1125f90, HitSink_1125f90, CastTable_1125f90, Filter_1125f90, BodyFilter_1125f90, Cast1125f90: GUESS(low); own names
// Cast1125f90::Against, Answer_1125f90, CastEntry_1125f90, CastFunc_1125f90, CastTable_1125f90::CastFor: GUESS(low); own names after the use
// m_iType, m_pShape, m_fEarlyOut, m_aucTypeMap, m_aEntries, m_pFunc, m_cValue, m_kBodyFilter, m_pFilter, m_pSink, m_pBody, m_iBodyType, m_pDispatcher: GUESS(low)
// IsAllowed: GUESS(low); own name after the use
// CastInput_1125f90, m_kInput, kBodyA, kBodyB, iTypeA, iTypeB, pfnCast, pkOther, iType, pkShape, unk00, unk10, unkAB0: GUESS(low); own names, unk ones only keep the places
// kInput, kSink, pkStartSink: GUESS(low); own names after the use
#pragma once

struct CastShape1125f90
{
    char unk00[0x18];
    int m_iType;
};

struct Collidee1125f90
{
    const CastShape1125f90* m_pShape;
};

struct HitSink_1125f90
{
    char unk00[8];
    float m_fEarlyOut;
};

struct CastTable_1125f90;

// The input handed on to the cast function; its first member is the dispatcher.
struct CastInput_1125f90
{
    const CastTable_1125f90* m_pDispatcher;
};

typedef void (*CastFunc_1125f90)(const Collidee1125f90& kBodyA, const Collidee1125f90& kBodyB, const CastInput_1125f90& kInput,
                                 HitSink_1125f90& kSink, HitSink_1125f90* pkStartSink);

struct CastEntry_1125f90
{
    void* unk00;
    CastFunc_1125f90 m_pFunc;
    void* unk10[3];
};

// A table from a pair of shape types to the function that casts them.
struct CastTable_1125f90
{
    char unk00[0x2B0];
    unsigned char m_aucTypeMap[64][32];
    char unkAB0[0x10];
    CastEntry_1125f90 m_aEntries[1];

    // Returns the cast function for two shape types.
    CastFunc_1125f90 CastFor(int iTypeA, int iTypeB) const
    {
        return m_aEntries[m_aucTypeMap[iTypeA][iTypeB]].m_pFunc;
    }
};

struct Answer_1125f90
{
    char m_cValue;
};

struct BodyFilter_1125f90
{
    virtual void unk00();
    virtual Answer_1125f90 IsAllowed(const Collidee1125f90& kBodyA, const Collidee1125f90& kBodyB) const;
};

struct Filter_1125f90
{
    char unk00[0x10];
    BodyFilter_1125f90 m_kBodyFilter;
};

struct Cast1125f90
{
    char unk00[0x20];
    const Filter_1125f90* m_pFilter;
    HitSink_1125f90* m_pSink;
    const Collidee1125f90* m_pBody;
    int m_iBodyType;
    CastInput_1125f90 m_kInput;

    float Against(const Collidee1125f90* pkOther);
};
