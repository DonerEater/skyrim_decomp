// Source exposure: mixed (the pinned image listing, its run-time type information and reflection data; community declarations; CrashLogger PDB names and layouts, also through the included shared headers).
// Code origin: written from the pinned image listing; the array and the pointer class follow OwningArray_b7f410 and OwningRef_c45090 (reconstruction/bshavok/hkpWorldOperationQueue_b7f410.h and ArrayOwner_bf0ed0.h) in the open pull request 4108 at 37670cbba4 (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb00bd0 hkbCharacterData::hkbCharacterData
// CI hash: 0xb00bd0 ??0hkbCharacterData@@QEAA@XZ
// 0xb00d40 hkbCharacterData::~hkbCharacterData
// CI hash: 0xb00d40 ??1hkbCharacterData@@UEAA@XZ
// Adapted bodies: the array and the pointer class, from OwningArray_b7f410 and OwningRef_c45090 in the open pull request 4108 at 37670cbba4 (same contributor, MIT).
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "hkbCharacterData_b00bd0.h"

// Sets the three axes of the model, a scale of one and two hands; the members set their own defaults.
hkbCharacterData::hkbCharacterData() :
    modelUpMS(0.0f, 1.0f, 0.0f, 0.0f),
    modelForwardMS(0.0f, 0.0f, 1.0f, 0.0f),
    modelRightMS(1.0f, 0.0f, 0.0f, 0.0f),
    scale(1.0f),
    numHands(2),
    numFloatSlots(0)
{
}
