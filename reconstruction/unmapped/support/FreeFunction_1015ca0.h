// Source exposure: mixed (names and declarations from the sibling decompilation; community library source: Microsoft DirectXMath, MIT, for names only; the pinned image listing; names from NiColorA.h, NiPoint2.h, NiPoint3.h and BSShaderResourceManager_1582470.h, labelled there).
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// Code origin: adapted from the sibling decompilation; adapted bodies: BSGraphics::Utility::PackVertexData, BSGraphics::Utility::PackVertexData_ProcessAttribute, GetRGBA.
// BSGraphics, Utility, PackVertexData, PackVertexData_ProcessAttribute, ConvertFloatToHalfStream, ConvertFloatToUByteStream, VertexDescEntry, Position, TexCoord0, TexCoord1, Normal, Binormal, Color, Skin, Landscape, Eye, auiNumVertices, apPositions, apTexCoords0, apTexCoords1, apNormals, apBinormals, apTangents, apColors, apSkinBoneWeights, apSkinBoneIndices, apLandscapeData1, apLandscapeData2, apEyeData, apBuffer, auiBufferSize, apVertexMap, auiDynamicFlags, apTangentXBuffer, auiTangentXBufferStride, apSourceData, auiOffset, apStride, auiVertexDesc, aeEntry, auiSourceDataSize, stream, apOut, auiOutStride, apIn, auiInStride, auiCount, afMin, afMax, apDest, uiR, uiG, uiB, uiA, uiDesc, uistride, uiPositionsOffset, uiTexCoords0Offset, uiTexCoords1Offset, uiNormalsOffset, uiBinormalsOffset, uiColorsOffset, uiSkinBoneWeightsOffset, uiLandscapeDataOffset, uiEyeDataOffset, uiNeededSize, binormalDynamic, pDst, maximum, minimum, step, i, indexStride, pIndicesDst, pIndicesSrc, eyeStride, uiIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DirectX, PackedVector, XMConvertFloatToHalfStream: COMMUNITY(microsoft/DirectXMath@d9639569, MIT)
// GetRGBA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a member of NiColorA there, here it takes the colour as its first argument
// arColor: GUESS(low)
// NiColorA, Red_0, Green_4, Blue_8, Alpha_C, NiPoint2, X_0, Y_4, NiPoint3, x, y, z: from the headers that the exposure line names, labelled there
#pragma once

#include <cstdint>

#include "generated/crashlogger_pdb/types/NiColorA.h"
#include "generated/crashlogger_pdb/types/NiPoint2.h"
#include "generated/crashlogger_pdb/types/NiPoint3.h"

// Packs the four channels of a colour into one number, eight bits each, red in the lowest byte.
inline void GetRGBA(const NiColorA& arColor, std::uint32_t* apDest)
{
    std::uint32_t uiR = (std::uint32_t)(arColor.Red_0 * 255.0f);
    std::uint32_t uiG = (std::uint32_t)(arColor.Green_4 * 255.0f);
    std::uint32_t uiB = (std::uint32_t)(arColor.Blue_8 * 255.0f);
    std::uint32_t uiA = (std::uint32_t)(arColor.Alpha_C * 255.0f);
    *apDest = (uiR & 0xFF);
    *apDest |= ((uiG & 0xFF) << 8);
    *apDest |= ((uiB & 0xFF) << 16);
    *apDest |= ((uiA & 0xFF) << 24);
}

namespace DirectX
{
namespace PackedVector
{
// DirectXMath's conversion of a stream of floats to half floats; both strides are in bytes.
// NOTE: Owner1018c00_1018c00.h has a placeholder for the same callee with 32-bit strides; here they are 64-bit.
std::uint16_t* XMConvertFloatToHalfStream(std::uint16_t* apOut, std::uint64_t auiOutStride, const float* apIn, std::uint64_t auiInStride, std::uint64_t auiCount);  // callee at 0x101bd20
}
}

namespace BSGraphics
{
// The attributes of a vertex, in the order of their flags in the vertex description.
enum VertexDescEntry
{
    Position,
    TexCoord0,
    TexCoord1,
    Normal,
    Binormal,
    Color,
    Skin,
    Landscape,
    Eye
};

namespace Utility
{
// Writes one float of every vertex as a half float, through the vertex map when there is one.
void ConvertFloatToHalfStream(std::uint16_t* apOut, std::uint32_t auiOutStride, float* apIn, std::uint32_t auiInStride, std::uint32_t auiCount, std::uint16_t* apVertexMap);  // callee at 0x1018d20

// Writes one float of every vertex as a byte that spans the range from afMin to afMax, through the vertex map when there is one.
void ConvertFloatToUByteStream(std::uint8_t* apOut, std::uint32_t auiOutStride, float* apIn, std::uint32_t auiInStride, std::uint32_t auiCount, float afMin, float afMax, std::uint16_t* apVertexMap);  // callee at 0x1019090

// Gives an attribute its place in the static or the dynamic stream and enters offset and flag in the vertex description.
// The description holds the offset in units of four bytes, in the four bits from bit 4 * aeEntry + 4 on.
inline void PackVertexData_ProcessAttribute(void* apSourceData, std::uint32_t& auiOffset, std::uint32_t* apStride, std::uint64_t& auiVertexDesc,
                                            VertexDescEntry aeEntry, std::uint32_t auiSourceDataSize, std::uint32_t auiDynamicFlags)
{
    const std::uint32_t stream = (auiDynamicFlags >> aeEntry) & 1;
    if (apSourceData || stream) {
        auiOffset = apStride[stream];
        if (aeEntry != Position) {
            auiVertexDesc = (auiVertexDesc & ~(std::uint64_t(15) << (4 * aeEntry + 4))) | (std::uint64_t(auiOffset) << (4 * aeEntry + 2));
        }
        auiVertexDesc |= (std::uint64_t(1) << 44) << (10 * stream + aeEntry);
        apStride[stream] += auiSourceDataSize;
    }
}

// Packs the vertex data of a mesh into one buffer, when it is given and large enough, and returns the vertex description.
// An attribute named in auiDynamicFlags belongs to a second stream: it gets its place in the description there, and its own block below is skipped.
// The tangent has no flag of its own: its y is written with the normal, its x and z follow the flag of the binormal.
// With the flag of the positions (bit 0) set, the x goes to apTangentXBuffer instead of behind the position in apBuffer.
std::uint64_t PackVertexData(std::uint32_t auiNumVertices, NiPoint3* apPositions, NiPoint2* apTexCoords0, NiColorA* apTexCoords1, NiPoint3* apNormals,
                             NiPoint3* apBinormals, NiPoint3* apTangents, NiColorA* apColors, NiColorA* apSkinBoneWeights, std::uint8_t* apSkinBoneIndices,
                             NiColorA* apLandscapeData1, NiColorA* apLandscapeData2, float* apEyeData, char* apBuffer, std::uint32_t& auiBufferSize,
                             std::uint16_t* apVertexMap, std::uint32_t auiDynamicFlags, float* apTangentXBuffer, std::uint32_t auiTangentXBufferStride);
}
}
