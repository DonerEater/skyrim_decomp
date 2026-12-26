// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing, on the declarations named in the header; the shape of the body follows unmapped/support/FreeFunction_a135b0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Data_1845468: GUESS(low); placeholder name from the included header, here the name of the script class
// 0xa62a00 RegisterSoundNatives
// CI hash: 0xa62a00 ?RegisterSoundNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: the compared body, from RegisterPotionNatives in unmapped/support/FreeFunction_a135b0.cpp (0xa135b0); the constructors it uses after skyrim/papyrus/FreeFunction_a34130.h (pull request 4603 at b1d25081d4, same contributor, MIT), as the headers say
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a62a00.h"

#include "leaves/VPtrDispatch2.h"

// Makes the sound callback manager if there is none yet, then gives the script machine the four native
// functions of the sound script class.
void RegisterSoundNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    if (!g_instance3259130) {
        g_instance3259130 = Function9cd2c0(g_storage325a3e0);
    }

    a_vm.ptr->BindNativeMethod(new NativeFunction1_a2ebd0<TESSound, std::uint32_t, TESObjectREFR*>(
        Data_199c790, Data_1845468, papyrus::Sound::Play, a_vm));
    a_vm.ptr->BindNativeMethod(new NativeLatentFunction1_a62a00<TESSound, bool, TESObjectREFR*>(
        Data_19b17b8, Data_1845468, papyrus::Sound::PlayAndWait, a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1_a2ebd0<BSScript::StaticFunctionTag, void, std::uint32_t>(
        Data_19b17c8, Data_1845468, papyrus::Sound::StopInstance, a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2_a3b180<BSScript::StaticFunctionTag, void, std::uint32_t, float>(
        Data_19b17d8, Data_1845468, papyrus::Sound::SetInstanceVolume, a_vm));
}
