// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing, on the community declarations the included headers name; the native function classes follow skyrim/papyrus/FreeFunction_a34130.h.
// Adapted bodies: the native function classes, after skyrim/papyrus/FreeFunction_a34130.h, which follows unmapped/support/FreeFunction_a135b0.h and bsscript/NativeFunction2_a0bf60.h; the latent class also has the shape of NativeLatentFunction1 in bsscript/NativeFunctionBase_a0b3b0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScrollItem, TESObjectREFR: EXE_RTTI; the template arguments in the table names of the registered function
// papyrus::Scroll::Cast: CRASHLOGGER_PDB(59818@2026.10.24)
// papyrus, papyrus::Scroll: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged skyrim/papyrus/Scroll_a31e60.h defines BSTSmartPointer and SkyrimVM differently from the headers used here
// NativeLatentFunction2_a31fb0: GUESS(low) STANDIN; a view of BSScript::NativeLatentFunction2 with its constructor
// NativeType_a34130, NativeFunction2_a34130, VM: declared and labelled in FreeFunction_a34130.h
// RegisterScrollNatives, Data_184cda4, Base, R, A0, A1, a_name, a_className, a_stub, a_vm, a_stackId, a_scroll, a_source, a_target: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_a34130.h"

class ScrollItem;

template <>
struct NativeType_a34130<bool>
{
    using Source = BSScript::IVirtualMachine;

    // A truth value.
    static TypeInfo_a34130 Find(Source*) { return TypeInfo_a34130(BSScript::TypeInfo::kBool); }
};

// A native function with two arguments that answers the script later with an R; its callback only says whether the work was started.
template <class Base, class R, class A0, class A1>
class NativeLatentFunction2_a31fb0 : public NativeFunction2_a34130<Base, bool, A0, A1>
{
public:
    // Describes the callback as above, then puts in the type the script gets and marks the function as latent.
    NativeLatentFunction2_a31fb0(const char* a_name, const char* a_className, typename NativeFunction2_a34130<Base, bool, A0, A1>::Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm) :
        NativeFunction2_a34130<Base, bool, A0, A1>(a_name, a_className, a_stub, a_vm)
    {
        this->returnType = NativeType_a34130<R>::Find(GetSource_a34130<R>(a_vm));
        this->isLatent = true;
    }

    ~NativeLatentFunction2_a31fb0() override;
};

namespace papyrus
{
    class Scroll
    {
    public:
        static bool Cast(VM* a_vm, std::uint32_t a_stackId, ScrollItem* a_scroll, TESObjectREFR* a_source, TESObjectREFR* a_target);  // 0xa31e60
    };
}

extern const char Data_184cda4[];  // the name scripts call the function by

// Gives the script machine the native function of the scroll script class.
void RegisterScrollNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa31fb0
