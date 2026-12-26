// Source exposure: mixed (community declarations and sibling names through skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x336ec0 Function336ec0
// Adapted bodies: none
#include "FreeFunction_336ec0.h"

// Computes the vertical height difference between the tracked target and the player, optionally logging it.
bool Function336ec0(void* a_param1, void* a_param2, void* a_thisObj, double& a_result)
{
    (void)a_param1;
    (void)a_param2;
    (void)a_thisObj;

    a_result = 0.0;
    Info_336ec0* const info = g_mgr_336ec0->GetInfo_806d70();
    if (info) {
        BSPointerHandleSmartPointer<HandleManager17ebe0<Ref_336ec0>> refPtr(info->handle0C);
        const std::int32_t index = info->index10;
        Ref_336ec0* const ref = refPtr.get();
        if (ref) {
            Sub_336ec0* const sub = ref->GetSub_380();
            float targetZ;
            Actor_336ec0* actor = nullptr;
            if (index != -1 && (actor = ref->AsActor()) != nullptr) {
                const std::uint32_t slot = g_player_336ec0->GetSlot_6a24c0(actor, 3);
                Vec3_336ec0 pos;
                targetZ = actor->GetPos_6a30c0(&pos, slot)->z;
            } else if (sub) {
                targetZ = sub->zEC;
            } else {
                targetZ = ref->z5C;
            }
            a_result = static_cast<double>(targetZ - g_player_336ec0->z5C);
        }
    }

    if (g_consolePrintFlag_336ec0_tls_0x600) {
        g_consoleLog_336ec0->Print_90f1b0(g_fmt_336ec0, a_result);
    }
    return true;
}
