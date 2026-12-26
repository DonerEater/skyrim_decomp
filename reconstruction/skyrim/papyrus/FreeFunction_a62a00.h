// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing, on the community declarations the included headers name; the native function classes follow skyrim/papyrus/FreeFunction_a34130.h and FreeFunction_a31fb0.h (pull request 4603 at b1d25081d4, same contributor, MIT).
// Adapted bodies: the constructor of NativeLatentFunction1_a62a00, after NativeLatentFunction2_a31fb0 in the units named above, which also has the shape of NativeLatentFunction1 in bsscript/NativeFunctionBase_a0b3b0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESSound, TESObjectREFR: EXE_RTTI; the template arguments in the table names of the registered functions
// papyrus::Sound::Play, papyrus::Sound::PlayAndWait: CRASHLOGGER_PDB(59818@2026.10.24)
// papyrus::Sound::StopInstance, papyrus::Sound::SetInstanceVolume: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names without their old-build address suffix
// papyrus, papyrus::Sound: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the four registered callbacks are declared; declared again because the merged one in skyrim/papyrus/Sound_a62690.h has only Play
// NativeLatentFunction1_a62a00: GUESS(low) STANDIN; a view of BSScript::NativeLatentFunction1 with its constructor; declared again because the merged one derives from another NativeFunction1 than the view in FreeFunction_a2ebd0.h
// Function9cd2c0, g_storage325a3e0: GUESS(low); the constructor of the sound callback manager, and the place its one instance lives in
// NativeType_a2ebd0, NativeFunction1_a2ebd0, NativeFunction2_a3b180, VM, BSScript::StaticFunctionTag, SkyrimScript::SoundCallbackMgr, g_instance3259130, Obj9fece0, Source9fece0, Result9fece0: declared and labelled in the included headers
// RegisterSoundNatives, Data_199c790, Data_19b17b8, Data_19b17c8, Data_19b17d8, Base, R, A0, a_name, a_className, a_stub, a_vm, a_stackId, a_self, a_source, a_instance, a_volume, a_storage: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_a3b180.h"
#include "SoundCallbackMgr_9cd310.h"
#include "unmapped/support/Obj9fece0.h"

class TESObjectREFR;
class TESSound;

// A native function with one argument that answers the script later with an R; its callback only says whether the work was started.
template <class Base, class R, class A0>
class NativeLatentFunction1_a62a00 : public NativeFunction1_a2ebd0<Base, bool, A0>
{
public:
    // Describes the callback as above, then puts in the type the script gets and marks the function as latent.
    NativeLatentFunction1_a62a00(const char* a_name, const char* a_className, typename NativeFunction1_a2ebd0<Base, bool, A0>::Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm) :
        NativeFunction1_a2ebd0<Base, bool, A0>(a_name, a_className, a_stub, a_vm)
    {
        this->returnType = NativeType_a2ebd0<R>::Find(GetSource_a2ebd0<R>(a_vm));
        this->isLatent = true;
    }

    ~NativeLatentFunction1_a62a00() override;
};

template <>
struct NativeType_a2ebd0<float>
{
    using Source = BSScript::IVirtualMachine;

    // A floating-point number.
    static TypeInfo_a2ebd0 Find(Source*) { return TypeInfo_a2ebd0(BSScript::TypeInfo::kFloat); }
};

template <>
struct NativeType_a2ebd0<TESObjectREFR*> : Obj9fece0
{
    using Source = Source9fece0;
};

namespace papyrus
{
    class Sound
    {
    public:
        static std::uint32_t Play(VM* a_vm, std::uint32_t a_stackId, TESSound* a_self, TESObjectREFR* a_source);         // 0xa62690
        static bool          PlayAndWait(VM* a_vm, std::uint32_t a_stackId, TESSound* a_self, TESObjectREFR* a_source);  // 0xa627b0
        static void          StopInstance(VM* a_vm, std::uint32_t a_stackId, BSScript::StaticFunctionTag* a_self, std::uint32_t a_instance);
        static void          SetInstanceVolume(VM* a_vm, std::uint32_t a_stackId, BSScript::StaticFunctionTag* a_self, std::uint32_t a_instance, float a_volume);
    };
}

// Builds the sound callback manager in a_storage and returns it; the merged class declares no constructor.
SkyrimScript::SoundCallbackMgr* Function9cd2c0(void* a_storage);

extern std::uint8_t g_storage325a3e0[sizeof(SkyrimScript::SoundCallbackMgr)];

extern const char Data_199c790[];  // the name scripts call the first function by
extern const char Data_19b17b8[];  // the name scripts call the second function by
extern const char Data_19b17c8[];  // the name scripts call the third function by
extern const char Data_19b17d8[];  // the name scripts call the fourth function by

// Makes the sound callback manager if there is none yet, then gives the script machine the four native
// functions of the sound script class.
void RegisterSoundNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa62a00
