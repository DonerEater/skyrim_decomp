// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1d5d00 BGSDestructibleObjectForm_1d5d00::ApplyDamageStage
// Adapted bodies: none.
#include "BGSDestructibleObjectForm_1d5d00.h"

// Work out the reference's remaining health as a whole percentage of its base health and hand it to the stage
// update; -1 when the reference has no destruction data.
float BGSDestructibleObjectForm_1d5d00::ApplyDamageStage(Ref_1d5d00* ref, float arg1, float arg2, Stage_1d5d00* stage)
{
    if (ref && (ref->unk13 & 1)) {
        BGSDestructibleObjectForm_1d5d00* form = GetDestructible_1d3490(ref->baseObject);
        if (form && form->data) {
            Data_1d5d00* data = form->data;
            float health = ref->extraList.GetHealth_170dc0();
            if (health == -1.0f) {
                health = static_cast<float>(data->health);
            }
            if (health != 0.0f) {
                const int percent = static_cast<int>(RoundUp_1d6a60(health * 100.0f / static_cast<float>(data->health)));
                return form->ApplyStage_1d5de0(percent, arg1, arg2, stage);
            }
        }
    }
    return -1.0f;
}
