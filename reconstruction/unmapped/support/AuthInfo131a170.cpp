// Source exposure: mixed (type names in the pinned image; the pinned image listing; function boundaries from CrashLogger's PDB through the included NullCheckedLogForwarders.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x131a170 AuthInfo131a170::AuthInfo131a170
// CI hash: 0x131a170 ??0AuthInfo131a170@@QEAA@IAEBQEBD@Z
// Adapted bodies: none.
#include "AuthInfo131a170.h"

// Copies a_text and leaves the second text empty.
AuthInfo131a170::AuthInfo131a170(std::uint32_t a_store, const char* const& a_text) :
    store(a_store),
    text(a_text)
{
}
