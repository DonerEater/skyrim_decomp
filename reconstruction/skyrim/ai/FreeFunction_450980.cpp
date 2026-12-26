// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; Fallout 4 PDB names; sibling game-code names, through the included headers).
// Code origin: written from the pinned image listing; the search follows CreatorRegistry::Find in the merged unmapped/support/StoredObjectLoader_79adb0.h; the table comes from skyrim_shared/refs/AutoRegisterCreator_a46f0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: FindCreator, after CreatorRegistry::Find in the merged unmapped/support/StoredObjectLoader_79adb0.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// typeName, creator: GUESS(low)
// 0x450980 ReleaseLocation450980
// CI hash: 0x450980 ?ReleaseLocation450980@@YAXPEAVIAIWorldLocation@@@Z
#include "FreeFunction_450980.h"

// Gives a location back to the creator that is registered under the name of its kind. Does nothing for null or without
// such a creator.
void ReleaseLocation450980(IAIWorldLocation* a_location)
{
    if (a_location) {
        const BSFixedString& typeName = a_location->GetTypeName();
        IBSTCreator<IAIWorldLocation>* creator = FindCreator(GetFactoryManager<BGSAIWorldLocationFactory>().factories, typeName);
        if (creator) {
            creator->Destroy(a_location);
        }
    }
}
