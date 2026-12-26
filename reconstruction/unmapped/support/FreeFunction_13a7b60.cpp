// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13a7b60 Create13a7b60
// CI hash: 0x13a7b60 ?Create13a7b60@@YAPEAUObj13a7b60@@$$QEAV?$shared_ptr@X@std@@PEAX@Z
// Adapted bodies: none
#include "FreeFunction_13a7b60.h"
#include <utility>

// Allocates an Obj13a7b60 and transfers ownership of a_sp into Init.
Obj13a7b60* Create13a7b60(std::shared_ptr<void>&& a_sp, void* a_ctx)
{
    Obj13a7b60* obj = static_cast<Obj13a7b60*>(g_alloc13a7b60(0x23040));
    return obj->Init(std::move(a_sp), a_ctx);
}
