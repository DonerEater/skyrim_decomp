// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe2e650 Scaleform::WStringBuffer::operator=
// CI hash: 0xe2e650 ??4WStringBuffer@Scaleform@@QEAAAEAV01@PEB_W@Z
// Adapted bodies: none
#include "FreeFunction_e2e650.h"

namespace Scaleform {

// Counts the wide characters before the terminator.
static inline std::size_t WideLength(const wchar_t* a_text)
{
    std::size_t length = 0;
    while (*a_text) {
        ++length;
        ++a_text;
    }
    return length;
}

// Takes over a copy of the text.
WStringBuffer& WStringBuffer::operator=(const wchar_t* a_text)
{
    SetString(a_text, WideLength(a_text));
    return *this;
}

}  // namespace Scaleform
