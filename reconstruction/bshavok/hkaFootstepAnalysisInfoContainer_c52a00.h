// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaFootstepAnalysisInfoContainer_c52a00, hkaFootstepAnalysisInfo_c52a00: EXE_RTTI STANDIN; the classes hkaFootstepAnalysisInfoContainer and hkaFootstepAnalysisInfo; that the function belongs to them is a guess from its neighbours, the array offset and the element
// unk10, unk20, unk30, unk40, unk50, unk60, unk70, unk80, unk90, unkA0, unkB0, unkC0, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_arg7, a_arg8, a_arg9, items, Add, item: GUESS(low); the arguments are only passed on, the arrays follow bshavok/hkaFootstepAnalysisInfo_c52720.h
// hkReferencedObject, hkRefPtr, hkArray: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include "hkReferencedObject_af3a50.h"

// What is known about the footsteps of an animation.
class hkaFootstepAnalysisInfo_c52a00 : public hkReferencedObject
{
public:
    hkaFootstepAnalysisInfo_c52a00(int a_arg1, float a_arg2, float a_arg3, float a_arg4, void* a_arg5, void* a_arg6, void* a_arg7, void* a_arg8,
        void* a_arg9);  // callee at 0xc51f20

    hkArray<char>  unk10;     // 10
    hkArray<char>  unk20;     // 20
    hkArray<char>  unk30;     // 30
    hkArray<char>  unk40;     // 40
    hkArray<char>  unk50;     // 50
    hkArray<float> unk60;     // 60
    hkArray<float> unk70;     // 70
    hkArray<float> unk80;     // 80
    hkArray<float> unk90;     // 90
    hkArray<float> unkA0;     // A0
    hkArray<float> unkB0;     // B0
    std::uint64_t  unkC0[2];  // C0
};
static_assert(sizeof(hkaFootstepAnalysisInfo_c52a00) == 0xD0, "hkaFootstepAnalysisInfo_c52a00 size");

// The footsteps of several animations.
class hkaFootstepAnalysisInfoContainer_c52a00 : public hkReferencedObject
{
public:
    // Makes a new element from the arguments, adds it and returns it. The array holds the only reference.
    hkaFootstepAnalysisInfo_c52a00* Add(int a_arg1, float a_arg2, float a_arg3, float a_arg4, void* a_arg5, void* a_arg6, void* a_arg7, void* a_arg8,
        void* a_arg9);  // compared: 0xc52a00

    hkArray<hkRefPtr<hkaFootstepAnalysisInfo_c52a00>> items;  // 10
};
static_assert(offsetof(hkaFootstepAnalysisInfoContainer_c52a00, items) == 0x10, "items offset");
