// Source exposure: mixed (CrashLogger PDB names; community declarations; sibling sources; the pinned image listing; the executable's run-time type information).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_0_f4.cpp:137
// BSShader, NiBoneMatrixSetterI, BSReloadShaderI: EXE_RTTI; the class table of BSShader has the compared function in slot 01 of its second base, where the base itself has none
// SetBoneMatrices: CRASHLOGGER_PDB(59818@2026.10.24); that record names the interface as the owner, the cited sibling body is BSShader::FlushBoneMatrices
// NiTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSkinInstance, skinData, skinPartition, rootParent, bones, boneWorldTransforms, frameID, numMatrices, numRegisters, allocatedSize, boneMatrices, prevBoneMatrices, NiSkinData, NiSkinData::skinPartition, boneData, NiSkinData::bones, NiSkinPartition, NiSkinPartition::Partition, vertexDesc, weights, vertexMap, bonePalette, triList, stripLengths, vertices, triangles, numBones, strips, bonesPerVertex, buffData, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; reduced views
// FlushConstantGroup, ApplyConstantGroupVS, auiSlot: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ConstantPool3331f40, Function10104f0, slotSize, outBuffer, slot, g_constantPool3331f40, a_buffer, a_skin, a_partition, a_transform, Function1015800, Slot00, g_lastSkin_tls_0x2a00, unk*, k*: GUESS(low)
// Adapted bodies: FlushConstantGroup and ApplyConstantGroupVS from the cited sibling
// AutoMemContext, Copy_10c240, NiObject, NiRefObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../gamebryo/nimain/NiObject_150ed00.h"
#include "../unmapped/support/FreeFunction_159bab0.h"
#include "Renderer_10107b0.h"

class NiAVObject;
class NiTransform;

// Partial view: the array of the partitions is left out.
class NiSkinPartition : public NiObject
{
public:
    struct Partition
    {
        std::uint64_t  vertexDesc;      // 00
        std::uint16_t* bones;           // 08
        float*         weights;         // 10
        std::uint16_t* vertexMap;       // 18
        std::uint8_t*  bonePalette;     // 20
        std::uint16_t* triList;         // 28
        std::uint16_t* stripLengths;    // 30
        std::uint16_t  vertices;        // 38
        std::uint16_t  triangles;       // 3A
        std::uint16_t  numBones;        // 3C
        std::uint16_t  strips;          // 3E
        std::uint16_t  bonesPerVertex;  // 40
        std::uint16_t  unk42;           // 42
        float          unk44;           // 44
        void*          buffData;        // 48
    };
};

class NiSkinData : public NiObject
{
public:
    NiSkinPartition* skinPartition;  // 10
    std::uint32_t    unk18[14];      // 18
    void*            boneData;       // 50
    std::uint32_t    bones;          // 58
    std::uint32_t    unk5C;          // 5C
};
static_assert(offsetof(NiSkinData, bones) == 0x58, "NiSkinData::bones offset");

class NiSkinInstance : public NiObject
{
public:
    NiSkinData*         skinData;             // 10
    NiSkinPartition*    skinPartition;        // 18
    NiAVObject*         rootParent;           // 20
    NiAVObject**        bones;                // 28
    const NiTransform** boneWorldTransforms;  // 30
    std::uint32_t       frameID;              // 38
    std::uint32_t       numMatrices;          // 3C
    std::uint32_t       numRegisters;         // 40
    std::uint32_t       allocatedSize;        // 44
    void*               boneMatrices;         // 48
    void*               prevBoneMatrices;     // 50
};
static_assert(offsetof(NiSkinInstance, boneMatrices) == 0x48, "boneMatrices offset");

struct ConstantPool3331f40
{
    // Gives the shader constant buffer with room for a number of rows, open for writing at outBuffer.
    ID3D11Buffer** Function10104f0(std::uint32_t slotSize, void** outBuffer, std::uint32_t slot);  // callee at 0x10104f0
};

extern ConstantPool3331f40 g_constantPool3331f40;  // data at 0x3331f40

// The skin whose matrices this thread uploaded last.
extern __declspec(thread) const NiSkinInstance* g_lastSkin_tls_0x2a00;

void Function1015800(NiSkinInstance* a_skin, const NiTransform* a_transform);  // callee at 0x1015800; guess: computes the matrices of the bones

// Ends the writing into a shader constant buffer.
inline void FlushConstantGroup(ID3D11Buffer** a_buffer)
{
    if (*a_buffer) {
        BSGraphics::g_rendererContext->Unmap(reinterpret_cast<ID3D11Resource*>(*a_buffer), 0);
    }
}

// Gives a shader constant buffer to the vertex shader.
inline void ApplyConstantGroupVS(ID3D11Buffer** a_buffer, std::uint32_t auiSlot)
{
    BSGraphics::g_rendererContext->VSSetConstantBuffers(auiSlot, 1, a_buffer);
}

// What sets the bone matrices of a skin for drawing.
class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI();  // 00
    virtual void SetBoneMatrices(NiSkinInstance* a_skin, const NiSkinPartition::Partition* a_partition, const NiTransform* a_transform) = 0;  // 01
};

class BSReloadShaderI
{
public:
    virtual void Slot00() = 0;  // 00
};

// Partial view: its own virtual functions and members are left out.
class BSShader :
    public NiRefObject,          // 00
    public NiBoneMatrixSetterI,  // 10
    public BSReloadShaderI       // 18
{
public:
    // Uploads the bone matrices of a skin for the current and the previous frame.
    void SetBoneMatrices(NiSkinInstance* a_skin, const NiSkinPartition::Partition* a_partition, const NiTransform* a_transform) override;  // 01 of NiBoneMatrixSetterI, compared: 0x1578c80
};
