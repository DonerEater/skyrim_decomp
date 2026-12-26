// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5b2f20 Function5b2f20
// Adapted bodies: none
#include "FreeFunction_5b2f20.h"

// Reads a member string, flags the object, notifies g_mgr_32049c0, and invokes g_root_32111b0.
void Function5b2f20(GFxValue_5b2f20* a_obj, std::uint32_t a_arg)
{
    GFxValue_5b2f20 strVal;
    a_obj->GetMember(g_member1_18eee40, &strVal);
    a_obj->SetMember(g_member2_18f4868, GFxValue_5b2f20(true));
    // literal: OBSERVED; empty string
    g_mgr_32049c0->Notify_5f5350(6u, strVal.GetString(), a_arg, "");
    g_root_32111b0.Invoke(g_method_18eef00, nullptr, a_obj, 1u);
}
