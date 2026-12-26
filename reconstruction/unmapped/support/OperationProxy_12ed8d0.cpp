// Source exposure: mixed (the pinned image listing; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12ed8d0 OperationProxy_12ed8d0::IsRunning
// CI hash: 0x12ed8d0 ?IsRunning@OperationProxy_12ed8d0@@QEBA_NXZ
// Adapted bodies: none.
#include "OperationProxy_12ed8d0.h"

// guess: the operation has not finished as long as the proxy holds it.
bool OperationProxy_12ed8d0::IsRunning() const
{
    return handle.HasOperation();
}
