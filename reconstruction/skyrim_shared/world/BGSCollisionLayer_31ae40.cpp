// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; through BSFixedString.h, community declarations and Address Library names; through BSTArray.h, BaseFormComponent.h and TESForm.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x31ae40 BGSCollisionLayer::`scalar deleting destructor'
// CI hash: 0x31ae40 ??_GBGSCollisionLayer@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BGSCollisionLayer_31ae40.h"

// The list is emptied before the members go; the other layers in it are not deleted.
BGSCollisionLayer::~BGSCollisionLayer()
{
    collidesWith.Clear();
}
