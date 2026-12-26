// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0xe07f80 Obje07f80::Obje07f80
// CI hash: 0xe07f80 ??0Obje07f80@@QEAA@XZ
// Adapted bodies: none
#include "Obje07f80_e07f80.h"

// Starts out empty, with a factor of one (a guess) at 0x34.
Obje07f80::Obje07f80() :
    unk00(nullptr),
    unk08(nullptr),
    unk10(nullptr),
    unk18(0),
    unk20(nullptr),
    unk34(1.0f),
    unk38(false),
    unk39(false)
{
}
