// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: declarations only; the state's base class is that of the image's run-time type information
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_7_f2_mnipoint3copy-nipoint3ops.cpp:96 (names only; CC0-1.0)
// IMovementInterface, IMovementState: EXE_RTTI
// IMovementState::Unk_01 to IMovementState::Unk_13, IMovementState::DoGetMovementSpeed, IMovementState::DoGetRotationSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/I/IMovementState.h, which has slot 08 without a name
// IMovementState::DoGetCurrentMaxSpeeds, arSpeeds: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); slot 08 from the pinned image listing
// Movement::MaxSpeeds: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// Return types of Unk_0B (float) and Unk_13 (bool): GUESS(low); from how unmapped/support/MovementAgentActorAvoider_121df60.cpp uses the results, and bool rests on a test of the value alone
#pragma once

#include <cstdint>

namespace Movement
{
    struct MaxSpeeds;
}

struct IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

// How an actor moves right now.
struct IMovementState : public IMovementInterface
{
public:
    virtual void Unk_01() = 0; virtual void Unk_02() = 0; virtual void Unk_03() = 0; virtual void Unk_04() = 0;
    virtual float DoGetMovementSpeed() = 0;  // 05
    virtual float DoGetRotationSpeed() = 0;  // 06
    virtual void Unk_07() = 0;
    virtual bool DoGetCurrentMaxSpeeds(Movement::MaxSpeeds& arSpeeds) const = 0;  // 08
    virtual void Unk_09() = 0; virtual void Unk_0A() = 0; virtual float Unk_0B() = 0; virtual void Unk_0C() = 0; virtual void Unk_0D() = 0; virtual void Unk_0E() = 0;
    virtual void Unk_0F() = 0; virtual void Unk_10() = 0; virtual void Unk_11() = 0; virtual void Unk_12() = 0; virtual bool Unk_13() = 0;
};
