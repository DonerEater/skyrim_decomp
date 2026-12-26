// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; the statements are those of the inline copy in reconstruction/bshavok/bhkMotorAction_10bf990.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkMotorAction::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// GetUnk40, GetUnk50, GetUnk54: GUESS(low)
// 0x10bfdf0 bhkMotorAction::CopyCinfo
// CI hash: 0x10bfdf0 ?CopyCinfo@bhkMotorAction@@QEAAXPEAUbhkMotorActionCinfo@@@Z
// Adapted bodies: CopyCinfo and its helpers, from the inline copy in reconstruction/bshavok/bhkMotorAction_10bf990.cpp
#include "bhkMotorAction_10bfdf0.h"

// The vector at 40 of the Havok motor, or zero without one.
inline const hkVector4& GetUnk40(const bhkMotorAction& a_wrapper)
{
    const hkpMotorAction* motor = GetHavokObject<hkpMotorAction>(a_wrapper);
    return motor ? motor->unk40 : g_zeroVector;
}

// The value at 50 of the Havok motor, or zero without one.
inline float GetUnk50(const bhkMotorAction& a_wrapper)
{
    const hkpMotorAction* motor = GetHavokObject<hkpMotorAction>(a_wrapper);
    return motor ? motor->unk50 : 0.0f;
}

// The value at 54 of the Havok motor, or zero without one.
inline float GetUnk54(const bhkMotorAction& a_wrapper)
{
    const hkpMotorAction* motor = GetHavokObject<hkpMotorAction>(a_wrapper);
    return motor ? motor->unk54 : 0.0f;
}

// Copies the settings of the Havok motor; the flag at 28 is always set.
void bhkMotorAction::CopyCinfo(bhkMotorActionCinfo* a_info)
{
    bhkUnaryAction::CopyCinfo(a_info);
    a_info->unk28 = true;
    a_info->unk10 = GetUnk40(*this);
    a_info->unk24 = GetUnk54(*this);
    a_info->unk20 = GetUnk50(*this);
}
