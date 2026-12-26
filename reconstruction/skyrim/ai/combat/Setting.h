// Source exposure: mixed (the pinned image listing; community declarations; sibling decompilation code).
// Code origin: original, except the inline helper named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_c_o2.cpp:984 resembles Setting::GetFloat (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: one-line and member-by-member helpers in the form CharmedBaryon/CommonLibSSE-NG@b93280e has them: Setting::GetFloat (src/RE/S/Setting.cpp)
// Setting::GetFloat, Setting::Data::i, Setting::Data::f, Setting::data, Setting::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Setting::Data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members used here are declared
// Setting, Setting::~Setting: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// fCombatAnticipateTime, fCombatBlockAttackStrikeAngleMult, fCombatBlockAttackReachMult, fCombatCloseRangeTrackTargetDistance, fCombatRangedDistance, fCombatMaintainOptimalDistanceMaxAngle, fCombatMaintainRangeDistanceMin, fCombatFlankingStalkRange, fCombatTargetLocationRepositionAngleMult, fCombatCoverWaitLookOffsetDistance, fCombatCoverAttackMaxWaitTime, fCombatOrbitDistance, fCombatFlyingAttackTargetDistanceThreshold, fCombatMagicDefaultLongDuration, fCombatMagicDefaultShortDuration, fCombatMagicProjectileFiringArc, fCombatMagicTacticalDuration, fCombatMagicImmediateAimVariance, fCombatMagicConcentrationAimVariance, fCombatMagicWardMagickaEquipLimit, fCombatMagicWardAttackRangeDistance, fCombatRestoreStopCastThreshold, fCombatMagicStaggerDistance, fCombatMagicBoundItemDistance, fCombatMagicArmorDistanceMin, fCombatShoutHeadTrackingAngleMult, fCombatShoutHeadTrackingAngleMovingMult, fCombatShoutMaxHeadTrackingAngle, fCombatShoutReleaseTime, fCombatInventoryRangedScoreMult, fCombatFleeTargetAvoidRadius, fCombatFleeTargetGatherRadius, fCombatSearchCheckDestinationDistanceMin, fCombatSearchCheckDestinationDistanceMid, fCombatSearchCheckDestinationDistanceMax, fCombatSearchCheckDestinationTime, fCombatSearchLocationCheckTime, fCombatSearchLocationInitialCheckTime, fCombatAcquireWeaponReachDistance, fCombatBoundWeaponDPSBonus: OBSERVED; the setting's own name string in the image
#pragma once

#include <cstddef>

// Game settings the combat AI reads.

// One named, tunable value.
class Setting
{
public:
    virtual ~Setting();  // 00

    float GetFloat() const { return data.f; }

    union Data
    {
        int   i;
        float f;
    };

    Data        data;  // 08
    const char* name;  // 10
};
static_assert(offsetof(Setting, name) == 0x10, "Setting::name offset");

// Each setting is called what its own name says in the image.
extern Setting fCombatAnticipateTime;  // data at 0x20a15b0
extern Setting fCombatBlockAttackStrikeAngleMult;  // data at 0x20a19d0
extern Setting fCombatBlockAttackReachMult;  // data at 0x20a19e8
extern Setting fCombatCloseRangeTrackTargetDistance;  // data at 0x20a1ef8
extern Setting fCombatRangedDistance;  // data at 0x20a1f40
extern Setting fCombatMaintainOptimalDistanceMaxAngle;  // data at 0x20a2018
extern Setting fCombatMaintainRangeDistanceMin;  // data at 0x20a2030
extern Setting fCombatFlankingStalkRange;  // data at 0x20a2330
extern Setting fCombatTargetLocationRepositionAngleMult;  // data at 0x20a2408
extern Setting fCombatCoverWaitLookOffsetDistance;  // data at 0x20a2690
extern Setting fCombatCoverAttackMaxWaitTime;  // data at 0x20a26f0
extern Setting fCombatOrbitDistance;  // data at 0x20a2768
extern Setting fCombatFlyingAttackTargetDistanceThreshold;  // data at 0x20a29f0
extern Setting fCombatMagicDefaultLongDuration;  // data at 0x20a2a20
extern Setting fCombatMagicDefaultShortDuration;  // data at 0x20a2a38
extern Setting fCombatMagicProjectileFiringArc;  // data at 0x20a2a68
extern Setting fCombatMagicTacticalDuration;  // data at 0x20a2a80
extern Setting fCombatMagicImmediateAimVariance;  // data at 0x20a2af8
extern Setting fCombatMagicConcentrationAimVariance;  // data at 0x20a2b10
extern Setting fCombatMagicWardMagickaEquipLimit;  // data at 0x20a2ca8
extern Setting fCombatMagicWardAttackRangeDistance;  // data at 0x20a2cd8
extern Setting fCombatRestoreStopCastThreshold;  // data at 0x20a2d38
extern Setting fCombatMagicStaggerDistance;  // data at 0x20a2de0
extern Setting fCombatMagicBoundItemDistance;  // data at 0x20a2eb8
extern Setting fCombatMagicArmorDistanceMin;  // data at 0x20a2ee8
extern Setting fCombatShoutHeadTrackingAngleMult;  // data at 0x20a2ff0
extern Setting fCombatShoutHeadTrackingAngleMovingMult;  // data at 0x20a3008
extern Setting fCombatShoutMaxHeadTrackingAngle;  // data at 0x20a3020
extern Setting fCombatShoutReleaseTime;  // data at 0x20a3038
extern Setting fCombatInventoryRangedScoreMult;  // data at 0x20a34a0
extern Setting fCombatFleeTargetAvoidRadius;  // data at 0x20a3608
extern Setting fCombatFleeTargetGatherRadius;  // data at 0x20a3620
extern Setting fCombatSearchCheckDestinationDistanceMin;  // data at 0x20a3b00
extern Setting fCombatSearchCheckDestinationDistanceMid;  // data at 0x20a3b18
extern Setting fCombatSearchCheckDestinationDistanceMax;  // data at 0x20a3b30
extern Setting fCombatSearchCheckDestinationTime;  // data at 0x20a3b48
extern Setting fCombatSearchLocationCheckTime;  // data at 0x20a3ba8
extern Setting fCombatSearchLocationInitialCheckTime;  // data at 0x20a3bc0
extern Setting fCombatAcquireWeaponReachDistance;  // data at 0x20a4028
extern Setting fCombatBoundWeaponDPSBonus;  // data at 0x20a7c20
