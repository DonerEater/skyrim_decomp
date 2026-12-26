// Source exposure: mixed (community declarations; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xddd540 GASBitmapFilterObject::GASBitmapFilterObject
// CI hash: 0xddd540 ??0GASBitmapFilterObject@@QEAA@PEAVGASEnvironment@@II@Z
// Adapted bodies: none.
#include "GASBitmapFilterObject_ddd540.h"

// A filter starts out as a blur of five by five in one pass; its class says which mode it has.
GASBitmapFilterObject::GASBitmapFilterObject(GASEnvironment* a_environment, std::uint32_t a_unk68, std::uint32_t a_mode) :
    GASObject(a_environment)
{
    unk68 = static_cast<std::uint8_t>(a_unk68);
    params.mode = a_mode;
}
