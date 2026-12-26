// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation, named by the origin check only; 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x338af0 ConditionFunctions::GetCauseOfDeath
// CI hash: 0x338af0 ?GetCauseOfDeath@ConditionFunctions@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// 0x338bd0 ConditionFunctions::GetLastHitLimb
// CI hash: 0x338bd0 ?GetLastHitLimb@ConditionFunctions@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// 0x339e90 ConditionFunctions::IsVATSFrontTargetVisible
// CI hash: 0x339e90 ?IsVATSFrontTargetVisible@ConditionFunctions@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// 0x33aff0 ConditionFunctions::IsInFurnitureState
// CI hash: 0x33aff0 ?IsInFurnitureState@ConditionFunctions@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// 0x33b1a0 ConditionFunctions::GetHighestRelationshipRank
// CI hash: 0x33b1a0 ?GetHighestRelationshipRank@ConditionFunctions@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// 0x33b240 ConditionFunctions::GetLowestRelationshipRank
// CI hash: 0x33b240 ?GetLowestRelationshipRank@ConditionFunctions@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// 0x33da00 ConditionFunctions::IsDualCasting
// CI hash: 0x33da00 ?IsDualCasting@ConditionFunctions@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// 0x33de10 ConditionFunctions::GetFavorState
// CI hash: 0x33de10 ?GetFavorState@ConditionFunctions@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// 0x33ef70 ConditionFunctions::GetStolenItemValueNoCrime
// CI hash: 0x33ef70 ?GetStolenItemValueNoCrime@ConditionFunctions@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// 0x33eff0 ConditionFunctions::GetStolenItemValueCrime
// CI hash: 0x33eff0 ?GetStolenItemValueCrime@ConditionFunctions@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// Adapted bodies: none known; the header lists the resemblance the origin check reports.
#include "ConditionFunctions_338af0.h"

// The result when the calling reference is not an actor.
constexpr double kNoValue = -1.0;

// Sets the result to the recorded cause of the calling actor's death, or -1 when the calling reference is not an actor.
// When the console mode is on, the result is printed. Always returns true.
bool ConditionFunctions::GetCauseOfDeath(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = kNoValue;
    // NOTE: original quirk: the calling reference is used without a null test.
    Actor* const actor = a_thisObj->AsActor();
    if (actor) {
        a_result = static_cast<float>(actor->Function2ef7a0());
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1837ff8, a_result);
    }
    return true;
}

// Sets the result to the limb the calling actor was last hit on, or -1 when the calling reference is not an actor. When
// the console mode is on, the result is printed. Always returns true.
bool ConditionFunctions::GetLastHitLimb(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = kNoValue;
    // NOTE: original quirk: the calling reference is used without a null test.
    Actor* const actor = a_thisObj->AsActor();
    if (actor) {
        a_result = static_cast<float>(actor->Function2ef800());
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1838018, a_result);
    }
    return true;
}

// Sets the result to what the calling actor's visibility test returns for the target given as the first parameter, or 0
// when the calling reference is not an actor. When the console mode is on, the result is printed. Always returns true.
bool ConditionFunctions::IsVATSFrontTargetVisible(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj && a_thisObj->AsActor()) {
        // The form type was tested above.
        a_result = static_cast<Actor*>(a_thisObj)->Function6a07c0(static_cast<TESObjectREFR*>(a_param1), 0.0f);
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1838430, a_result);
    }
    return true;
}

// Sets the result to 1 when the calling actor uses furniture in the state given as the first parameter, otherwise 0.
// When the caller is an actor and the console mode is on, the result is printed. Always returns true.
bool ConditionFunctions::IsInFurnitureState(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor) {
        if (actor->Function679330(static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a_param1)))) {
            a_result = 1.0;
        }
        if (Script_tls_0x600) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format18386c8, a_result);
        }
    }
    return true;
}

// Sets the result to the rank of the calling actor's highest relationship, or 0 when it has none. When the caller is an
// actor and the console mode is on, the result is printed. Always returns true.
bool ConditionFunctions::GetHighestRelationshipRank(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor) {
        // The base object of an actor is used as its NPC without a type check.
        BGSRelationship* const relationship = static_cast<TESNPC*>(actor->GetBaseObject())->Function3beda0();
        if (relationship) {
            const std::int32_t level = relationship->Function3a4a80();
            a_result = static_cast<float>(g_rankMap209a548[level]);
        }
        if (Script_tls_0x600) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1838728, a_result);
        }
    }
    return true;
}

// Sets the result to the rank of the calling actor's lowest relationship, or 0 when it has none. When the caller is an
// actor and the console mode is on, the result is printed. Always returns true.
bool ConditionFunctions::GetLowestRelationshipRank(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor) {
        // The base object of an actor is used as its NPC without a type check.
        BGSRelationship* const relationship = static_cast<TESNPC*>(actor->GetBaseObject())->Function3bedf0();
        if (relationship) {
            const std::int32_t level = relationship->Function3a4a80();
            a_result = static_cast<float>(g_rankMap209a548[level]);
        }
        if (Script_tls_0x600) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1838750, a_result);
        }
    }
    return true;
}

// Sets the result to 1 when the calling reference is an actor that casts with both hands, otherwise 0. When the console
// mode is on, the result is printed. Always returns true.
bool ConditionFunctions::IsDualCasting(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    a_result = actor && actor->GetIsDualCasting() ? 1.0 : 0.0;
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format18388e8, a_result);
    }
    return true;
}

// Sets the result to 1 when the calling reference is an actor that is doing the player a favor, otherwise 0. When the
// console mode is on, the result is printed. Always returns true.
bool ConditionFunctions::GetFavorState(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    a_result = actor && actor->Function687f30() ? 1.0 : 0.0;
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format18395f0, a_result);
    }
    return true;
}

// Sets the result to the value of the goods the player stole without being seen from the faction given as the first
// parameter, or 0 without a faction. When the console mode is on, the result is printed. Always returns true.
bool ConditionFunctions::GetStolenItemValueNoCrime(TESObjectREFR*, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    if (a_param1) {
        a_result = PlayerCharacter::GetSingleton()->Function7595e0(static_cast<TESFaction*>(a_param1));
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format18398e8, a_result);
    }
    return true;
}

// Sets the result to the value of the goods the player stole while being seen from the faction given as the first
// parameter, or 0 without a faction. When the console mode is on, the result is printed. Always returns true.
bool ConditionFunctions::GetStolenItemValueCrime(TESObjectREFR*, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    if (a_param1) {
        a_result = PlayerCharacter::GetSingleton()->GetWitnessedStolenValue759680(static_cast<TESFaction*>(a_param1));
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1839910, a_result);
    }
    return true;
}
