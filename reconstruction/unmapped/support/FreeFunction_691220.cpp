// Source exposure: mixed (the pinned image listing; through bscore/AutoMemContext.h, sibling sources and FO4 PDB hints).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x691220 Function691220
// Adapted bodies: none
#include "FreeFunction_691220.h"

// Builds a temporary AI package targeting a_actor's location with the given object type and value, and assigns it.
void Function691220(Actor_691220* a_actor, std::uint8_t a_flag, std::int32_t a_value)
{
    const AutoMemContext  context(0x70);
    Package_691220* const pkg = Package_691220::CreatePackage_496a80(0);
    pkg->SetPackType_497810(0);
    pkg->packFlags20 &= ~6u;

    PackageLocation_691220 loc;
    loc.SetLocationRef_4a36b0(a_actor);
    pkg->SetPackageLocation_497dd0(&loc);

    PackageTarget_691220 target;
    pkg->SetPackageTarget_4982d0(&target);
    pkg->procedureTypeD8 = 3;
    pkg->packTarg40->SetTargType_4a5bd0(2);
    pkg->packTarg40->SetTargValue_4a5cf0(a_value);
    if (!a_flag) {
        pkg->packTarg40->SetTargObjType_4a5cc0(0xBu);
    } else {
        pkg->packTarg40->SetTargObjType_4a5cc0(0xCu);
    }

    a_actor->processF8->ComputeLastTimeProcessed_6e8370();
    a_actor->PutCreatedPackage(pkg, true, true);
    a_actor->processF8->Update_6f2520();
}
