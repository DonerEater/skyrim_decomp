// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x49f440 TESCustomPackageData_49f440::Function49f440
// Adapted bodies: none.
#include "TESCustomPackageData_49f440.h"

// Builds the four objects of the list: one aimed at the reference, copies of the two sources and one with a flag cleared.
void TESCustomPackageData_49f440::Function49f440(Ref_49f440* a_ref, Source_49f440* a_first, Source_49f440* a_second)
{
    Location_49f440* const location = static_cast<Location_49f440*>(Create_4508f0(&g_name_31e91d8));
    Target_49f440* const target = location->target;
    target->SetType_4a5bd0(0);
    target->SetHandle_4a5c90(a_ref->GetHandle_2f60c0());

    PackageObject_49f440* const first = Create_4508f0(a_first->data.GetTypeName());
    first->CopyFrom(&a_first->data);
    PackageObject_49f440* const second = Create_4508f0(a_second->data.GetTypeName());
    second->CopyFrom(&a_second->data);
    PackageObject_49f440* const flagged = Create_4508f0(&g_name_31e91a0);
    flagged->flags &= ~PackageObject_49f440::kFlag02;

    objects.Clear_44c300();
    objects.Set_44bf20(location, 0);
    objects.Set_44bf20(first, 1);
    objects.Set_44bf20(second, 2);
    objects.Set_44bf20(flagged, 3);
}
