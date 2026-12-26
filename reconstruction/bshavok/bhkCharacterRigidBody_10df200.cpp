// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI; community declarations through the included headers; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the types come from the listing and its RTTI.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x10df200 bhkCharacterRigidBody::Unk_2F
// CI hash: 0x10df200 ?Unk_2F@bhkCharacterRigidBody@@UEAAPEAUbhkCinfo@@AEA_N@Z
// kCharacterMemoryContext, kScrapAlignment, context, missing, storage, info: GUESS(low)
// Code origin unchanged; recorded again: a shared header became reachable from the includes after the earlier record was written.
#include "bhkCharacterRigidBody_10df200.h"

#include "../bscore/AutoMemContext.h"

// The allocation context the character wrapper switches to.
const std::uint32_t kCharacterMemoryContext = 0x36;

// The alignment the settings are allocated with.
const std::size_t kScrapAlignment = 16;

// Returns the stored construction data; missing data is created with Havok's defaults.
bhkCinfo* bhkCharacterRigidBody::Unk_2F(bool& a_created)
{
    AutoMemContext context(kCharacterMemoryContext);

    const bool missing = cinfo == nullptr;
    a_created = missing;
    if (missing) {
        void* storage = GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Allocate(sizeof(bhkCharacterRigidBodyCinfo), kScrapAlignment);
        hkSerializableCinfo* info = new (storage) bhkCharacterRigidBodyCinfo;
        cinfo = reinterpret_cast<bhkCinfo*>(info);
    }
    return cinfo;
}
