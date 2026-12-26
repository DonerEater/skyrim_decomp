// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14ce5e0 BSScript::Internal::CodeTasklet::CodeTasklet
// CI hash: 0x14ce5e0 ??0CodeTasklet@Internal@BSScript@@QEAA@PEAVStack@2@PEAVVirtualMachine@12@PEAX@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "CodeTasklet_14ce5e0.h"

// Ties the new tasklet to its stack, which holds a counted reference to it.
BSScript::Internal::CodeTasklet::CodeTasklet(Stack* a_stack, VirtualMachine* a_vm, void* a_arg3) :
    stack(a_stack),
    vm(a_vm),
    unk20(a_arg3),
    state(2)
{
    stack->owningTasklet = this;
}
