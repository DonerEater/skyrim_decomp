// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xab3f20 RecordSet_ab3f20::Equals
// Adapted bodies: none
#include "RecordSet_ab3f20.h"

// Compares all seven member arrays of two record sets for equality.
Bool_ab3f20 RecordSet_ab3f20::Equals(const RecordSet_ab3f20& a_other) const
{
    return EqualA_ab3f20(field10, a_other.field10) &&
           EqualB_ab3f20(field20, a_other.field20) &&
           EqualC_ab3f20(field30, a_other.field30) &&
           EqualD_ab3f20(field40, a_other.field40) &&
           EqualD_ab3f20(field50, a_other.field50) &&
           EqualE_ab3f20(field60, a_other.field60) &&
           EqualC_ab3f20(field70, a_other.field70);
}
