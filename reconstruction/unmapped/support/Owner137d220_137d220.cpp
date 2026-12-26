// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included merged headers).
// Code origin: written from the pinned image listing; the shape follows unmapped/support/Owner13ae000_13ae000 of open pull request 4040 (commit bffd1f56c0, same contributor, CC0-1.0); the list follows ItemList12745d0 in unmapped/support/TextRecord12745d0 of open pull request 4119 (commit a9ff0c2244, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x137d220 Owner137d220::~Owner137d220
// CI hash: 0x137d220 ??1Owner137d220@@QEAA@XZ
// Adapted bodies: the defaulted destructor, after Owner13ae000_13ae000 of open pull request 4040 (commit bffd1f56c0, same contributor, CC0-1.0); ItemList137d220, after ItemList12745d0 in unmapped/support/TextRecord12745d0 of open pull request 4119 (commit a9ff0c2244, same contributor, CC0-1.0)
#include "Owner137d220_137d220.h"

// The image keeps these steps of the lists as functions of their own: 0x1281c90 is a whole destructor. The functions
// at 0x137e8a0 and 0x137e920 empty a vector (reconstructed as HookedVector::Tidy in HookedVector_12735a0.h).
extern template Texts1281c90::~FixedVector1281c90();
extern template void std::vector<Item968, HookAllocator1281c90<Item968>>::_Tidy();
extern template void std::vector<Item970, HookAllocator1281c90<Item970>>::_Tidy();

// Destroys the lists and texts, the last member first.
Owner137d220::~Owner137d220() = default;
