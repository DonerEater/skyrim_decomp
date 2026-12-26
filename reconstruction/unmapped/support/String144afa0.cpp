// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; allocator follows HookAllocator12655f0 (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x144afa0 String144afa0::operator=
// CI hash: 0x144afa0 ??4String144afa0@@QEAAAEAV0@$$QEAV0@@Z
// Adapted bodies: none.
#include "String144afa0.h"

// Clears this string and moves or copies the contents of a_other.
// noexcept: target 0x144afa0 has a terminate state in unwind data.
String144afa0& String144afa0::operator=(String144afa0&& a_other) noexcept
{
    Clear();
    TakeFrom(a_other);
    return *this;
}
