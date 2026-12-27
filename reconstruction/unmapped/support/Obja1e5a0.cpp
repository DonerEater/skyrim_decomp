// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; the sources named in skyrim_shared/forms/TESForm.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa1e5a0 SetVolumea1e5a0
// CI hash: 0xa1e5a0 ?SetVolumea1e5a0@@YAXPEAVVirtualMachine@Internal@BSScript@@IPEAVBGSSoundCategory@@M@Z
// Adapted bodies: none
#include "Obja1e5a0.h"

// Script function: sets the volume of a category.
void SetVolumea1e5a0(BSScript::Internal::VirtualMachine*, std::uint32_t, BGSSoundCategory* a_category, float a_volume)
{
    Obja1e5a0 handle(a_category);
    handle.SetVolume(a_volume);
}
