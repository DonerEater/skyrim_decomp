// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included dispatcher headers).
// Code origin: the body follows the merged NativeFunction1<Base, void, A0>::MarshallAndDispatch of bsscript/NativeFunction1.h, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa1e1f0 BSScript::Detail::DispatchNativeFunction1
// CI hash: 0xa1e1f0 ?DispatchNativeFunction1@Detail@BSScript@@YA_NAEAVVariable@2@P6AXPEAVIVirtualMachine@2@IPEAVBGSShaderParticleGeometryData@@M@ZMAEAV42@I0@Z
// Adapted bodies: DispatchNativeFunction1, from NativeFunction1<Base, void, A0>::MarshallAndDispatch in reconstruction/bsscript/NativeFunction1.h; the included headers carry their own origin labels.
#include "NativeFunction1_a1e1f0.h"

// Runs a_stub with one number on the script object in a_baseValue and stores "no value" as the result; returns false,
// without running it, when a_baseValue does not stand for a live object of the expected type.
bool BSScript::Detail::DispatchNativeFunction1(Variable& a_baseValue,
                                               NativeFunction1<BGSShaderParticleGeometryData, void, float>::Stub a_stub,
                                               float a_arg0, IVirtualMachine& a_vm, std::uint32_t a_stackID,
                                               Variable& a_resultValue)
{
    bool success = true;
    BGSShaderParticleGeometryData* base = UnpackObject<BGSShaderParticleGeometryData>(a_baseValue, a_vm);
    if (base) {
        a_stub(&a_vm, a_stackID, base, a_arg0);
    } else {
        success = false;
    }
    Variable result(NoneVariable());
    a_resultValue = result;
    return success;
}
