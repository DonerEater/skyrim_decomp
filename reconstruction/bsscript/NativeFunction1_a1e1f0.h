// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included dispatcher headers).
// Code origin: the body follows the merged NativeFunction1<Base, void, A0>::MarshallAndDispatch of bsscript/NativeFunction1.h, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: DispatchNativeFunction1, from NativeFunction1<Base, void, A0>::MarshallAndDispatch in reconstruction/bsscript/NativeFunction1.h; the included headers carry their own origin labels.
// BGSShaderParticleGeometryData: EXE_RTTI; the template argument of the dispatcher class whose wrapper calls this function
// FormType::ShaderParticleGeometryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VMTypeIDOf, Detail: GUESS(low); named as in the included headers and in bsscript/NativeFunction0_a1b420.h
// DispatchNativeFunction1, a_baseValue, a_stub, a_arg0, a_vm, a_stackID, a_resultValue, success, base, result: GUESS(low)
#pragma once

#include "IVirtualMachine.h"
#include "NativeFunction1.h"
#include "NativeFunctionPlainValues.h"

class BGSShaderParticleGeometryData;

namespace BSScript
{
    template <>
    struct VMTypeIDOf<BGSShaderParticleGeometryData>
    {
        static constexpr VMTypeID value = 0x38;  // FormType::ShaderParticleGeometryData
    };

    namespace Detail
    {
        // The out-of-line half of the dispatcher at 0xa1e3d0, which reads the argument and calls this last.
        bool DispatchNativeFunction1(Variable& a_baseValue, NativeFunction1<BGSShaderParticleGeometryData, void, float>::Stub a_stub,
                                     float a_arg0, IVirtualMachine& a_vm, std::uint32_t a_stackID, Variable& a_resultValue);
    }
}
