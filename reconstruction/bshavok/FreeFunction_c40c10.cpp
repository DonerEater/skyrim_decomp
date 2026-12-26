// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc40c10 ResolveStateId_c40c10
// Adapted bodies: none
#include "FreeFunction_c40c10.h"

// Validates a_stateId against a_name in a_sm, falling back to a name scan if needed.
std::int32_t ResolveStateId_c40c10(const StateMachine_c40c10* a_sm, std::int32_t a_stateId, const FixedString_c40c10* a_name)
{
    std::int32_t result = (a_sm->GetStateIndex(a_stateId) != -1) ? a_stateId : -1;

    if (a_name->Length() != 0) {
        if (result == -1 || a_name->NotEquals(a_sm->GetStateName(a_stateId))) {
            std::int32_t found = -1;
            for (std::int32_t i = 0; i < a_sm->states90.size && found == -1; ++i) {
                StateInfo_c40c10* state = a_sm->states90.data[i];
                if (a_name->Equals(state->name60.GetPtr())) {
                    found = state->stateId68;
                }
            }
            if (found != -1) {
                result = found;
            }
        }
    }

    return result;
}
