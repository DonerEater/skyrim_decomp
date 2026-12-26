// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x52d0d0 TESWaterSystem_52d0d0::Function52d0d0
// Adapted bodies: none.
#include "TESWaterSystem_52d0d0.h"

// Registers the water of a world space for a reference and attaches its object to the parent node.
void TESWaterSystem_52d0d0::Function52d0d0(WaterRef_52d0d0* a_ref, WorldSpace_52d0d0* a_worldSpace, ParentNode_52d0d0* a_parent, ChildObject_52d0d0* a_child, bool a_useWorldHeight)
{
    if (!a_worldSpace || a_worldSpace->Test_30dcf0()) {
        return;
    }
    if (a_child) {
        UpdateData_52d0d0 data;
        data.time = 0.0f;
        data.flags = 0;
        a_child->Update_ee0930(data);
    }
    WaterShape_52d0d0* shape = a_worldSpace->GetWater_30e490()->GetSource_3073b0()->GetShape();
    float height;
    if (a_useWorldHeight) {
        height = a_worldSpace->unk178;
    } else {
        height = g_unk_17ed6a8;
        WaterSettings_52d0d0* settings = FindSettings_52cee0();
        if (settings) {
            height = settings->unk20;
        }
    }
    Helper_52afb0(a_ref, shape, height, nullptr, false, false);
    a_parent->Attach(a_child, true);
    Refresh_52d260();
}
