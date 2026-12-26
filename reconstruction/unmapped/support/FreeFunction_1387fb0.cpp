// Source exposure: mixed (CrashLogger PDB names and community declarations in the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1387fb0 Function1387fb0
// Adapted bodies: none
#include "FreeFunction_1387fb0.h"

// Clears the status flag and copies the account's refresh and expire times while holding the lock.
void Function1387fb0(Struct1387fb0* a_this, std::shared_ptr<AccountOwner1308620> a_account)
{
    LockGuard_12f9b10 guard(&a_this->lock);
    a_this->flag60 = false;
    a_this->refreshTime = a_account->GetTimeToRefresh();
    a_this->expireTime = a_account->GetTimeToExpire();
}
