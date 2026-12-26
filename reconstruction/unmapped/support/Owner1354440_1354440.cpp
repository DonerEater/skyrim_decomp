// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included merged headers).
// Code origin: written from the pinned image listing; the shape follows unmapped/support/Owner13ae000_13ae000 of open pull request 4040 (commit bffd1f56c0, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x1354440 Owner1354440::~Owner1354440
// CI hash: 0x1354440 ??1Owner1354440@@QEAA@XZ
// Adapted bodies: the defaulted destructor, after Owner13ae000_13ae000 of open pull request 4040 (commit bffd1f56c0, same contributor, CC0-1.0)
#include "Owner1354440_1354440.h"

// The image keeps the destructors of the lists as functions of their own, at 0x126de70, 0x126df30, 0x134fc90 and 0x13542c0.
extern template Elements1264e70::~FixedVector1281c90();
extern template Elements1264f50::~FixedVector1281c90();
extern template Records126eab0::~FixedVector1281c90();
extern template Texts1354440::~FixedVector1281c90();

// Destroys the lists, texts and optional values, the last member first.
Owner1354440::~Owner1354440() = default;
