// Source exposure: mixed (CrashLogger PDB names; community headers; the FNV and Fallout 3 siblings, named by the origin check only; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatAnimation, CombatAnimation::GetTranslation: CRASHLOGGER_PDB(59818@2026.10.24)
// AnimTrack, CombatActor, ActionHandle, ActionPayload, TESActionData, BGSActionData, AnimArray, LoadAnimation, GetScale, actor, animTrack, loadState, sub0, sub1, unk00, unk10, unk18, unk20, unk28, unk58: GUESS(low)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiPoint3::operator+=, NiPoint3::operator*: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiPoint3::operator=, a_point, a_scale, result, AnimKeyList, taggedKeys, lowByte, count, ComputeLastKey, GetLastKey, firstIndex, kPointerMask, AnimTrackEntry, keys, weight, mirrored, unk14, unk19, entries, capacity, size, unk04, AnimTrack::GetTranslation, a_out: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:58 resembles NiPoint3::operator+= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:6940 resembles NiPoint3::operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24215 resembles NiPoint3::operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:112 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:110 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// A point; its operators work component by component.
struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(const NiPoint3& a_point) = default;

    // Copies a point component by component.
    NiPoint3& operator=(const NiPoint3& a_point)
    {
        x = a_point.x;
        y = a_point.y;
        z = a_point.z;
        return *this;
    }

    // Adds a point to this one.
    NiPoint3& operator+=(const NiPoint3& a_point)
    {
        x += a_point.x;
        y += a_point.y;
        z += a_point.z;
        return *this;
    }

    // Gives this point scaled by a_scale.
    NiPoint3 operator*(float a_scale) const
    {
        NiPoint3 result;
        result.x = x * a_scale;
        result.y = y * a_scale;
        result.z = z * a_scale;
        return result;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

// Translation keys of one animation; the low bit of the key pointer is a flag.
struct AnimKeyList
{
    static constexpr std::uintptr_t kPointerMask = ~static_cast<std::uintptr_t>(1);

    const NiPoint3* ComputeLastKey();  // callee at 0x53fff0, not compared here

    // Gives the last key, or asks ComputeLastKey when the list holds no key at or past the first usable index.
    const NiPoint3* GetLastKey()
    {
        const std::uint32_t firstIndex = ~lowByte & 1;
        if (count > firstIndex) {
            return reinterpret_cast<const NiPoint3*>(taggedKeys & kPointerMask) + (count - 1);
        }
        return ComputeLastKey();
    }

    union
    {
        std::uintptr_t taggedKeys;  // 00
        std::uint8_t lowByte;       // 00; bit 0 is the flag
    };
    std::uint32_t count;        // 08
};

// One weighted animation of a track.
struct AnimTrackEntry
{
    std::uint8_t unk00[0x8];
    AnimKeyList* keys;  // 08
    std::uint32_t unk10;
    float weight;   // 14
    bool mirrored;  // 18
    std::uint8_t unk19[0x7];
};
static_assert(sizeof(AnimTrackEntry) == 0x20, "AnimTrackEntry size");

// The size part of a track's entry array.
struct AnimArray
{
    AnimArray();  // external: 0xce0970

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(AnimArray) == 0x08, "AnimArray size");

// The weighted animations of one track.
struct AnimTrack
{
    AnimTrack() : unk00(0), entries(nullptr), capacity(0) {}

    bool GetTranslation(NiPoint3& a_out);  // compared: 0x5485a0

    std::uint64_t   unk00;     // 00
    AnimTrackEntry* entries;   // 08
    std::uint32_t   capacity;  // 10
    std::uint32_t   unk14;     // 14
    AnimArray       unk18;     // 18
};
static_assert(offsetof(AnimTrack, unk18) == 0x18, "AnimTrack::unk18 offset");
static_assert(sizeof(AnimTrack) == 0x20, "AnimTrack size");

struct ActionHandle
{
    ActionHandle();   // external: 0x1f3330
    ~ActionHandle();  // external: 0x1c69f0

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(ActionHandle) == 0x08, "ActionHandle size");

struct ActionPayload
{
    ActionPayload() : unk10(0), unk18(0), unk20(0), unk28(0) {}

    ActionHandle  sub0;   // 00
    ActionHandle  sub1;   // 08
    std::uint32_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
};
static_assert(sizeof(ActionPayload) == 0x30, "ActionPayload size");

class CombatActor
{
public:
    bool  LoadAnimation(ActionPayload* a_payload, AnimTrack* a_track);  // external: 0x5477a0
    float GetScale();                                                    // external: 0x2e6f30
};

class TESActionData
{
public:
    TESActionData(std::uint32_t a_type, CombatActor* a_actor, void* a_arg2, void* a_arg3);  // external: 0x1f3a20
    ~TESActionData();                                                                        // external: 0x1f3900

    virtual void VSlot00();  // 00

    CombatActor*  actor;       // 08
    std::uint64_t unk10[3];    // 10
};
static_assert(offsetof(TESActionData, actor) == 0x08, "TESActionData::actor offset");
static_assert(sizeof(TESActionData) == 0x28, "TESActionData size");

class BGSActionData :
    public TESActionData,
    public ActionPayload
{
public:
    BGSActionData(std::uint32_t a_type, CombatActor* a_actor, void* a_arg2, void* a_arg3)
        : TESActionData(a_type, a_actor, a_arg2, a_arg3), unk58(0)
    {
    }
    ~BGSActionData();  // external: 0x2402e0

    std::uint32_t unk58;  // 58
};
static_assert(offsetof(BGSActionData, unk58) == 0x58, "BGSActionData::unk58 offset");
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

// Combat animation action state storing loaded animation track data and translation queries.
class CombatAnimation : public BGSActionData
{
public:
    void VSlot00() override;  // 00

    bool GetTranslation(NiPoint3& a_out);  // compared: 0x80e320

    AnimTrack    animTrack;  // 60
    std::int32_t loadState;  // 80
};
static_assert(offsetof(CombatAnimation, animTrack) == 0x60, "CombatAnimation::animTrack offset");
static_assert(offsetof(CombatAnimation, loadState) == 0x80, "CombatAnimation::loadState offset");
static_assert(sizeof(CombatAnimation) == 0x88, "CombatAnimation size");
