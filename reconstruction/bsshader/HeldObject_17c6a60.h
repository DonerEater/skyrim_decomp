// Source exposure: mixed (community declarations through gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows the merged unit of g_fenceShape (bsshader/BSTriShape_1093b0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointer, NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// HeldObject: GUESS(low) STANDIN; its class is not known
// g_object3698bf8: GUESS(low); the reference at 0x3698bf8, behind that of the shape every light's list starts with
#pragma once

#include "../gamebryo/nimain/NiPointer.h"

// Only the count of its owners matters here.
class HeldObject : public NiRefObject
{
};

extern NiPointer<HeldObject> g_object3698bf8;
