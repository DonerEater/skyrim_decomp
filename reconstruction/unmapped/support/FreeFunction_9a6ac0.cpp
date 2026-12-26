// Source exposure: binary-analysis (no community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9a6ac0 Function9a6ac0
// Adapted bodies: none
#include "FreeFunction_9a6ac0.h"

void Function9a6ac0(Self_9a6ac0* a_self)
{
    GFxVal_9a6ac0 val(*a_self->valPtr28);
    const std::uint32_t objId = IsGamepad_9a6ac0(g_inputMgr_9a6ac0) ? 0xBBu : 0xBAu;
    void* const obj = GetDefaultObject_9a6ac0(objId);
    if (obj != nullptr && (val.type08 & 0x8Fu) == 7u) {
        Payload_9a6ac0 payload;
        payload.self00 = a_self;
        payload.val08 = &val;
        payload.flags10 = 0u;
        SendPayload_9a6ac0(obj, &payload);
        void* const extraObj = GetDefaultObject_9a6ac0(0x173u);
        if (extraObj != nullptr) {
            SendPayload_9a6ac0(extraObj, &payload);
        }
    }
}
