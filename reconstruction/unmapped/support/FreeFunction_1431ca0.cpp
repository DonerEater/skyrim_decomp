// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1431ca0 Create1431ca0
// CI hash: 0x1431ca0 ?Create1431ca0@@YAPEAUObj1431ca0@@$$QEAV?$shared_ptr@X@std@@PEAX@Z
// Adapted bodies: none
#include "FreeFunction_1431ca0.h"
#include <utility>

// Allocates an Obj1431ca0 and transfers ownership of a_sp into Init.
Obj1431ca0* Create1431ca0(std::shared_ptr<void>&& a_sp, void* a_ctx)
{
    Obj1431ca0* obj = static_cast<Obj1431ca0*>(g_alloc1431ca0(0x23040));
    return obj->Init(std::move(a_sp), a_ctx);
}
