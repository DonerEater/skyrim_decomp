// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x98ee80 UISaveLoadManager_98ee80::UISaveLoadManager_98ee80
// CI hash: 0x98ee80 ??0UISaveLoadManager_98ee80@@QEAA@XZ
#include "UISaveLoadManager_98ee80.h"

// guess: starts to listen for the lists of saves.
UISaveLoadManager_98ee80::UISaveLoadManager_98ee80() :
    unk48(nullptr),
    unk50(nullptr),
    unk58(nullptr),
    unk60(false),
    unk61(false)
{
    Function159a8d0()->source.Function62f900(this);
}
