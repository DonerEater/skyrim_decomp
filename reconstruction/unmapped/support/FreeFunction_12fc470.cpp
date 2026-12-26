// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12fc470 Function12fc470
// Adapted bodies: none
#include "FreeFunction_12fc470.h"

// Looks up a_key in the service root map under lock, returning the default value when absent.
std::shared_ptr<Val12fc470> Function12fc470(std::shared_ptr<Key12fc470> a_key)
{
    LockGuard12fc470 lock(reinterpret_cast<Mutex12fc470*>(g_serviceRoot12fc470->mutexStorage));
    ValueMap12fc470& values = g_serviceRoot12fc470->values;
    const ValueMap12fc470::iterator found = FindNode12fc470(values.begin(), values.end(), a_key);
    if (found == values.end()) {
        return g_defaultVal12fc470;
    }
    return found->second;
}
