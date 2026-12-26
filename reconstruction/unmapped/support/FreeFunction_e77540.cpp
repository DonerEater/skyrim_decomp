// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe77540 Format_e77540::Equals
// Adapted bodies: none.
#include "FreeFunction_e77540.h"

// Compares masked flag bits and optional color fields between two format records.
bool Format_e77540::Equals(const Format_e77540& a_rhs, std::uint32_t a_mask) const
{
    if ((a_mask & 0x07) != 0) {
        if ((flags0C & 0x07) != (a_rhs.flags0C & 0x07)) {
            return false;
        }
    }

    if ((a_mask & 0x08) != 0) {
        if (HasColor00() != a_rhs.HasColor00() || CompareColor_e77540(GetColor00(), a_rhs.GetColor00())) {
            return false;
        }
    }

    if ((a_mask & 0x10) != 0) {
        if (HasColor04() != a_rhs.HasColor04() || CompareColor_e77540(GetColor04(), a_rhs.GetColor04())) {
            return false;
        }
    }

    if ((a_mask & 0x20) != 0) {
        if (HasColor08() != a_rhs.HasColor08() || CompareColor_e77540(GetColor08(), a_rhs.GetColor08())) {
            return false;
        }
    }

    return true;
}
