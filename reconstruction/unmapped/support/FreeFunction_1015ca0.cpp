// Source exposure: mixed (names and declarations from the sibling decompilation; community library source: Microsoft DirectXMath, MIT, for names only; the pinned image listing; names from NiColorA.h, NiPoint2.h, NiPoint3.h and BSShaderResourceManager_1582470.h, labelled there).
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// Code origin: adapted from the sibling decompilation; adapted bodies: BSGraphics::Utility::PackVertexData, BSGraphics::Utility::PackVertexData_ProcessAttribute, GetRGBA.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1015ca0 BSGraphics::Utility::PackVertexData
// CI hash: 0x1015ca0 ?PackVertexData@Utility@BSGraphics@@YA_KIPEAUNiPoint3@@PEAUNiPoint2@@PEAUNiColorA@@00022PEAE22PEAMPEADAEAIPEAGI4I@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_3_o2.cpp:885
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_3_o2.cpp:870
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_3_o2.cpp:833
// Adapted bodies: BSGraphics::Utility::PackVertexData, BSGraphics::Utility::PackVertexData_ProcessAttribute and GetRGBA, from src/f4staging/f4blk_141d20000_3_o2.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// ForwardTarget10193C0: from bsshader/BSShaderResourceManager_1582470.h, labelled there
#include "FreeFunction_1015ca0.h"

#include <cstring>

#include "bsshader/BSShaderResourceManager_1582470.h"

