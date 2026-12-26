// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; the included header gamebryo/nimain/FreeFunction_6b8be0.h and through it gamebryo/nimain/NiNode.h and NiAVObject.h, labelled there)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; the walk is the template of gamebryo/nimain/FreeFunction_6b8be0.h.
// 0x226510 TraverseScenegraphObjects<HideMarkersVisitor226510>
// CI hash: 0x226510 ??$TraverseScenegraphObjects@UHideMarkersVisitor226510@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUHideMarkersVisitor226510@@@Z
// Adapted bodies: none
#include "FreeFunction_226510.h"

// Instantiates the object walk with the visitor that hides or shows the marked objects.
template BSVisitControl TraverseScenegraphObjects<HideMarkersVisitor226510>(NiAVObject* object, HideMarkersVisitor226510& visitor);
