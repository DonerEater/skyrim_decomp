// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1308520 Function1308520
// Adapted bodies: none
#include "FreeFunction_1308520.h"

// Allocates a shared object, connects it to the singleton signal, moves the connection into the object, and returns it.
SharedPtr_1308520 Function1308520()
{
    Tag_1308520 tag;
    SharedPtr_1308520 result = MakeShared_1308520(tag);
    result.ptr->conn48 = GetSingleton_1308520()->signal1A70->Connect(result);
    return result;
}
