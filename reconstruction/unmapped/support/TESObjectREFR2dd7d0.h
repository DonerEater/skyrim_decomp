// Source exposure: mixed (CrashLogger PDB names; community names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm2dd7d0, BSHandleRefObject2dd7d0, AnimationEventSink2dd7d0, AnimationGraphHolder2dd7d0, TESObjectREFR2dd7d0: GUESS(low) STANDIN
// sourceFiles, unk1B, unk1C, refCount, unk0C, Function2e9340, Function2f0c00, a_object, Function2f0ef0, a_position, unk88, unk94, unk98: GUESS(low)
// formFlags, inGameFormFlags, objectReference, rotation, position, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, formID, formType: CRASHLOGGER_PDB(59818@2026.10.24)
// x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class TESForm2dd7d0
{
public:
    virtual ~TESForm2dd7d0();  // 00

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;          // 1A
    std::uint8_t unk1B;             // 1B
    std::uint32_t unk1C;            // 1C
};

class BSHandleRefObject2dd7d0
{
public:
    virtual ~BSHandleRefObject2dd7d0();  // 00

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class AnimationEventSink2dd7d0
{
public:
    virtual ~AnimationEventSink2dd7d0();  // 00
};

class AnimationGraphHolder2dd7d0
{
public:
    virtual ~AnimationGraphHolder2dd7d0();  // 00
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESObjectREFR2dd7d0 : public TESForm2dd7d0, public BSHandleRefObject2dd7d0, public AnimationEventSink2dd7d0, public AnimationGraphHolder2dd7d0
{
public:
    TESObjectREFR2dd7d0();
    ~TESObjectREFR2dd7d0() override;

    void Function2e9340();
    void Function2f0c00(TESForm2dd7d0* a_object);
    void Function2f0ef0(const NiPoint3& a_position);

    TESForm2dd7d0* objectReference;  // 40
    NiPoint3 rotation;               // 48
    NiPoint3 position;               // 54
    void* parentCell;                // 60
    void* loadedData;                // 68
    std::uint64_t extraList[3];      // 70
    std::uint64_t unk88;             // 88
    std::uint16_t refScale;          // 90
    std::int8_t modelState;          // 92
    bool preDestroyed;               // 93
    std::uint32_t unk94;             // 94
    std::uint64_t unk98;             // 98
};
