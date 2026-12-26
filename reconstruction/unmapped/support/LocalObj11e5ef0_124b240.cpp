// Source exposure: mixed (the pinned image listing; symbol names of the 2013 map; community declarations; sibling source; the last three through the included headers).
// Code origin: reconstruction from the pinned image listing; the teardown of the page queue follows ObjectArenaDtor_01_ns::Arena_20ab60 in leaves/ObjectArenaDtor_01.h and .cpp.
// Adapted bodies: PageQueue124b240::~PageQueue124b240 and PopFront (leaves/ObjectArenaDtor_01.h and .cpp, Arena_20ab60)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x124b240 LocalObj11e5ef0::~LocalObj11e5ef0
// CI hash: 0x124b240 ??1LocalObj11e5ef0@@QEAA@XZ
#include "LocalObj11e5ef0_124b240.h"

// Deletes both queues. The members then release the counted object and free the two arrays.
LocalObj11e5ef0::~LocalObj11e5ef0()
{
    delete itemQueue;
    delete pointerQueue;
}
