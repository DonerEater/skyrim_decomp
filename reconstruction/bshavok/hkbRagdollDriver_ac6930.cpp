// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xac6930 hkbRagdollDriver::hkbRagdollDriver
// CI hash: 0xac6930 ??0hkbRagdollDriver@@QEAA@PEAX_N@Z
// Adapted bodies: none.
#include "hkbRagdollDriver_ac6930.h"

// Nothing is set up yet, except the character it belongs to.
hkbRagdollDriver::hkbRagdollDriver(void* a_character, bool a_enable) :
    unk10(0),
    unk1C(a_enable),
    unk1D(false),
    unk20(hkQsTransform::kIdentity),
    unk68(0)
{
    ragdoll = nullptr;
    unk90 = nullptr;
    unk98 = nullptr;
    unkA0 = nullptr;
    unkA8 = nullptr;
    unkB0 = nullptr;
    unkB8 = nullptr;
    character = a_character;
    unkC4 = true;
    unkC5 = false;
    unkC6 = true;
    unkC7 = false;
    unkC8 = 0;
    unkC0 = unk10;
    unk14.reset();
    unk50 = unk14;
}
