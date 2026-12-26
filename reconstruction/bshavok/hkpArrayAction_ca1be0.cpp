// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through the included shared headers).
// Code origin: written from the pinned image listing; the class declarations follow hkpArrayAction_ca19a0 (reconstruction/bshavok/hkpArrayAction_ca19a0.h) in open pull request 4148 (contrib/batch-57, commit 45c50e6b17, same contributor, MIT); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xca1be0 hkpArrayAction::Functionca1be0
// CI hash: 0xca1be0 ?Functionca1be0@hkpArrayAction@@QEAAXXZ
// Adapted bodies: the class declarations only, from hkpArrayAction_ca19a0 (reconstruction/bshavok/hkpArrayAction_ca19a0.h) in open pull request 4148 (contrib/batch-57, commit 45c50e6b17, same contributor, MIT)
#include "hkpArrayAction_ca1be0.h"

// Adds a reference to each body on the list, first to last.
void hkpArrayAction::Functionca1be0()
{
    for (std::int32_t i = 0; i < entities._size; ++i) {
        entities._data[i]->AddReference();
    }
}
