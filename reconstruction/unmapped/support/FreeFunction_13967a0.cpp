// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13967a0 Function13967a0
// Adapted bodies: none
#include "FreeFunction_13967a0.h"

// Atomically loads the shared target and returns true when flag18 is set, the target or checker is null, the check passes, or flag49 is set.
bool Function13967a0(Struct13967a0* a_this)
{
    const std::shared_ptr<Target13967a0> sp = std::atomic_load(&a_this->sp20);
    return a_this->flag18 || !sp || !sp->unk30 || sp->unk30->Function1418960() || sp->flag49;
}
