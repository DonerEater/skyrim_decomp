// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x449070 BGSAIWorldLocationPointRadius::sub_1403E6F20
// CI hash: 0x449070 ?sub_1403E6F20@BGSAIWorldLocationPointRadius@@QEAAXPEAX@Z
// Adapted bodies: none
#include "BGSAIWorldLocationPointRadius_449070.h"

// Reads the location from a stream: the point, two references and the values behind them.
void BGSAIWorldLocationPointRadius::sub_1403E6F20(void* stream)
{
    ReadA_639f00(stream, &center, sizeof(center), sizeof(center.x), 0);
    ReadB_639b00(stream, unk18, 0);
    ReadB_639b00(stream, unk20, 0);
    ReadA_639f00(stream, &unk28, sizeof(unk28), sizeof(unk28), 0);
    ReadA_639f00(stream, &unk2C, sizeof(unk2C), sizeof(unk2C), 0);
    ReadA_639f00(stream, &unk30, sizeof(unk30), sizeof(unk30), 0);
    ReadA_639f00(stream, &unk31, sizeof(unk31), sizeof(unk31), 0);
}
