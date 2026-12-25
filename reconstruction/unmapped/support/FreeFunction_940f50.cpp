// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x940f50 Function940f50
// CI hash: 0x940f50 ?Function940f50@@YA_NPEBURecord940f50@@@Z
// Adapted bodies: none.
#include "FreeFunction_940f50.h"

// Check whether the record belongs to one of the accepted kinds.
bool Function940f50(const Record940f50* record)
{
    const unsigned kind = record ? record->kind : 0u;
    bool accepted = false;
    switch (kind) {
    case 23:
    case 26:
    case 30:
    case 31:
    case 41:
    case 42:
    case 46:
    case 50:
        accepted = true;
        break;
    }
    return accepted;
}
