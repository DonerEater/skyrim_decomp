// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation, named by the origin check only; 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetCauseOfDeath, ConditionFunctions::GetLastHitLimb, ConditionFunctions::IsVATSFrontTargetVisible, ConditionFunctions::IsInFurnitureState: GUESS(low); named after what each one says it prints
// ConditionFunctions::GetLowestRelationshipRank, ConditionFunctions::GetHighestRelationshipRank, ConditionFunctions::IsDualCasting, ConditionFunctions::GetFavorState: GUESS(low); named after what each one says it prints
// ConditionFunctions::GetStolenItemValueNoCrime, ConditionFunctions::GetStolenItemValueCrime: GUESS(low); named after what each one says it prints
// TESForm, TESBoundObject, TESObjectREFR, Actor, TESNPC, PlayerCharacter, OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::ActorCharacter, TESForm::formType, TESObjectREFR::data, OBJ_REFR::objectReference, TESObjectREFR::GetBaseObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A (RE/T/TESForm.h), data at 0x40 with objectReference at 0x00 (RE/T/TESObjectREFR.h)
// TESFaction, PlayerCharacter::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// TESObjectREFR::Function2ef7a0, TESObjectREFR::Function2ef800, Actor::Function6a07c0, Actor::Function679330, Actor::Function687f30: GUESS(low); callees whose own names are not established
// Actor::GetIsDualCasting: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPC::Function3beda0, TESNPC::Function3bedf0: GUESS(low); the names the merged unit skyrim_shared/actors/TESNPC_276cc0.h uses
// BGSRelationship, BGSRelationship::Function3a4a80: declared and labelled in skyrim_shared/perks/BGSRelationship_3a4a80.h
// PlayerCharacter::Function7595e0, PlayerCharacter::GetWitnessedStolenValue759680: GUESS(low); values of the goods stolen from a faction, unseen and seen; the second has the name of the merged unit skyrim_shared/actors/PlayerCharacter_759680.h, which declares its result signed; the conversion in the function here takes it as unsigned
// g_player3230778, g_rankMap209a548: GUESS(low); existing tree spellings for the player pointer and the table from relationship level to rank
// g_format1837ff8, g_format1838018, g_format1838430, g_format18386c8, g_format1838750, g_format1838728, g_format18388e8, g_format18395f0, g_format18398e8, g_format1839910: GUESS(low); the formats the results are printed with
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, a_thisObj, a_param1, a_param2, a_result, a_target, a_angleOffset, a_state, a_faction, actor, relationship, level, kNoValue: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there.
// Adapted bodies: none known. The origin check reports TESObjectREFR::AsActor as similar to the sibling body below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../perks/BGSRelationship_3a4a80.h"
#include "Script.h"

class TESFaction;

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

// RULE-EXCEPTION: R1, partial views of the forms, as in the merged ConditionFunctions units: no single merged header has
// the members and the callees that these functions use.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
public:
};

class TESNPC : public TESBoundObject
{
public:
    BGSRelationship* Function3beda0() const;  // compared callee: 0x3beda0
    BGSRelationship* Function3bedf0() const;  // compared callee: 0x3bedf0
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
};

class Actor;

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as an Actor when its form type says it is one, otherwise null.
    Actor* AsActor();

    // Returns the base object the reference was placed from.
    TESBoundObject* GetBaseObject() const { return data.objectReference; }

    std::int32_t Function2ef7a0() const;  // compared callee: 0x2ef7a0
    std::int32_t Function2ef800() const;  // compared callee: 0x2ef800

    std::uint8_t unk20[0x20];  // 20
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

class Actor : public TESObjectREFR
{
public:
    float Function6a07c0(TESObjectREFR* a_target, float a_angleOffset);  // compared callee: 0x6a07c0
    bool  Function679330(std::uint32_t a_state);                      // compared callee: 0x679330
    bool  GetIsDualCasting() const;                                   // compared callee: 0x6d6b30
    bool  Function687f30() const;                                     // compared callee: 0x687f30
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class PlayerCharacter : public Actor
{
public:
    static PlayerCharacter* GetSingleton();

    std::uint32_t Function7595e0(const TESFaction* a_faction) const;  // compared callee: 0x7595e0
    std::uint32_t GetWitnessedStolenValue759680(const TESFaction* a_faction) const;  // compared callee: 0x759680
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

inline PlayerCharacter* PlayerCharacter::GetSingleton()
{
    return g_player3230778;
}

extern const std::int32_t g_rankMap209a548[];  // data at 0x209a548

extern const char g_format1837ff8[];  // data at 0x1837ff8
extern const char g_format1838018[];  // data at 0x1838018
extern const char g_format1838430[];  // data at 0x1838430
extern const char g_format18386c8[];  // data at 0x18386c8
extern const char g_format1838728[];  // data at 0x1838728
extern const char g_format1838750[];  // data at 0x1838750
extern const char g_format18388e8[];  // data at 0x18388e8
extern const char g_format18395f0[];  // data at 0x18395f0
extern const char g_format18398e8[];  // data at 0x18398e8
extern const char g_format1839910[];  // data at 0x1839910

class ConditionFunctions
{
public:
    static bool GetCauseOfDeath(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
    static bool GetLastHitLimb(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
    static bool IsVATSFrontTargetVisible(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result);
    static bool IsInFurnitureState(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result);
    static bool GetHighestRelationshipRank(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
    static bool GetLowestRelationshipRank(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
    static bool IsDualCasting(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
    static bool GetFavorState(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
    static bool GetStolenItemValueNoCrime(TESObjectREFR*, void* a_param1, void*, double& a_result);
    static bool GetStolenItemValueCrime(TESObjectREFR*, void* a_param1, void*, double& a_result);
};