// Packs the vertex data of a mesh into one buffer, when it is given and large enough, and returns the vertex description.
// An attribute named in auiDynamicFlags belongs to a second stream: it gets its place in the description there, and its own block below is skipped.
// The tangent has no flag of its own: its y is written with the normal, its x and z follow the flag of the binormal.
// With the flag of the positions (bit 0) set, the x goes to apTangentXBuffer instead of behind the position in apBuffer.
std::uint64_t BSGraphics::Utility::PackVertexData(std::uint32_t auiNumVertices, NiPoint3* apPositions, NiPoint2* apTexCoords0, NiColorA* apTexCoords1,
                                                  NiPoint3* apNormals, NiPoint3* apBinormals, NiPoint3* apTangents, NiColorA* apColors,
                                                  NiColorA* apSkinBoneWeights, std::uint8_t* apSkinBoneIndices, NiColorA* apLandscapeData1,
                                                  NiColorA* apLandscapeData2, float* apEyeData, char* apBuffer, std::uint32_t& auiBufferSize,
                                                  std::uint16_t* apVertexMap, std::uint32_t auiDynamicFlags, float* apTangentXBuffer,
                                                  std::uint32_t auiTangentXBufferStride)
{
    std::uint64_t uiDesc = 0;
    std::uint32_t uistride[2];
    std::uint32_t uiPositionsOffset = 0;  // PackVertexData_ProcessAttribute takes an offset argument for every attribute it places; the positions stand first, at offset zero, so this one is not read again. The sibling's body has the same local.
    std::uint32_t uiTexCoords0Offset = 0;
    std::uint32_t uiTexCoords1Offset = 0;
    std::uint32_t uiNormalsOffset = 0;
    std::uint32_t uiBinormalsOffset = 0;
    std::uint32_t uiColorsOffset = 0;
    std::uint32_t uiSkinBoneWeightsOffset = 0;
    std::uint32_t uiLandscapeDataOffset = 0;
    std::uint32_t uiEyeDataOffset = 0;
    uistride[0] = 0;
    uistride[1] = 0;
    PackVertexData_ProcessAttribute(apPositions, uiPositionsOffset, uistride, uiDesc, Position, 16, auiDynamicFlags);
    PackVertexData_ProcessAttribute(apTexCoords0, uiTexCoords0Offset, uistride, uiDesc, TexCoord0, 4, auiDynamicFlags);
    PackVertexData_ProcessAttribute(apTexCoords1, uiTexCoords1Offset, uistride, uiDesc, TexCoord1, 8, auiDynamicFlags);
    PackVertexData_ProcessAttribute(apNormals, uiNormalsOffset, uistride, uiDesc, Normal, 4, auiDynamicFlags);
    PackVertexData_ProcessAttribute(apBinormals, uiBinormalsOffset, uistride, uiDesc, Binormal, 4, auiDynamicFlags);
    PackVertexData_ProcessAttribute(apColors, uiColorsOffset, uistride, uiDesc, Color, 4, auiDynamicFlags);
    PackVertexData_ProcessAttribute(apSkinBoneWeights, uiSkinBoneWeightsOffset, uistride, uiDesc, Skin, 12, auiDynamicFlags);
    PackVertexData_ProcessAttribute(apLandscapeData1, uiLandscapeDataOffset, uistride, uiDesc, Landscape, 8, auiDynamicFlags);
    PackVertexData_ProcessAttribute(apEyeData, uiEyeDataOffset, uistride, uiDesc, Eye, 4, auiDynamicFlags);
    uiDesc = (uiDesc & ~std::uint64_t(15)) | (std::uint64_t(uistride[0]) >> 2);
    uiDesc = (uiDesc & ~std::uint64_t(0xf0)) | (std::uint64_t(uistride[1]) << 2);
    const std::uint32_t uiNeededSize = uistride[0] * auiNumVertices;
    if (apBuffer && uiNeededSize <= auiBufferSize) {
        if (apPositions && !(auiDynamicFlags & 1)) {
            float* pDst = reinterpret_cast<float*>(apBuffer);
            ForwardTarget10193C0(pDst, uistride[0], &apPositions->x, sizeof(NiPoint3), auiNumVertices, apVertexMap);
            ForwardTarget10193C0(pDst + 1, uistride[0], &apPositions->y, sizeof(NiPoint3), auiNumVertices, apVertexMap);
            ForwardTarget10193C0(pDst + 2, uistride[0], &apPositions->z, sizeof(NiPoint3), auiNumVertices, apVertexMap);
        }
        // The x of the tangent stands behind the position, y and z behind the normal and the binormal.
        const std::uint32_t binormalDynamic = (auiDynamicFlags >> 4) & 1;
        if (apTangents && !binormalDynamic) {
            if (auiDynamicFlags & 1) {
                ForwardTarget10193C0(apTangentXBuffer, auiTangentXBufferStride, &apTangents->x, sizeof(NiPoint3), auiNumVertices, apVertexMap);
            } else {
                ForwardTarget10193C0(reinterpret_cast<float*>(apBuffer) + 3, uistride[0], &apTangents->x, sizeof(NiPoint3), auiNumVertices, apVertexMap);
            }
        }
        if (apTexCoords0 && !((auiDynamicFlags >> 1) & 1)) {
            std::uint16_t* pDst = reinterpret_cast<std::uint16_t*>(apBuffer + uiTexCoords0Offset);
            ConvertFloatToHalfStream(pDst, uistride[0], &apTexCoords0->X_0, sizeof(NiPoint2), auiNumVertices, apVertexMap);
            ConvertFloatToHalfStream(pDst + 1, uistride[0], &apTexCoords0->Y_4, sizeof(NiPoint2), auiNumVertices, apVertexMap);
        }
        if (apTexCoords1 && !((auiDynamicFlags >> 2) & 1)) {
            std::uint16_t* pDst = reinterpret_cast<std::uint16_t*>(apBuffer + uiTexCoords1Offset);
            ConvertFloatToHalfStream(pDst, uistride[0], &apTexCoords1->Red_0, sizeof(NiColorA), auiNumVertices, apVertexMap);
            ConvertFloatToHalfStream(pDst + 1, uistride[0], &apTexCoords1->Green_4, sizeof(NiColorA), auiNumVertices, apVertexMap);
            ConvertFloatToHalfStream(pDst + 2, uistride[0], &apTexCoords1->Blue_8, sizeof(NiColorA), auiNumVertices, apVertexMap);
            ConvertFloatToHalfStream(pDst + 3, uistride[0], &apTexCoords1->Alpha_C, sizeof(NiColorA), auiNumVertices, apVertexMap);
        }
        const float maximum = 1.0f;
        const float minimum = -1.0f;
        if (apNormals && !((auiDynamicFlags >> 3) & 1)) {
            std::uint8_t* pDst = reinterpret_cast<std::uint8_t*>(apBuffer + uiNormalsOffset);
            ConvertFloatToUByteStream(pDst, uistride[0], &apNormals->x, sizeof(NiPoint3), auiNumVertices, minimum, maximum, apVertexMap);
            ConvertFloatToUByteStream(pDst + 1, uistride[0], &apNormals->y, sizeof(NiPoint3), auiNumVertices, minimum, maximum, apVertexMap);
            ConvertFloatToUByteStream(pDst + 2, uistride[0], &apNormals->z, sizeof(NiPoint3), auiNumVertices, minimum, maximum, apVertexMap);
            if (apTangents) {
                ConvertFloatToUByteStream(pDst + 3, uistride[0], &apTangents->y, sizeof(NiPoint3), auiNumVertices, minimum, maximum, apVertexMap);
            }
        }
        if (apBinormals && !binormalDynamic) {
            std::uint8_t* pDst = reinterpret_cast<std::uint8_t*>(apBuffer + uiBinormalsOffset);
            ConvertFloatToUByteStream(pDst, uistride[0], &apBinormals->x, sizeof(NiPoint3), auiNumVertices, minimum, maximum, apVertexMap);
            ConvertFloatToUByteStream(pDst + 1, uistride[0], &apBinormals->y, sizeof(NiPoint3), auiNumVertices, minimum, maximum, apVertexMap);
            ConvertFloatToUByteStream(pDst + 2, uistride[0], &apBinormals->z, sizeof(NiPoint3), auiNumVertices, minimum, maximum, apVertexMap);
            if (apTangents) {
                ConvertFloatToUByteStream(pDst + 3, uistride[0], &apTangents->z, sizeof(NiPoint3), auiNumVertices, minimum, maximum, apVertexMap);
            }
        }
        if (apColors && !((auiDynamicFlags >> 5) & 1)) {
            std::uint32_t* pDst = reinterpret_cast<std::uint32_t*>(apBuffer + uiColorsOffset);
            std::uint32_t step = uistride[0] / 4;
            for (std::uint32_t i = 0; i < auiNumVertices; ++i) {
                GetRGBA(apColors[apVertexMap ? apVertexMap[i] : i], pDst);
                pDst += step;
            }
        }
        if (apSkinBoneWeights && !((auiDynamicFlags >> 6) & 1)) {
            std::uint16_t* pDst = reinterpret_cast<std::uint16_t*>(apBuffer + uiSkinBoneWeightsOffset);
            DirectX::PackedVector::XMConvertFloatToHalfStream(pDst, uistride[0], &apSkinBoneWeights->Red_0, sizeof(NiColorA), auiNumVertices);
            DirectX::PackedVector::XMConvertFloatToHalfStream(pDst + 1, uistride[0], &apSkinBoneWeights->Green_4, sizeof(NiColorA), auiNumVertices);
            DirectX::PackedVector::XMConvertFloatToHalfStream(pDst + 2, uistride[0], &apSkinBoneWeights->Blue_8, sizeof(NiColorA), auiNumVertices);
            DirectX::PackedVector::XMConvertFloatToHalfStream(pDst + 3, uistride[0], &apSkinBoneWeights->Alpha_C, sizeof(NiColorA), auiNumVertices);
            // The four bone indices of a vertex, one byte each, are copied at once.
            const std::uint32_t indexStride = uistride[0] >> 2;
            std::uint8_t* pIndicesDst = reinterpret_cast<std::uint8_t*>(pDst + 4);
            const std::uint8_t* pIndicesSrc = apSkinBoneIndices;
            for (std::uint32_t i = 0; i < auiNumVertices; ++i) {
                std::memcpy(pIndicesDst, pIndicesSrc, sizeof(std::uint32_t));
                pIndicesSrc += sizeof(std::uint32_t);
                pIndicesDst += indexStride * sizeof(std::uint32_t);
            }
        }
        if (apLandscapeData1 && !((auiDynamicFlags >> 7) & 1)) {
            std::uint8_t* pDst = reinterpret_cast<std::uint8_t*>(apBuffer + uiLandscapeDataOffset);
            ConvertFloatToUByteStream(pDst, uistride[0], &apLandscapeData1->Red_0, sizeof(NiColorA), auiNumVertices, 0.0f, maximum, apVertexMap);
            ConvertFloatToUByteStream(pDst + 1, uistride[0], &apLandscapeData1->Green_4, sizeof(NiColorA), auiNumVertices, 0.0f, maximum, apVertexMap);
            ConvertFloatToUByteStream(pDst + 2, uistride[0], &apLandscapeData1->Blue_8, sizeof(NiColorA), auiNumVertices, 0.0f, maximum, apVertexMap);
            ConvertFloatToUByteStream(pDst + 3, uistride[0], &apLandscapeData1->Alpha_C, sizeof(NiColorA), auiNumVertices, 0.0f, maximum, apVertexMap);
            ConvertFloatToUByteStream(pDst + 4, uistride[0], &apLandscapeData2->Red_0, sizeof(NiColorA), auiNumVertices, 0.0f, maximum, apVertexMap);
            ConvertFloatToUByteStream(pDst + 5, uistride[0], &apLandscapeData2->Green_4, sizeof(NiColorA), auiNumVertices, 0.0f, maximum, apVertexMap);
            ConvertFloatToUByteStream(pDst + 6, uistride[0], &apLandscapeData2->Blue_8, sizeof(NiColorA), auiNumVertices, 0.0f, maximum, apVertexMap);
            ConvertFloatToUByteStream(pDst + 7, uistride[0], &apLandscapeData2->Alpha_C, sizeof(NiColorA), auiNumVertices, 0.0f, maximum, apVertexMap);
        }
        if (apEyeData && !((auiDynamicFlags >> 8) & 1)) {
            const std::uint32_t eyeStride = uistride[0] >> 2;
            float* pDst = reinterpret_cast<float*>(apBuffer + uiEyeDataOffset);
            for (std::uint32_t i = 0; i < auiNumVertices; ++i) {
                std::uint32_t uiIndex = apVertexMap ? apVertexMap[i] : i;
                *pDst = apEyeData[uiIndex];
                pDst += eyeStride;
            }
        }
    }
    auiBufferSize = uiNeededSize;
    return uiDesc;
}
