// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe24930 GFxShapeBase::GFxShapeBase
// Adapted bodies: none.
#include "GFxShapeBase_e24930.h"

// Starts the shape with one reference, held by its creator, and with empty bounds. The bounds are cleared once more after the
// other members are set.
GFxShapeBase::GFxShapeBase() : refCount(1), unk20(0), unk28(0), unk30(0)
{
    edgeBounds.Clear();
    unk38 = 0;
}
