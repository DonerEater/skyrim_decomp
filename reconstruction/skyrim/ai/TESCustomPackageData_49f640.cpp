// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x49f640 TESCustomPackageData_49f640::SetUp
// Adapted bodies: none.
#include "TESCustomPackageData_49f640.h"

// Rebuilds the data list from three items: a target naming the reference, a copy of the source
// item, and a flag item with its second flag set.
void TESCustomPackageData_49f640::SetUp(PackageRef_49f640* a_ref, const PackageTargetItem_49f640& a_source)
{
    constexpr std::uint64_t kFlag = 2;

    PackageTargetItem_49f640* targetItem = static_cast<PackageTargetItem_49f640*>(g_targetItemType_31e91d8.Create_4508f0());
    PackageTarget_49f640* target = targetItem->target;
    target->Reset_4a5bd0(0);
    target->SetHandle_4a5c90(a_ref->GetHandle_2f60c0());

    PackageItem_49f640* copy = a_source.GetType()->Create_4508f0();
    copy->CopyFrom(&a_source);

    PackageItem_49f640* flagItem = g_flagItemType_31e91a0.Create_4508f0();
    flagItem->flags |= kFlag;

    items.Clear_44c300();
    items.Add_44bf20(targetItem, 0);
    items.Add_44bf20(copy, 1);
    items.Add_44bf20(flagItem, 2);
}
