// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies, all MIT and treated as adapted: CollectedPtr::~CollectedPtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77.
// 0xdb8170 GASAsBroadcaster::addListener
// 0xdb83b0 GASAsBroadcaster::removeListener
// 0xdb8520 GASAsBroadcaster::initialize
// CI hash: 0xdb8170 ?addListener@GASAsBroadcaster@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdb83b0 ?removeListener@GASAsBroadcaster@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdb8520 ?initialize@GASAsBroadcaster@@SAXAEBVGASFnCall@@@Z
#include "GASAsBroadcaster_db8170.h"

// Adds the object of the argument to the listeners, unless it is already one. The result is always true.
void GASAsBroadcaster::addListener(const GASFnCall& a_call)
{
    if (a_call.argCount < 1) {
        return;
    }
    GASObjectInterface* listener = a_call.Arg(0).ToObjectInterface_d0e5f0(a_call.env);
    AddListener(a_call.env, a_call.thisPtr, listener);
    a_call.result->SetBoolean(true);
}

// Removes the object of the argument from the listeners. Returns whether it was one.
void GASAsBroadcaster::removeListener(const GASFnCall& a_call)
{
    if (a_call.argCount < 1) {
        return;
    }
    GASObjectInterface* listener = a_call.Arg(0).ToObjectInterface_d0e5f0(a_call.env);
    a_call.result->SetBoolean(RemoveListener(a_call.env, a_call.thisPtr, listener));
}

// Makes the object of the argument a broadcaster: it gets the functions of one and an empty list of listeners.
void GASAsBroadcaster::initialize(const GASFnCall& a_call)
{
    if (a_call.argCount < 1) {
        return;
    }
    GASObjectInterface* object = a_call.Arg(0).ToObjectInterface_d0e5f0(a_call.env);
    a_call.result->SetUndefined();
    Initialize(&a_call.env->stringContext, object);
}
