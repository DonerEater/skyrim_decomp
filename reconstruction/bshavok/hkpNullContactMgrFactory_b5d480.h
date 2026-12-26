// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpNullContactMgrFactory: EXE_RTTI
// hkpNullContactMgr, hkpContactMgr, hkpCollisionDispatcher: EXE_RTTI
// hkpWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// hkpSimpleContactMgrFactory, hkpReportContactMgrFactory, hkpContactMgrFactory, registerContactMgrFactory, registerContactMgrFactories, a_world, a_dispatcher, a_factory, a_id, unk10, a_type: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkpWorld;

class hkpContactMgrFactory : public hkReferencedObject
{
};

class hkpContactMgr : public hkReferencedObject
{
public:
    hkpContactMgr(std::int32_t a_type) : unk10(a_type) {}

    std::int32_t unk10;  // 10
};

// Keeps no contact points.
class hkpNullContactMgr : public hkpContactMgr
{
public:
    hkpNullContactMgr() : hkpContactMgr(3) {}
};

// Hands out the one manager that does nothing.
class hkpNullContactMgrFactory : public hkpContactMgrFactory
{
public:
    hkpNullContactMgr unk10;  // 10
};
static_assert(sizeof(hkpNullContactMgrFactory) == 0x28, "hkpNullContactMgrFactory size");

// Makes the managers that turn contact points into constraints.
class hkpSimpleContactMgrFactory : public hkpContactMgrFactory
{
public:
    hkpSimpleContactMgrFactory(hkpWorld* a_world);  // callee at 0xb7de40

    hkpWorld* unk10;  // 10
};

// Makes the managers that only report contact points.
class hkpReportContactMgrFactory : public hkpContactMgrFactory
{
public:
    hkpReportContactMgrFactory(hkpWorld* a_world);  // callee at 0xb7eb60

    hkpWorld* unk10;  // 10
};

class hkpCollisionDispatcher
{
public:
    void registerContactMgrFactory(hkpContactMgrFactory* a_factory, int a_id);  // callee at 0xb35290
};

void registerContactMgrFactories(hkpWorld* a_world, hkpCollisionDispatcher* a_dispatcher);  // compared: 0xb5d480
