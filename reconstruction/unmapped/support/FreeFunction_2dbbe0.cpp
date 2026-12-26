// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from binary analysis.
// SPDX-License-Identifier: CC0-1.0
// 0x2dbbe0 Function2dbbe0
// Adapted bodies: none
#include "FreeFunction_2dbbe0.h"

// Visits each occupied reference-set entry and notifies registry and terrain manager.
std::uint32_t Function2dbbe0(const RefSet_2dbbe0* a_set, const Visitor_2dbbe0& a_visitor)
{
    for (RefSet_2dbbe0::Iterator it = a_set->Begin(), stop = a_set->End(); it != stop; ++it) {
        a_visitor(it.cur00->ref00);
    }
    return 1;
}
