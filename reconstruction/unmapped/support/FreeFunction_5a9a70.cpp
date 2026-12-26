// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5a9a70 Function5a9a70
// Adapted bodies: none
#include "FreeFunction_5a9a70.h"

// Validates a_obj and prepares and registers each item in its array with g_mgr_5a9a70.
bool Function5a9a70(std::shared_ptr<Obj_5a9a70> a_obj)
{
    if (Check_591b80(a_obj->field18)) {
        return false;
    }

    Obj_5a9a70* const obj = a_obj.get();
    for (std::uint32_t i = 0; i < obj->count48; ++i) {
        Item_5a9a70& item = obj->items38[i];
        item.Prepare();
        void* const entry = g_mgr_5a9a70->Lookup(0xD6u, item.strE8.c_str(), 0u);
        g_mgr_5a9a70->Register(entry, a_obj->str08.c_str());
    }

    return true;
}
