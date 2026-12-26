// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x140a150 Obj140a150::CopyInto
// CI hash: 0x140a150 ?CopyInto@Obj140a150@@UEBAPEAVBase140a150@@PEAX@Z
// Adapted bodies: none.
#include "Obj140a150.h"

#include <new>

// Copies the object into memory the caller provides.
Base140a150* Obj140a150::CopyInto(void* a_memory) const
{
    GetSize();  // guess: left over from a debug check of the size; the result is not used
    return new (a_memory) Obj140a150(*this);
}
