// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb5d480 registerContactMgrFactories
// CI hash: 0xb5d480 ?registerContactMgrFactories@@YAXPEAVhkpWorld@@PEAVhkpCollisionDispatcher@@@Z
// Adapted bodies: none.
#include "hkpNullContactMgrFactory_b5d480.h"

// Registers the three ways to handle contact points: with constraints, with reports only, and not at all.
void registerContactMgrFactories(hkpWorld* a_world, hkpCollisionDispatcher* a_dispatcher)
{
    hkpContactMgrFactory* simple = new hkpSimpleContactMgrFactory(a_world);
    hkpContactMgrFactory* report = new hkpReportContactMgrFactory(a_world);
    hkpContactMgrFactory* null = new hkpNullContactMgrFactory;
    a_dispatcher->registerContactMgrFactory(simple, 1);
    a_dispatcher->registerContactMgrFactory(report, 2);
    a_dispatcher->registerContactMgrFactory(null, 3);
    simple->removeReference();
    report->removeReference();
    null->removeReference();
}
