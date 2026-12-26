// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xada3a0 CharacterActivator_ada3a0::Activate
// Adapted bodies: none
#include "CharacterActivator_ada3a0.h"

// Activates a_char's behavior graph, binding set, and registered listeners.
void CharacterActivator_ada3a0::Activate(Character_ada3a0* a_char)
{
    BehaviorGraph_ada3a0* graph = a_char->behaviorGraph58;
    if (graph == nullptr) {
        return;
    }

    if (graph->flag12D != 0) {
        PrepareCharacter_ada3a0(a_char);
    }

    BindCharacter_ada3a0(a_char, &fieldB0, &field78, &field40, &fieldE8);
    graph->InitPass1(false);
    graph->InitPass2();
    graph->InitPass3();

    if (a_char->GetConfiguredBindingSet() != nullptr) {
        a_char->GetAnimationBindingSet()->ApplyContext(&field60);
    }

    graph->ApplyContext(&field60);

    for (std::int32_t i = 0; i < listeners30.size; ++i) {
        listeners30.data[i]->OnActivate(a_char);
    }
}
