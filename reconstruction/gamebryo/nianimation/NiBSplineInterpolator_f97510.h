// Source exposure: mixed (community headers; CrashLogger PDB names; sibling member names; the pinned image listing).
// Code origin: original declarations; layouts follow the pinned field accesses, names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsyscylinderemitter.cpp:14 (similar body: NiBinaryStream::ReadFloat)
// NiBSplineInterpolator::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBSplineInterpolator, NiInterpolator, m_fStartTime, m_fEndTime, m_spData, m_spBasisData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// read, NiInterpolator::LoadBinary, a_stream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject, NiStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryStream, vtable, position, unk0C, input, ReadFloat, NiStream::Functionee5310, unk00, unk10, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../nimain/NiPointer.h"

class NiBinaryStream
{
public:
    // Reads one value through the stream's own reader and moves the position past it.
    void ReadFloat(float& a_value)
    {
        std::uint32_t componentSize = sizeof(a_value);
        position += read(this, &a_value, sizeof(a_value), &componentSize, 1);
    }

    void*         vtable;    // 00
    std::uint32_t position;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t (*read)(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);  // 10
};
static_assert(offsetof(NiBinaryStream, read) == 0x10, "NiBinaryStream::read offset");

class NiObject : public NiRefObject
{
};

class NiStream
{
public:
    // The next linked object, or null when the link is empty.
    NiObject* Functionee5310();  // external: 0xee5310

    std::uint8_t    unk00[0x298];  // 000
    NiBinaryStream* input;         // 298
};
static_assert(offsetof(NiStream, input) == 0x298, "NiStream::input offset");

class NiInterpolator : public NiObject
{
public:
    void LoadBinary(NiStream& a_stream);  // external: 0xf6cbb0

    std::uint8_t unk10[0x08];  // 10
};
static_assert(sizeof(NiInterpolator) == 0x18, "NiInterpolator size");

class NiBSplineInterpolator : public NiInterpolator
{
public:
    void LoadBinary(NiStream& a_stream);  // compared: 0xf97510

    float               m_fStartTime;   // 18
    float               m_fEndTime;     // 1C
    NiPointer<NiObject> m_spData;       // 20, the NiBSplineData
    NiPointer<NiObject> m_spBasisData;  // 28, the NiBSplineBasisData
};
static_assert(sizeof(NiBSplineInterpolator) == 0x30, "NiBSplineInterpolator size");
