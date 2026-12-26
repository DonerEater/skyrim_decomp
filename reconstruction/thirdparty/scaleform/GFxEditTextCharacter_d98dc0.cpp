// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included header; names and shape from solved units).
// Code origin: drafted from the pinned image listing, except that RemoveCurrent and RemoveAt follow the solved unit GFxEditTextCharacter_d98e30; the span names follow GFxEditTextCharacter_d99230
// SPDX-License-Identifier: CC0-1.0
// 0xd98dc0 GFxEditTextCharacter::SpanCursor::RemoveCurrent
// Adapted bodies: SpanCursor::RemoveCurrent, from RunCursor::RemoveCurrent in reconstruction/thirdparty/scaleform/GFxEditTextCharacter_d98e30.cpp; the header names its own
#include "GFxEditTextCharacter_d98dc0.h"

// Removes the entry the cursor points at, if it points at one.
void GFxEditTextCharacter::SpanCursor::RemoveCurrent()
{
    if (index >= 0 && static_cast<std::size_t>(index) < array->count) {
        array->RemoveAt(index);
    }
}
