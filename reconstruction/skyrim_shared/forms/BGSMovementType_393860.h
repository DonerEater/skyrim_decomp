// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESForm_393860, BGSMovementType_393860, ForIndex, LookupDefaultForm_154440: GUESS(low) STANDIN
#pragma once

struct TESForm_393860
{
};

TESForm_393860* LookupDefaultForm_154440(int id);

struct BGSMovementType_393860 : TESForm_393860
{
    static BGSMovementType_393860* ForIndex(int index);  // compared: 0x393860
};
