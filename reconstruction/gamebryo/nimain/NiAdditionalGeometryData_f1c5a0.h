// Source exposure: mixed (community declarations; the pinned image listing and its RTTI).
// Code origin: reconstruction from the pinned image listing; layout and stream reset follow the merged NiAdditionalGeometryData units at 0xf1d5e0 and 0xf1b910.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Declared again here: the merged NiAdditionalGeometryData headers have neither these members nor a separate stream constructor.
// NiAdditionalGeometryData, NiObject: STANDIN EXE_RTTI; partial declarations
// kMutable, kStatic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); values of NiGeometryData::DirtyFlag, that the reader reports this flag is a guess
// NiAGDDataStream: STANDIN GUESS(low); one 12-byte stream record
// ClearDataStream, numVertices, numStreams, dataStreams, unknown00, unknown01, unknown02, unknown03, unknown04, unknown08, unknown10, unknown17, unknown20: GUESS(low); names as in the merged units
// Functionf1c5e0, Functionf1c620, kKindMask, kKindMutable, kKindStatic, KindFromFlag, FlagFromKind, a_index, a_flag, a_result, a_kind, stream, kind: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Values of NiGeometryData::DirtyFlag.
constexpr std::uint32_t kMutable = 0;
constexpr std::uint32_t kStatic = 1 << 14;

// Bits of the first byte of a stream record. That they hold a kind is a guess; the mask does not cover the lowest bit of kKindStatic.
constexpr std::uint8_t kKindMask = 0x6;
constexpr std::uint8_t kKindMutable = 0x2;
constexpr std::uint8_t kKindStatic = 0x3;

// Turns a flag into the kind a stream record stores; every flag but kMutable counts as static. The default is
// presumably a fallback for flags that are neither of the two, and gives the same kind.
inline std::uint8_t KindFromFlag(std::uint32_t a_flag)
{
    switch (a_flag) {
    case kMutable:
        return kKindMutable;
    case kStatic:
        return kKindStatic;
    default:
        return kKindStatic;
    }
}

// Turns a stored kind back into its flag; every kind but kKindMutable counts as static. The counterpart of
// KindFromFlag, with the same fallback; its caller masks the kind first, so that it never gets kKindStatic.
inline std::uint32_t FlagFromKind(std::uint8_t a_kind)
{
    switch (a_kind) {
    case kKindMutable:
        return kMutable;
    case kKindStatic:
        return kStatic;
    default:
        return kStatic;
    }
}

class NiObject
{
public:
    virtual ~NiObject();

    std::uint8_t unknown08[0x8];  // 08
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

struct NiAGDDataStream
{
    NiAGDDataStream();  // compared: 0xf1d5c0

    std::uint8_t  unknown00;  // 00
    std::uint8_t  unknown01;  // 01
    std::uint8_t  unknown02;  // 02
    std::uint8_t  unknown03;  // 03
    std::uint32_t unknown04;  // 04
    std::uint32_t unknown08;  // 08
};
static_assert(offsetof(NiAGDDataStream, unknown04) == 0x4, "NiAGDDataStream::unknown04 offset");
static_assert(offsetof(NiAGDDataStream, unknown08) == 0x8, "NiAGDDataStream::unknown08 offset");
static_assert(sizeof(NiAGDDataStream) == 0xC, "NiAGDDataStream size");

class NiAdditionalGeometryData : public NiObject
{
public:
    bool ClearDataStream(std::uint32_t a_index);                                 // compared: 0xf1c5a0
    bool Functionf1c5e0(std::uint32_t a_index, std::uint32_t a_flag);            // compared: 0xf1c5e0
    bool Functionf1c620(std::uint32_t a_index, std::uint32_t& a_result) const;  // compared: 0xf1c620

    std::uint32_t    unknown10;        // 10
    std::uint16_t    numVertices;      // 14
    std::uint8_t     numStreams;       // 16
    std::uint8_t     unknown17;        // 17
    NiAGDDataStream* dataStreams;      // 18
    std::uint8_t     unknown20[0x18];  // 20
};
static_assert(offsetof(NiAdditionalGeometryData, numStreams) == 0x16, "NiAdditionalGeometryData::numStreams offset");
static_assert(offsetof(NiAdditionalGeometryData, dataStreams) == 0x18, "NiAdditionalGeometryData::dataStreams offset");
static_assert(sizeof(NiAdditionalGeometryData) == 0x38, "NiAdditionalGeometryData size");
