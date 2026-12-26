// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xe79780 Functione79780
// Adapted bodies: none
#include "FreeFunction_e79780.h"

// Initializes a_target with a_param and emits all groups and their sub-entries stored on a_self.
void Functione79780(Owner_e79780* a_self, Target_e79780* a_target, float a_param)
{
    Begin_e79780(a_target);
    SetParam_e79780(a_target, a_param);
    const std::size_t groupCount = a_self->count168;
    for (std::size_t i = 0; i < groupCount; ++i) {
        Group_e79780& g = a_self->groups160[i];
        AddGroup_e79780(a_target, g.val00 - 1, g.val04 - 1, g.val08 - 1, g.f0C, g.f10);
        const std::size_t subCount = g.subCount20;
        for (std::size_t j = 0; j < subCount; ++j) {
            Sub_e79780& s = g.subs18[j];
            AddSub_e79780(a_target, s.f00, s.f04, s.f08, s.f0C);
        }
    }
}
