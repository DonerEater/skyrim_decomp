// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xed83e0 ResourceEntry_ed83e0::ResourceEntry_ed83e0
#include "ResourceEntry_ed83e0.h"

// Constructs the entry and opens the primary handle, falling back to the secondary handle on failure.
ResourceEntry_ed83e0::ResourceEntry_ed83e0(const NameRef_ed83e0& name, Resolver_ed83e0* resolverIn)
    : RefCountBase_ed83e0()
    , field10(nullptr)
    , entryName(name)
    , primaryHandle()
    , secondaryHandle()
    , resolver(resolverIn)
    , field38(nullptr)
    , index(-1)
{
    if (resolverIn->TryOpenPrimary(name, &primaryHandle) != 0)
    {
        resolverIn->TryOpenSecondary(name, &secondaryHandle);
    }
}
