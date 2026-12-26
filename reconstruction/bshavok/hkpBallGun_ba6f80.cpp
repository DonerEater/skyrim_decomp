// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xba6f80 hkpBallGun::hkpBallGun
// CI hash: 0xba6f80 ??0hkpBallGun@@QEAA@I@Z
// Adapted bodies: none.
#include "hkpBallGun_ba6f80.h"

// Makes room for the balls that may exist at one time.
hkpBallGun::hkpBallGun(std::uint32_t a_maxBalls) :
    unk38(0.2f),
    unk3C(40.0f),
    unk40(50.0f),
    unk44(50.0f),
    unk48(a_maxBalls)
{
    unk50.setZero();
    unk10 = hkEnum8(1);
    unk18 = g_ballGunName;
    unk60 = new hkpBallQueue;
    unk60->setCapacity(static_cast<int>(a_maxBalls));
}
