// Source exposure: mixed (community declarations through BSFixedString.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa1f950 papyrus::Debug::TakeScreenshot
// CI hash: 0xa1f950 ?TakeScreenshot@Debug@papyrus@@SAXPEAXI0AEBVBSFixedString@@@Z
// Adapted bodies: none.
#include "Debug_a1f950.h"

// Script native: takes a screenshot under the given name. An empty name does nothing.
void papyrus::Debug::TakeScreenshot(void* a_vm, std::uint32_t a_stackId, void* a_tag, const BSFixedString& a_filename)
{
    if (a_filename.HasValue()) {
        char filename[kFilenameCapacity];
        Function118990(filename, sizeof(filename), kFormat199d9a0, a_filename.value);
        Function665c30(filename, kScreenshotMode);
    }
}
