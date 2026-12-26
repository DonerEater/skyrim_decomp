// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3f8690 Function3f8690
#include "FreeFunction_3f8690.h"

// Prepare the owner, then keep the shared object found under the fixed name; false when none is found.
bool Function3f8690(Owner_3f8690* owner, Source_3f8690* source, Argument_3f8690* argument)
{
    owner->Prepare(argument);
    static Name_3f8690 name(g_resultName_1864170);
    Shared_3f8690* found = FindShared_fddac0_3f8690(source, name, true);
    if (found) {
        owner->result.Assign(Candidate_3f8690(found));
        return true;
    }
    return false;
}
