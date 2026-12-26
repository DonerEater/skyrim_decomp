// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: drafted from the pinned image listing; the location's union follows the cited sibling class; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_6_o2.cpp:366
// 0x4a5300 PackageLocation::SaveGame
// Adapted bodies: PackageLocation::GetLocRefHandle in the header is the plain part of the accessor in the second sibling file the header cites (CC0-1.0); none in this file
#include "PackageLocation_4a5300.h"

// Writes the kind of place and the radius, then what names the place, in the form that kind keeps it in.
void PackageLocation::SaveGame(BGSSaveGameBuffer* a_buffer) const
{
    a_buffer->SaveValue(locType);
    a_buffer->SaveValue(rad);
    switch (locType) {
    case kNearReference: {
        const RefrPointer17ebe0 reference(GetLocRefHandle());
        a_buffer->SaveForm(reference.get(), 0);
    } break;
    case kInCell:
    case kNearPackageStartLocation:
    case kNearEditorLocation:
    case kObjectID:
        a_buffer->SaveForm(data.object, 0);
        break;
    case kObjectType:
        a_buffer->SaveValue(data.eObjType);
        break;
    case kAlias_Reference:
    case kAlias_Location:
    case Unk10:
        a_buffer->SaveValue(data.uiAliasID);
        break;
    case Unk11:
        a_buffer->SaveValue(data.uiPackDataUID);
        break;
    }
}
