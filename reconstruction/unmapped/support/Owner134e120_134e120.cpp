// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included merged headers).
// Code origin: written from the pinned image listing; the shape follows unmapped/support/Owner13ae000_13ae000 of open pull request 4040 (commit bffd1f56c0, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x134e120 Owner134e120::~Owner134e120
// CI hash: 0x134e120 ??1Owner134e120@@QEAA@XZ
// Adapted bodies: the defaulted destructor, after Owner13ae000_13ae000 of open pull request 4040 (commit bffd1f56c0, same contributor, CC0-1.0)
#include "Owner134e120_134e120.h"

// The image keeps the destructor of the arrays as a function of its own, at 0x134dfd0.
extern template Items134dfd0::~vector();

// Destroys the arrays, texts and optional values, the last member first.
Owner134e120::~Owner134e120() = default;
