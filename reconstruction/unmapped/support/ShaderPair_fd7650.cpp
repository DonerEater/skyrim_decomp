// Source exposure: mixed (the pinned image listing; through NiPointer.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfd7650 ShaderPair::dtor
// CI hash: 0xfd7650 ??_GShaderPair@@QEAAPEAXI@Z
// Adapted bodies: none
#include "ShaderPair_fd7650.h"

// Deletes the pair.
void ShaderPair::Destroy(ShaderPair* a_pair) { delete a_pair; }  // emission helper, not compared
