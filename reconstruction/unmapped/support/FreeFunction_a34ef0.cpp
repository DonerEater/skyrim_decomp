// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a30a20.h, FreeFunction_a34a30.h, FreeFunction_a34a50.h, FreeFunction_a34a70.h, FreeFunction_a34a90.h, FreeFunction_a34ab0.h, FreeFunction_a366c0.h, FreeFunction_a366d0.h, FreeFunction_a366e0.h, FreeFunction_a366f0.h, VPtrDispatch1.h, Faction_a34b50.h, FreeFunction_a349d0.h, FreeFunction_a349f0.h, FreeFunction_a34a10.h, FreeFunction_a34ad0.h, FreeFunction_a34b30.h, FreeFunction_a34dd0.h, FreeFunction_a34df0.h, FreeFunction_a36700.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// 0xa34ef0 RegisterFactionNatives
// CI hash: 0xa34ef0 ?RegisterFactionNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a34ef0.h"

// Binds 24 native functions.
void RegisterFactionNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    using namespace BSScript;

    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESFaction, bool>(kCanPayCrimeGoldName_184ff28, Data_18454f0, reinterpret_cast<void*>(FactionCanPayCrimeGold_a34990), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESFaction, std::uint32_t>(kGetCrimeGoldName_184fba8, Data_18454f0, reinterpret_cast<void*>(Functiona349d0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESFaction, std::uint32_t>(kGetCrimeGoldNonViolentName_19a4b28, Data_18454f0, reinterpret_cast<void*>(Functiona349f0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESFaction, std::uint32_t>(kGetCrimeGoldViolentName_184f048, Data_18454f0, reinterpret_cast<void*>(Functiona34a10), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESFaction, std::uint32_t>(kGetInfamyName_1850370, Data_18454f0, reinterpret_cast<void*>(Functiona34a30), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESFaction, std::uint32_t>(kGetInfamyNonViolentName_1850398, Data_18454f0, reinterpret_cast<void*>(Functiona34a50), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESFaction, std::uint32_t>(kGetInfamyViolentName_1850380, Data_18454f0, reinterpret_cast<void*>(Functiona34a70), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESFaction, std::int32_t, TESFaction*>(kGetReactionName_19a4b40, Data_18454f0, reinterpret_cast<void*>(Functiona366c0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESFaction, std::uint32_t>(kGetStolenItemValueCrimeName_19a4b50, Data_18454f0, reinterpret_cast<void*>(Functiona34a90), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESFaction, std::uint32_t>(kGetStolenItemValueNoCrimeName_184ef78, Data_18454f0, reinterpret_cast<void*>(Functiona34ab0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESFaction, bool, TESFaction*>(kIsFactionInCrimeGroupName_19a4b68, Data_18454f0, reinterpret_cast<void*>(Functiona366d0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESFaction, bool>(kIsPlayerExpelledName_19a4b80, Data_18454f0, reinterpret_cast<void*>(Functiona366e0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<TESFaction, void, std::int32_t, bool>(kModCrimeGoldName_184fbc8, Data_18454f0, reinterpret_cast<void*>(Functiona34ad0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<TESFaction, void, TESFaction*, std::int32_t>(kModReactionName_19a4b98, Data_18454f0, reinterpret_cast<void*>(FactionModReaction_a34af0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<TESFaction, void, bool, bool>(kPlayerPayCrimeGoldName_19a4ba8, Data_18454f0, reinterpret_cast<void*>(Functiona34b30), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESFaction, void>(kSendAssaultAlarmName_184d298, Data_18454f0, reinterpret_cast<void*>(papyrus::Faction::SendAssaultAlarm), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeLatentFunction2<TESFaction, void, bool, bool>(kSendPlayerToJailName_19a4bc0, Data_18454f0, reinterpret_cast<void*>(FactionSendPlayerToJail_a34c40), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction3<TESFaction, void, TESFaction*, bool, bool>(kSetAllyName_184d590, Data_18454f0, reinterpret_cast<void*>(FactionSetAlly_a34d50), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESFaction, void, std::uint32_t>(kSetCrimeGoldName_184fbb8, Data_18454f0, reinterpret_cast<void*>(Functiona34dd0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESFaction, void, std::uint32_t>(kSetCrimeGoldViolentName_19a4bd8, Data_18454f0, reinterpret_cast<void*>(Functiona34df0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction3<TESFaction, void, TESFaction*, bool, bool>(kSetEnemyName_184d580, Data_18454f0, reinterpret_cast<void*>(FactionSetEnemy_a34e10), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESFaction, void, bool>(kSetPlayerEnemyName_19a4bf0, Data_18454f0, reinterpret_cast<void*>(Functiona366f0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESFaction, void, bool>(kSetPlayerExpelledName_19a4c00, Data_18454f0, reinterpret_cast<void*>(Functiona36700), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<TESFaction, void, TESFaction*, std::int32_t>(kSetReactionName_19a4c18, Data_18454f0, reinterpret_cast<void*>(FactionSetReaction_a34e90), a_vm));
}
