// Source exposure: mixed (the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x7f6e50 ImpactRecord7f6e50::LoadGame
// CI hash: 0x7f6e50 ?LoadGame@ImpactRecord7f6e50@@QEAAXPEAVLoadBuffer7f6e50@@@Z
// Adapted bodies: none
#include "ImpactRecord7f6e50.h"

// Reads the saved fields; the material is saved as a form id. The members at 0x20 and 0x38 are not in the save.
void ImpactRecord7f6e50::LoadGame(LoadBuffer7f6e50* a_buffer)
{
    a_buffer->LoadDataEndian(&unk00, sizeof(unk00), sizeof(float));
    a_buffer->LoadDataEndian(&unk0C, sizeof(unk0C), sizeof(float));

    unk28 = a_buffer->ReadForm<BGSMaterialType>();

    a_buffer->LoadDataEndian(&unk30, sizeof(unk30), sizeof(unk30));
    a_buffer->LoadDataEndian(&unk48, sizeof(unk48), sizeof(unk48));
    a_buffer->LoadDataEndian(&unk44, sizeof(unk44), sizeof(unk44));
    a_buffer->LoadDataEndian(&unk46, sizeof(unk46), sizeof(unk46));
    a_buffer->Function17a940(&unk18);
    a_buffer->LoadDataEndian(&unk34, sizeof(unk34), sizeof(unk34));
    a_buffer->LoadDataEndian(&unk40, sizeof(unk40), sizeof(unk40));
    a_buffer->LoadDataEndian(&unk49, sizeof(unk49), sizeof(unk49));
}
