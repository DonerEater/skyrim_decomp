// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; what CopyableCallback1299450.h and its includes took from other sources, labelled there).
// Code origin: explicit instantiation of the template in CopyableCallback1299450.h with the stand-in types of the unit's header.
// Adapted bodies: CopyableCallback1299450::MakeCopy and CopyableCallback1299450::Clone, the template's bodies in unmapped/support/CopyableCallback1299450.h.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x141c0d0 CopyableCallback1299450<Obj141c0d0>::MakeCopy
// CI hash: 0x141c0d0 ?MakeCopy@?$CopyableCallback1299450@UObj141c0d0@@@@SA?AV?$UniquePtr@V?$CopyableCallback1299450@UObj141c0d0@@@@@bnet@@AEBV1@@Z
// 0x141e590 CopyableCallback1299450<Obj141c0d0>::Clone
// CI hash: 0x141e590 ?Clone@?$CopyableCallback1299450@UObj141c0d0@@@@UEBA?AV?$UniquePtr@V?$CopyableCallback1299450@UObj141c0d0@@@@@bnet@@XZ
#include "Obj141c0d0.h"

// Copies a callback without its reply and pairs the copy with the function that releases it.
template bnet::UniquePtr<CopyableCallback1299450<Obj141c0d0>> CopyableCallback1299450<Obj141c0d0>::MakeCopy(const CopyableCallback1299450<Obj141c0d0>&);

// The same copy, made by the callback itself.
template bnet::UniquePtr<CopyableCallback1299450<Obj141c0d0>> CopyableCallback1299450<Obj141c0d0>::Clone() const;
