// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::SetPositionOnAxis from the cited sibling file (CC0-1.0); bhkCharacterController::SetPosition from the merged unit unmapped/support/bhkCharacterController_6c2c50.cpp.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:44526
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d90000_8_o2.cpp:291
// TESObjectREFR, bhkCharacterController, hkpCharacterContext, hkpCharacterStateType, hkVector4: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// SetPositionImpl, a_applyCenterOffset, a_forceWarp, context, kFlying, a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkBaseObject, hkReferencedObject, hkpCharacterContext::~hkpCharacterContext, GetClassType, CalcContentStatistics, a_collector, a_class, hkClass, hkStatisticsCollector, memSizeAndFlags, referenceCount, characterType, stateManager, hkpCharacterStateManager, currentState, previousState, filterEnable, maxLinearAcceleration, maxLinearVelocity, gain: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_reference, a_axis, a_coordinate: GUESS(low); after the parameters of the cited sibling function
// GetState: GUESS(low); the names the merged units give these callees
// bhkCharacterController::SetPosition: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkVector4::x, hkVector4::y, hkVector4::z, hkVector4::w, kHavokScale, scaled, unk0C, unk14, unk29, unk2A, Unk02, unk010: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../gamebryo/nimain/NiAVObject_193770.h"
#include "TESObjectREFR_180a90.h"
#include "../actors/Actor_180a90.h"

struct hkVector4
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

enum hkpCharacterStateType : std::int32_t
{
    kFlying = 4,
};

class hkClass;
class hkStatisticsCollector;
class hkpCharacterStateManager;

class hkBaseObject
{
public:
    virtual ~hkBaseObject();  // 00
};

// An object of the physics library that counts its references.
class hkReferencedObject : public hkBaseObject
{
public:
    ~hkReferencedObject() override;                                                                        // 00
    virtual const hkClass* GetClassType() const;                                                           // 01
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // 02

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    std::uint32_t unk0C;            // 0C
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

// The state machine of a character.
class hkpCharacterContext : public hkReferencedObject
{
public:
    ~hkpCharacterContext() override;  // 00

    hkpCharacterStateType GetState() const;  // callee at 0xb97880

    std::uint32_t                   characterType;          // 10
    std::uint32_t                   unk14;                  // 14
    const hkpCharacterStateManager* stateManager;           // 18
    hkpCharacterStateType           currentState;           // 20
    hkpCharacterStateType           previousState;          // 24
    bool                            filterEnable;           // 28
    std::uint8_t                    unk29;                  // 29
    std::uint16_t                   unk2A;                  // 2A
    float                           maxLinearAcceleration;  // 2C
    float                           maxLinearVelocity;      // 30
    float                           gain;                   // 34
};
static_assert(sizeof(hkpCharacterContext) == 0x38, "hkpCharacterContext size");

// Partial view of the object that moves a character through the physics world: its second base, an event source at 010, is left out.
class bhkCharacterController : public NiRefObject
{
public:
    ~bhkCharacterController() override;                                                                    // 00
    virtual void Unk02();                                                                                  // 02
    virtual void SetPositionImpl(const hkVector4& a_pos, bool a_applyCenterOffset, bool a_forceWarp) = 0;  // 03

    // Moves the character to a place given in game units.
    void SetPosition(const NiPoint3& a_pos)
    {
        constexpr float kHavokScale = 0.0142875f;
        hkVector4 scaled;
        scaled.x = a_pos.x * kHavokScale;
        scaled.y = a_pos.y * kHavokScale;
        scaled.z = a_pos.z * kHavokScale;
        scaled.w = 0.0f;
        SetPositionImpl(scaled, true, false);
    }

    std::uint64_t       unk010[58];  // 010
    hkpCharacterContext context;      // 1E0
};
static_assert(offsetof(bhkCharacterController, context) == 0x1E0, "bhkCharacterController::context offset");
