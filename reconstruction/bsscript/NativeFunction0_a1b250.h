// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included dispatcher headers).
// Code origin: the body follows the merged NativeFunction0<Base, void>::MarshallAndDispatch of bsscript/NativeFunction0.h, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: DispatchNativeFunction0, from NativeFunction0<Base, void>::MarshallAndDispatch in reconstruction/bsscript/NativeFunction0.h; the included headers carry their own origin labels.
// BGSMusicType: EXE_RTTI; the template argument of the dispatcher class whose wrapper calls this function
// FormType::MusicType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VMTypeIDOf, DispatchNativeFunction0: GUESS(low); named as in the included headers
// a_baseValue, a_stub, a_vm, a_stackID, a_resultValue, success, base, result: GUESS(low)
#pragma once

#include "IVirtualMachine.h"
#include "NativeFunction0_a1b420.h"
#include "NativeFunctionPlainValues.h"

namespace BSScript
{
    template <>
    struct VMTypeIDOf<BGSMusicType>
    {
        static constexpr VMTypeID value = 0x6D;  // FormType::MusicType
    };
}
