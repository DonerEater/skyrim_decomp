// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6e2110 Function6e2110
// Adapted bodies: none.
#include "FreeFunction_6e2110.h"

// Checks whether an actor has enough stamina to perform the requested attack, flashing the stamina meter on failure.
bool Function6e2110(void* a_self, ActionData_6e2110* a_data)
{
    (void)a_self;
    bool result = true;

    Form_6e2110* const form = a_data->form08;
    if (form) {
        Actor_6e2110* const actor = (form->formType1A == 0x3Eu) ? static_cast<Actor_6e2110*>(form) : nullptr;
        if (actor) {
            Data160_6e2110* const data160 = actor->data160;
            if (!data160 || data160->unk43 || data160->unk42) {
                AttackDataPtr_6e2110 attackData;
                AttackDataMap_6e2110* const map = actor->race40->attackDataMap130;
                map->GetAttackData(&a_data->event28, attackData);
                if (attackData) {
                    if (TestBit_6e2110(attackData->flags28, 2u) && actor->Slot103()) {
                        Function98dbe0(0x1Au);
                        a_data->unk38 = -1;
                        result = false;
                    } else if (actor->avOwnerB8.GetStaminaCost(attackData.get()) > 0.0f &&
                               !(actor->avOwnerB8.GetActorValue(0x1Au) > 0.0f)) {
                        if (actor == g_player_31df300) {
                            Function98dbe0(0x1Au);
                        }
                        a_data->unk38 = -1;
                        result = false;
                    }
                }
            }
        }
    } else {
        result = false;
    }

    return result;
}
