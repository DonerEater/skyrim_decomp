// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h, not opened while drafting).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xe55600 GASMouseObject::GASMouseObject
// CI hash: 0xe55600 ??0GASMouseObject@@QEAA@PEAVGASEnvironment@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GASMouseObject_e55600.h"

// Takes over its prototype and becomes its own listener.
GASMouseObject::GASMouseObject(GASEnvironment* a_env) :
    GASObject(a_env),
    unk70(2)
{
    GASObject::Set__proto__(&a_env->stringContext, FindPrototype(a_env->stringContext.globalContext, kPrototypeType));
    GASAsBroadcaster::Initialize(&a_env->stringContext, this);
    GASAsBroadcaster::AddListener(a_env, this, this);
}
