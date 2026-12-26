// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through bhkCharacterProxy_10de750.h; sibling decompilation code, names from a sibling symbol file through AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x10de750 bhkCharacterProxy::Unk_2F
// CI hash: 0x10de750 ?Unk_2F@bhkCharacterProxy@@UEAAPEAUbhkCinfo@@AEA_N@Z
// 0x10de990 bhkCharacterProxy::Unk_2E
// CI hash: 0x10de990 ?Unk_2E@bhkCharacterProxy@@UEAAXPEAUbhkCinfo@@@Z
// kCharacterMemoryContext, kScrapAlignment, kProxyCreationAssert, context, missing, storage, info, lock, error, proxy: GUESS(low)
// Unk_2F, Unk_2E: CrashLogger has them as bhkCharacterProxyCinfo::Create and ahkpCharacterProxy::Create, after the objects they make
// Adapted bodies: none
// Code origin unchanged; recorded again: a shared header became reachable from the includes after the earlier record was written.
#include "bhkCharacterProxy_10de750.h"

#include "bscore/AutoMemContext.h"

// The allocation context the character wrapper switches to.
const std::uint32_t kCharacterMemoryContext = 0x36;

const std::size_t kScrapAlignment = 16;

// The assert Havok raises while the proxy is built, switched off for that time.
const std::uint32_t kProxyCreationAssert = 0x6CEE9071;

// Returns the stored construction data; missing data is created with Havok's defaults and filled from the proxy.
bhkCinfo* bhkCharacterProxy::Unk_2F(bool& a_created)
{
    AutoMemContext context(kCharacterMemoryContext);

    const bool missing = cinfo == nullptr;
    a_created = missing;
    if (missing) {
        void* storage = GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Allocate(sizeof(bhkCharacterProxyCinfo), kScrapAlignment);
        hkSerializableCinfo* info = new (storage) bhkCharacterProxyCinfo;
        cinfo = reinterpret_cast<bhkCinfo*>(info);
        if (referencedObject) {
            static_cast<hkpCharacterProxy*>(referencedObject)->GetCinfo(static_cast<bhkCharacterProxyCinfo*>(reinterpret_cast<hkSerializableCinfo*>(cinfo)));
        }
    }
    return cinfo;
}

// Builds the Havok proxy from the construction data, with the world of its phantom locked.
void bhkCharacterProxy::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kCharacterMemoryContext);

    bhkCharacterProxyCinfo* info = static_cast<bhkCharacterProxyCinfo*>(reinterpret_cast<hkSerializableCinfo*>(a_cinfo));
    ahkpWorld*              world = info->shapePhantom ? reinterpret_cast<ahkpWorld*>(info->shapePhantom->m_world) : nullptr;
    WorldLock               lock(world, WorldLockMode::kWrite);

    hkError* error = g_hkError;
    error->SetEnabled(kProxyCreationAssert, false);
    ahkpCharacterProxy* proxy = new ahkpCharacterProxy(*info);
    error->SetEnabled(kProxyCreationAssert, true);
    SetReferencedObject(proxy);
    proxy->removeReference();
    Unk_31(a_cinfo);
}
