// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1374720 Derived_1374720::Derived_1374720
// CI hash: 0x1374720 ??0Derived_1374720@@QEAA@PEBDGPEAXPEAVProvider_1374720@@_N@Z
// Adapted bodies: none.
#include "Derived_1374720.h"

// Constructs the base object with count 0 and initializes member21FC0 through a_provider.
Derived_1374720::Derived_1374720(const char* a_host, std::uint16_t a_index, void* a_context, Provider_1374720* a_provider, bool a_enabled) :
    Base_1374720(0u, a_host, a_index, a_context, a_enabled),
    member21FC0(a_provider->MakeMember())
{}
