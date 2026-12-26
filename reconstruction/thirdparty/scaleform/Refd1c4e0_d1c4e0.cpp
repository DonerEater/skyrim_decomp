// Source exposure: mixed (community declarations through the included GRefCountNTSImpl.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// 0xd1c4e0 Refd1c4e0::Refd1c4e0
// CI hash: 0xd1c4e0 ??0Refd1c4e0@@QEAA@PEAVCountedd1c4e0@@I@Z
// Adapted bodies: none
#include "Refd1c4e0_d1c4e0.h"

// Keeps a reference to the object, if there is one, together with the number.
Refd1c4e0::Refd1c4e0(Countedd1c4e0* a_object, std::uint32_t a_value) :
    object(a_object)
{
    if (object) {
        object->AddRef();
    }
    unk08 = a_value;
}
