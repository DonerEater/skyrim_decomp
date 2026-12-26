// Source exposure: mixed (the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing; community declarations; through the included headers, sibling decompilation code and sibling symbol-file names).
// Code origin: adapted from the Fallout 4 decompilation, with types, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa1b080 BindBGSMusicTypeToScript
// CI hash: 0xa1b080 ?BindBGSMusicTypeToScript@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: BindBGSMusicTypeToScript, from momusdigital/f4_decomp
// src/f4staging/f4blk_1413b0000_1_f4.cpp, revision ac7151ed, CC0-1.0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a1b080.h"

// Gives the script machine the two native functions of the music type script class.
void BindBGSMusicTypeToScript(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeFunction0_a135b0<BGSMusicType, void>(kText18a648c, kText199bba8, AddMusicTypeA1b020));
    a_vm.ptr->BindNativeMethod(new NativeFunction0_a135b0<BGSMusicType, void>(kText18a6498, kText199bba8, RemoveMusicTypeA1b040));
}
