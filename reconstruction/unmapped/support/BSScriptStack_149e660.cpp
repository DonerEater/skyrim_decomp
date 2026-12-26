// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BSScript::BSScriptStack_149e660::PushFrame.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x149e660 BSScript::BSScriptStack_149e660::PushFrame
// CI hash: 0x149e660 ?PushFrame@BSScriptStack_149e660@BSScript@@QEAA?AW4PushResult@12@AEBV?$BSTSmartPointer_149e660@VIFunction_149e660@BSScript@@@2@AEBV?$BSTSmartPointer_149e660@VObjectTypeInfo_149e660@BSScript@@@2@AEBVVariable_149e660@2@AEBV?$BSScrapArray_149e660@VVariable_149e660@BSScript@@@2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142700000_3_o2.cpp:415
// Adapted bodies: BSScript::BSScriptStack_149e660::PushFrame.
#include "BSScriptStack_149e660.h"

namespace BSScript
{
// Allocates and initializes a new stack frame for apFunc and notifies the profile policy if present.
BSScriptStack_149e660::PushResult BSScriptStack_149e660::PushFrame(
    const BSTSmartPointer_149e660<IFunction_149e660>& apFunc,
    const BSTSmartPointer_149e660<ObjectTypeInfo_149e660>& apObjType,
    const Variable_149e660& akSelf,
    const BSScrapArray_149e660<Variable_149e660>& akArguments)
{
    PushResult eResult = PR_FAILED;
    if (apFunc.pPtr && apObjType.pPtr)
    {
        std::uint32_t uiNumArgs = akArguments.uiSize;
        if (uiNumArgs <= apFunc.pPtr->GetStackFrameSize())
        {
            eResult = PushBlankFrame(apFunc.pPtr->GetStackFrameSize(), false);
            if (eResult == PR_OK && pTop)
            {
                if (pProfilePolicy)
                {
                    IFunction_149e660* pFunc = apFunc.pPtr;
                    pProfilePolicy->StackFramePushed(uiStackID, uiFrames - 1, akSelf, pFunc->GetObjectTypeName(), pFunc->GetStateName(), pFunc->GetName());
                }
                if (!pTop->InitFrame(apFunc, apObjType, akSelf, akArguments))
                {
                    PopFrame();
                    eResult = PR_FAILED;
                }
            }
        }
    }
    return eResult;
}
}
