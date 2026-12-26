// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc52a00 hkaFootstepAnalysisInfoContainer_c52a00::Add
// CI hash: 0xc52a00 ?Add@hkaFootstepAnalysisInfoContainer_c52a00@@QEAAPEAVhkaFootstepAnalysisInfo_c52a00@@HMMMPEAX0000@Z
// Adapted bodies: none
// hkaFootstepAnalysisInfoContainer_c52a00, hkaFootstepAnalysisInfo_c52a00: EXE_RTTI STANDIN; the classes hkaFootstepAnalysisInfoContainer and hkaFootstepAnalysisInfo; that the function belongs to them is a guess from its neighbours, the array offset and the element
// unk10, unk20, unk30, unk40, unk50, unk60, unk70, unk80, unk90, unkA0, unkB0, unkC0, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_arg7, a_arg8, a_arg9, items, Add, item: GUESS(low); the arguments are only passed on, the arrays follow bshavok/hkaFootstepAnalysisInfo_c52720.h
// hkReferencedObject, hkRefPtr, hkArray: from bshavok/hkReferencedObject_af3a50.h, labelled there

#include "hkaFootstepAnalysisInfoContainer_c52a00.h"

// The new object starts with a reference of its own, which is given back once the array has one.
hkaFootstepAnalysisInfo_c52a00* hkaFootstepAnalysisInfoContainer_c52a00::Add(int a_arg1, float a_arg2, float a_arg3, float a_arg4, void* a_arg5, void* a_arg6,
    void* a_arg7, void* a_arg8, void* a_arg9)
{
    hkRefPtr<hkaFootstepAnalysisInfo_c52a00> item(new hkaFootstepAnalysisInfo_c52a00(a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_arg7, a_arg8, a_arg9));
    items.pushBackCopy(item);
    item._ptr->removeReference();
    return items[items._size - 1]._ptr;
}
