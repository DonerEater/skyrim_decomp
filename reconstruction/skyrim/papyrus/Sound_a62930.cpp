// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing), all through Sound_a62690.h.
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa62930 papyrus::Sound::StopInstance
// 0xa62980 papyrus::Sound::SetInstanceVolume
// CI hash: 0xa62930 ?StopInstance@Sound@papyrus@@SAXPEAVVM@@IPEAUStaticFunctionTag@@I@Z
// CI hash: 0xa62980 ?SetInstanceVolume@Sound@papyrus@@SAXPEAVVM@@IPEAUStaticFunctionTag@@IM@Z
// Adapted bodies: none.
#include "Sound_a62930.h"

// Script native: stops the playing sound with the given id. An id of zero is reported as an error on the script stack.
void papyrus::Sound::StopInstance(VM* a_vm, std::uint32_t a_stackId, StaticFunctionTag* a_tag, std::uint32_t a_instance)
{
    if (a_instance) {
        BSSoundHandle handle(a_instance);
        handle.Stop();
    } else {
        a_vm->TraceStack(kText19b1448, a_stackId, Severity::kError);
    }
}

// Script native: sets the volume of the playing sound with the given id. An id of zero is reported as an error on the
// script stack.
void papyrus::Sound::SetInstanceVolume(VM* a_vm, std::uint32_t a_stackId, StaticFunctionTag* a_tag,
                                       std::uint32_t a_instance, float a_volume)
{
    if (a_instance) {
        BSSoundHandle handle(a_instance);
        handle.SetVolume(a_volume);
    } else {
        a_vm->TraceStack(kText19b1478, a_stackId, Severity::kError);
    }
}
