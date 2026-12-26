// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included dispatcher headers).
// Code origin: the body follows the merged NativeFunction0<Base, void>::MarshallAndDispatch of bsscript/NativeFunction0.h, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa1b250 BSScript::Detail::DispatchNativeFunction0
// CI hash: 0xa1b250 ?DispatchNativeFunction0@Detail@BSScript@@YA_NAEAVVariable@2@P6AXPEAVIVirtualMachine@2@IPEAVBGSMusicType@@@ZAEAV42@I0@Z
// Adapted bodies: DispatchNativeFunction0, from NativeFunction0<Base, void>::MarshallAndDispatch in reconstruction/bsscript/NativeFunction0.h; the included headers carry their own origin labels.
#include "NativeFunction0_a1b250.h"

// Runs a_stub on the music type in a_baseValue and stores "no value" as the result; returns false, without running it,
// when a_baseValue does not stand for a live music type. The wrapper at 0xa1b420 calls this last.
bool BSScript::Detail::DispatchNativeFunction0(Variable& a_baseValue, NativeFunction0<BGSMusicType, void>::Stub a_stub,
                                               IVirtualMachine& a_vm, std::uint32_t a_stackID, Variable& a_resultValue)
{
    bool success = true;
    BGSMusicType* base = UnpackObject<BGSMusicType>(a_baseValue, a_vm);
    if (base) {
        a_stub(&a_vm, a_stackID, base);
    } else {
        success = false;
    }
    Variable result(NoneVariable());
    a_resultValue = result;
    return success;
}
