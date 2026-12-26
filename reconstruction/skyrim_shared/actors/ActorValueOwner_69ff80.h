// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueOwner: EXE_RTTI; the slot count is that of its virtual table
// ActorValueOwner::GetActorValue, ActorValueOwner::GetPermanentActorValue, ActorValueOwner::GetBaseActorValue, ActorValue, ActorValue::kHealth, a_akValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner::GetAttackStaminaCost: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSAttackData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// a_owner, a_attack, Unk_04 to Unk_08: GUESS(low)
#pragma once

#include <cstdint>

class BGSAttackData;

enum class ActorValue : std::uint32_t
{
    kHealth = 24
};

// Something that has health, magicka and the other numbers of an actor.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
    virtual float GetActorValue(ActorValue a_akValue);  // 01
    virtual float GetPermanentActorValue(ActorValue a_akValue);  // 02
    virtual float GetBaseActorValue(ActorValue a_akValue);  // 03
    virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06(); virtual void Unk_07(); virtual void Unk_08();

    static float GetAttackStaminaCost(ActorValueOwner* a_owner, BGSAttackData* a_attack);  // 0x41f760
};
static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner size");
