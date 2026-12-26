// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12931f0 VisitorCall_12931f0<1>::SendCollected
// CI hash: 0x12931f0 ?SendCollected@?$VisitorCall_12931f0@$00@@QEAAXXZ
// 0x1293250 VisitorCall_12931f0<2>::SendCollected
// CI hash: 0x1293250 ?SendCollected@?$VisitorCall_12931f0@$01@@QEAAXXZ
// Adapted bodies: none.
#include "VisitorCall_12931f0.h"

// Collects the range and hands it on. The callback does nothing with the outcome: that is the
// observed behavior and not a stand-in. The callbacks have the tables 0x1ad3e98 and 0x1ad3ed0, and the call slot of
// each (0x12966e0 and 0x1296700) is a function with an empty body.
template <int Use>
void VisitorCall_12931f0<Use>::SendCollected()
{
    VisitorRange_12931f0<Use> range;
    Collect(range);
    Send(range, [](BSPlatform::BNetResult, std::uint64_t) {});
}

template void VisitorCall_12931f0<1>::SendCollected();
template void VisitorCall_12931f0<2>::SendCollected();
