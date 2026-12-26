// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1387040 Function1387040
// Adapted bodies: none.
#include "FreeFunction_1387040.h"

// Locks the weak account reference and, if still alive, clears the flag and updates refresh and expire times under the holder lock.
void Function1387040(Holder_1387040* self)
{
    std::shared_ptr<Account_1387040> account = self->weakAccount28.Lock();
    if (account != nullptr) {
        self->state38.ApplyAccount(account);
    }
}
