// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb14a30 hkbProxyModifier::hkbProxyModifier
// CI hash: 0xb14a30 ??0hkbProxyModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbProxyModifier_b14a30.h"

// Copies the settings of another modifier, but not its proxy.
hkbProxyModifier::hkbProxyModifier(const hkbProxyModifier& a_other) :
    hkbModifier(a_other),
    characterProxy(nullptr),
    phantomShape(a_other.phantomShape),
    horizontalDisplacement(g_vector19ba670),
    verticalDisplacement(0.0f),
    timestep(0.0f),
    previousFrameFollowWorldFromModel(true)
{
    hkString::memCpy(&proxyInfo, &a_other.proxyInfo, offsetof(hkbProxyModifier, isTouchingGround) - offsetof(hkbProxyModifier, proxyInfo));
}
