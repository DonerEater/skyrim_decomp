// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows reconstruction/unmapped/support/FreeFunction_593040.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0x5931b0 Function5931b0
// CI hash: 0x5931b0 ?Function5931b0@@YA_NPEAXV?$shared_ptr@URequest593040@@@std@@@Z
// Adapted bodies: none
#include "FreeFunction_5931b0.h"

// Returns true when the object's kind is in the set below, false otherwise. An object of kind zero also has its
// member passed to 0x586f30 first. The first argument is not used; the shared pointer is released on return.
bool Function5931b0(void*, std::shared_ptr<Request593040> a_request)
{
    bool handled;
    switch (a_request->kind) {
    case Kind593040::kKind00:
    case Kind593040::kKind24:
    case Kind593040::kKind2B:
    case Kind593040::kKind2C:
    case Kind593040::kKind2D:
    case Kind593040::kKind41:
    case Kind593040::kKind43:
    case Kind593040::kKind55:
    case Kind593040::kKind6F:
    case Kind593040::kKind70:
    case Kind593040::kKind87:
    case Kind593040::kKind91:
    case Kind593040::kKindAC:
        handled = true;
        break;
    default:
        handled = false;
        break;
    }
    if (a_request->kind == Kind593040::kKind00) {
        a_request->unk38.Function586f30();
    }
    return handled;
}
