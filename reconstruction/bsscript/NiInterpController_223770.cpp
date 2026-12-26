// Source exposure: mixed (community headers, CrashLogger layouts, run-time type names, sibling game code, the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling bodies named in the header; names and prototypes as labelled there
// 0x223770 GetHighestPriority
// CI hash: 0x223770 ?GetHighestPriority@@YAHPEAVNiAVObject@@0@Z
// Adapted bodies: GetHighestPriority, from the sibling file cited on the next line (author-permission), restructured to call GetIndex
// Sibling source: fo4-private@1b765c70 src/Shared/Misc/GlobalFunc.cpp:21
#include "NiInterpController_223770.h"

// The priority the transform controller of a root holds for one of its objects; 0 when there is none.
int GetHighestPriority(NiAVObject* apRoot, NiAVObject* apObj)
{
    if (!apRoot)
        return 0;
    if (!apObj)
        return 0;
    NiTimeController* controller = apRoot->GetController(&NiMultiTargetTransformController::ms_RTTI);
    if (!controller)
        return 0;
    NiMultiTargetTransformController* multi = static_cast<NiMultiTargetTransformController*>(controller);
    unsigned short index = multi->GetIndex(apObj);
    if (index != NiInterpController::INVALID_INDEX)
        return multi->blendInterps[index].highPriority;
    return 0;
}
