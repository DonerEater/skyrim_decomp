// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0xe145c0 Scaleform::Mutex::Functione145c0
// CI hash: 0xe145c0 ?Functione145c0@Mutex@Scaleform@@QEBA_NXZ
// Adapted bodies: none
#include "Mutex_e145c0.h"

namespace Scaleform
{
// Says whether nobody holds the mutex.
bool Mutex::Functione145c0() const
{
    return pImpl->lockCount == 0;
}
}
