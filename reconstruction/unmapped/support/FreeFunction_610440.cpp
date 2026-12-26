// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x610440 Function610440
// Adapted bodies: none
#include "FreeFunction_610440.h"

// Resets a_target, clears its string array, refreshes system state, and copies all strings from the source container.
void Function610440(TargetObject_610440* a_target)
{
    ResetTarget_610440(a_target);
    a_target->strings.Clear();
    PrepareSystem_610440();
    const SourceContainer_610440* const source = GetSourceContainer_610440();
    a_target->strings.AppendRange(source->strings);
}
