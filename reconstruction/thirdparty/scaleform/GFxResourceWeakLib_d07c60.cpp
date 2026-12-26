// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; a location in the FO4 sibling, reported by the origin check and not opened while drafting).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd07c60 GFxResourceWeakLib_d07c60::CollectResources
// Adapted bodies: none known. The origin check reports Locker::Locker and Locker::~Locker as similar to a short FO4 sibling helper. The inline iterator, entry test and Release bodies in the header have the same form as CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h and src/RE/G/GFxResource.cpp, and Locker's constructor and destructor that of GLock::Locker in src/RE/G/GAtomic.cpp (MIT).
#include "GFxResourceWeakLib_d07c60.h"

#include <new>

// Appends every resolved resource that is still alive to a_resources, each with its own reference.
void GFxResourceWeakLib_d07c60::CollectResources(ResourceArray_d07c60* a_resources)
{
    ResourceLock_d07c60::Locker lock(&resourceLock);
    for (ResourceIterator_d07c60 it = resources.Begin(); !it.IsEnd(); it.Next()) {
        ResourceNode_d07c60& node = it.Entry().value;
        if (node.type == ResourceNode_d07c60::kResource && node.resource->AddRefNotZero()) {
            a_resources->PushBack(*node.resource);
        }
    }
}
