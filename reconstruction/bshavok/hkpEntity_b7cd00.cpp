// Source exposure: mixed (CommonLibSSE-NG declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class and the member come from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xb7cd00 hkpEntity::Functionb7cd00
// CI hash: 0xb7cd00 ?Functionb7cd00@hkpEntity@@SA_NPEBV1@0@Z
// Adapted bodies: none
#include "hkpEntity_b7cd00.h"

// True when the first entity has the smaller id. Used as the order of a sort.
bool hkpEntity::Functionb7cd00(const hkpEntity* a_left, const hkpEntity* a_right)
{
    return a_left->uid < a_right->uid;
}
