// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13f2810 Function13f2810
// Adapted bodies: none
#include "FreeFunction_13f2810.h"

// Assigns both records and the value.
Pair13f2810* Function13f2810(Pair13f2810* a_pair, PairData13f2810* a_source)
{
    a_pair->first.Function13fa520(&a_source->first);
    a_pair->second.Function13fa520(&a_source->second);
    a_pair->value = a_source->value;
    return a_pair;
}
