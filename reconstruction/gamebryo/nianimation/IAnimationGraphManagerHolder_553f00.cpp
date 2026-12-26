// Source exposure: mixed (sibling sources; community declarations; solved units; the pinned image listing).
// Code origin: drafted from the pinned image listing; the time step overload has its name and same body from the sibling, the other bodies are named below; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14081ce90.cpp:124
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14081ce90.cpp:139
// 0x553f00 IAnimationGraphManagerHolder::UpdateAnimationGraphManager
// Adapted bodies: UpdateAnimationGraphManager(float) has the body of the cited sibling (:139); the overload taking update data follows gamebryo/nianimation/IAnimationGraphManagerHolder_553fc0.cpp and resembles the sibling (:124)
#include "IAnimationGraphManagerHolder_553f00.h"

// Builds plain update data for the time step and runs the general update with it.
bool IAnimationGraphManagerHolder::UpdateAnimationGraphManager(float a_deltaTime)
{
    BSAnimationUpdateData data(a_deltaTime);
    return UpdateAnimationGraphManager(data);
}
