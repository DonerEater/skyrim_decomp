// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations and sibling sources through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the method is declared in the included header.
// BGSHeadPart, BGSHeadPart::Function3ca230, HeadPartVisitor3ca230, NiAVObject, Function3cc770, BSTArray, BSTArray::ForEach, BSContainer: declared and labelled in the included skyrim_shared/actors/TESActorBase_3c2940.h, skyrim_shared/actors/TESNPC_3c2940.h and the headers they include
// ExtraPartFunctor3ca230, visitor, a_part: GUESS(low)
#pragma once

#include "skyrim_shared/actors/TESActorBase_3c2940.h"
#include "skyrim_shared/actors/TESNPC_3c2940.h"

// Hands each extra part of a head part to the visitor.
struct ExtraPartFunctor3ca230
{
    // Updates one extra part and its own extra parts.
    BSContainer::ForEachResult operator()(BGSHeadPart* a_part) const;

    const HeadPartVisitor3ca230& visitor;  // 00
};
