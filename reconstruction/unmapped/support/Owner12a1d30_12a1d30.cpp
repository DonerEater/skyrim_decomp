// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included merged headers).
// Code origin: written from the pinned image listing; the shape follows unmapped/support/Owner13ae000_13ae000 of open pull request 4040 (commit bffd1f56c0, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x12a1d30 Owner12a1d30::~Owner12a1d30
// CI hash: 0x12a1d30 ??1Owner12a1d30@@QEAA@XZ
// Adapted bodies: the defaulted destructor, after Owner13ae000_13ae000 of open pull request 4040 (commit bffd1f56c0, same contributor, CC0-1.0)
#include "Owner12a1d30_12a1d30.h"

// The image keeps the destructors of the two lists as functions of their own, at 0x12a1a60 and 0x12a1800.
extern template FixedVectorOf<Element126ef60, 2>::~FixedVectorOf();
extern template Records12a1d30::~FixedVector1281c90();

// Destroys the lists and texts, the last member first.
Owner12a1d30::~Owner12a1d30() = default;
