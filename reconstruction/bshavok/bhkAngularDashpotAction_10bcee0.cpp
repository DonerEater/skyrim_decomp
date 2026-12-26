// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; the statements are those of the inline copy in reconstruction/bshavok/bhkAngularDashpotAction_10bca60.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkAngularDashpotAction::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// GetRotation, GetUnk50, GetUnk54: GUESS(low)
// 0x10bcee0 bhkAngularDashpotAction::CopyCinfo
// CI hash: 0x10bcee0 ?CopyCinfo@bhkAngularDashpotAction@@QEAAXPEAUbhkAngularDashpotActionCinfo@@@Z
// Adapted bodies: CopyCinfo and its helpers, from the inline copy in reconstruction/bshavok/bhkAngularDashpotAction_10bca60.cpp
#include "bhkAngularDashpotAction_10bcee0.h"

// The rotation of the Havok dashpot, or the identity without one.
inline const hkQuaternion& GetRotation(const bhkAngularDashpotAction& a_wrapper)
{
    const hkpAngularDashpotAction* dashpot = GetHavokObject<hkpAngularDashpotAction>(a_wrapper);
    return dashpot ? dashpot->unk40 : g_identityQuaternion;
}

// The value at 50 of the Havok dashpot, or zero without one.
inline float GetUnk50(const bhkAngularDashpotAction& a_wrapper)
{
    const hkpAngularDashpotAction* dashpot = GetHavokObject<hkpAngularDashpotAction>(a_wrapper);
    return dashpot ? dashpot->unk50 : 0.0f;
}

// The value at 54 of the Havok dashpot, or zero without one.
inline float GetUnk54(const bhkAngularDashpotAction& a_wrapper)
{
    const hkpAngularDashpotAction* dashpot = GetHavokObject<hkpAngularDashpotAction>(a_wrapper);
    return dashpot ? dashpot->unk54 : 0.0f;
}

// Copies the settings of the Havok dashpot; without one the numbers are zero and the rotation is the identity.
void bhkAngularDashpotAction::CopyCinfo(bhkAngularDashpotActionCinfo* a_info)
{
    bhkBinaryAction::CopyCinfo(a_info);
    a_info->unk34 = GetUnk54(*this);
    a_info->rotation = GetRotation(*this);
    a_info->unk30 = GetUnk50(*this);
}
