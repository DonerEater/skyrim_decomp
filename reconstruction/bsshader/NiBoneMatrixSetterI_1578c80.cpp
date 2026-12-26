// Source exposure: mixed (CrashLogger PDB names; community declarations; sibling sources; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_0_f4.cpp:137
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1578c80 BSShader::SetBoneMatrices
// Adapted bodies: BSShader::SetBoneMatrices from the cited sibling
#include "NiBoneMatrixSetterI_1578c80.h"

static constexpr std::uint32_t kMemoryContext = 0x1A;
static constexpr std::uint32_t kRowsPerBone = 3;
static constexpr std::size_t   kRowSize = 0x10;
static constexpr std::uint32_t kBoneSlot = 10;
static constexpr std::uint32_t kPreviousBoneSlot = 9;

// Skips a skin this thread uploaded last and a partition without bones.
void BSShader::SetBoneMatrices(NiSkinInstance* a_skin, const NiSkinPartition::Partition* a_partition, const NiTransform* a_transform)
{
    AutoMemContext context(kMemoryContext);
    if (g_lastSkin_tls_0x2a00 != a_skin && a_partition && a_partition->numBones != 0) {
        g_lastSkin_tls_0x2a00 = a_skin;
        Function1015800(a_skin, a_transform);

        const void*         bones = a_skin->boneMatrices;
        const void*         previousBones = a_skin->prevBoneMatrices;
        const std::uint32_t rows = a_skin->skinData->bones * kRowsPerBone;

        void*          data;
        ID3D11Buffer** buffer = g_constantPool3331f40.Function10104f0(rows, &data, kBoneSlot);
        Copy_10c240(data, rows * kRowSize, bones, rows * kRowSize);
        FlushConstantGroup(buffer);
        ApplyConstantGroupVS(buffer, kBoneSlot);

        void*          previousData;
        ID3D11Buffer** previousBuffer = g_constantPool3331f40.Function10104f0(rows, &previousData, kPreviousBoneSlot);
        Copy_10c240(previousData, rows * kRowSize, previousBones, rows * kRowSize);
        FlushConstantGroup(previousBuffer);
        ApplyConstantGroupVS(previousBuffer, kPreviousBoneSlot);
    }
}
