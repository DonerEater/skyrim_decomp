// Source exposure: mixed (community headers; the pinned image listing; declarations of gamebryo/nimain/FreeFunction_6b8be0.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x6b8be0 (reconstruction/gamebryo/nimain/FreeFunction_6b8be0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x106b940 TraverseScenegraphObjects<ApplyVisitor106b940>
// CI hash: 0x106b940 ??$TraverseScenegraphObjects@UApplyVisitor106b940@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUApplyVisitor106b940@@@Z
// Adapted bodies: the visitor, after ClearCollisionFlagVisitor of reconstruction/gamebryo/nimain/FreeFunction_6b8be0.h (same project).
#include "FreeFunction_106b940.h"

// Instantiates the object walk with this visitor.
template BSVisitControl TraverseScenegraphObjects<ApplyVisitor106b940>(NiAVObject* object, ApplyVisitor106b940& visitor);
