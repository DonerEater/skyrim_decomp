// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h, not opened while drafting).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xd4bf30 GFxLoadVarsRequest::Finish
// CI hash: 0xd4bf30 ?Finish@GFxLoadVarsRequest@@QEAA_NXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxLoadVarsRequest_d4bf30.h"

// Hands the variables over when the file has been read. Returns true when nothing is left to do.
bool GFxLoadVarsRequest::Finish()
{
    GString      text;
    std::int32_t fileSize;
    bool         succeeded;
    bool         isDone = task->GetData(&text, &fileSize, &succeeded);
    if (entry->isCanceled) {
        // A canceled request still waits for the end of the file, but does nothing with it.
        if (!isDone) {
            return false;
        }
    } else {
        if (!isDone) {
            return false;
        }
        if (!succeeded && entry->target.type == GASValue::kObject) {
            entry->target.DropRefs();
        }
        SetVariables(root, entry, level, text, fileSize);
    }
    return true;
}
