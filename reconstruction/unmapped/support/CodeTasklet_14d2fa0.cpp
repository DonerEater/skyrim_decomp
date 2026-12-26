// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BSScript::Internal::CodeTasklet_14d2fa0::HandleCall.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14d2fa0 BSScript::Internal::CodeTasklet_14d2fa0::HandleCall
// CI hash: 0x14d2fa0 ?HandleCall@CodeTasklet_14d2fa0@Internal@BSScript@@QEAA_NAEAVBSBitReader_14d2fa0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_3_f4.cpp:745
// Adapted bodies: BSScript::Internal::CodeTasklet_14d2fa0::HandleCall.
#include "CodeTasklet_14d2fa0.h"

namespace BSScript
{
namespace Internal
{
// Records the call instruction IP, invokes AttemptFunctionCall on the VM, and resumes or defers execution.
bool CodeTasklet_14d2fa0::HandleCall(BSBitReader_14d2fa0& akArgStream)
{
    unsigned int uiCallIP = akArgStream.GetBitPosition(pInstructionDataStart) - 6;
    pTopFrame->uiIP = uiCallIP;
    unsigned __int64 uiStatus = static_cast<unsigned int>(rkVM.AttemptFunctionCall(pStack, BSTSmartPointer_14d2fa0<IFuncCallQuery_14d2fa0>(this), true));
    switch (static_cast<unsigned int>(uiStatus))
    {
    case VirtualMachine_14d2fa0::kFunctionCallReady:
        SetupFromStack(akArgStream);
        break;
    case VirtualMachine_14d2fa0::kFunctionCallComplete:
        akArgStream.SetBitPosition(pInstructionDataStart, uiCallIP);
        CompleteFunctionCall(akArgStream);
        break;
    case VirtualMachine_14d2fa0::kFunctionCallWaiting:
        return false;
    }
    return true;
}
}
}
