// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; through NiPointer.h, the Fallout 3 and FNV sibling bodies).
// Code origin: original reconstruction from the pinned image listing; the counted pointer steps are those of the included header, adapted there from the siblings.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x722130 Function722130
// Adapted bodies: none
// CI hash: 0x722130 ?Function722130@@YAXPEAVAIProcess@@V?$NiPointer@VNiRefObject@@@@@Z
#include "FreeFunction_722130.h"

// Stores the given pointer as the character controller of the process's middle-high data. The member is left alone when
// the process has no such data or the member already holds that pointer. The reference that the by-value argument holds
// is released on return in every case.
void Function722130(AIProcess* a_process, NiPointer<NiRefObject> a_controller)
{
    MiddleHighProcessData* data = a_process->middleHigh;
    if (data && data->charController != a_controller) {
        data->charController = a_controller;
    }
}
