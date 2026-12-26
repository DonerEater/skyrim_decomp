// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the device context view follows the merged bsshader/Renderer_100f4e0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSImagespaceShaderWaterFlow: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShader, NiBoneMatrixSetterI, BSReloadShaderI, BSImagespaceShader, GetTechniqueName, ReloadShaders, a_techniqueID, a_buffer, a_bufferSize, a_clear, shaderType, fxpFilename, SetupTechnique, RestoreTechnique, SetupMaterial, RestoreMaterial, SetupGeometry, RestoreGeometry, a_technique, a_material, a_currentPass, a_flags, a_renderFlags, BSRenderPass, BSShaderMaterial: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; reduced views
// ImageSpaceEffect, effects, effectParams, effectTextures, ImageSpaceEffectParam, ImageSpaceTexture, NiTPrimitiveArray, _data, _capacity, _freeIdx, _size, _growthSize, active, unk09: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; reduced views
// BSGraphics::ConstantGroup, buffer, data, BSGraphics::PixelShader, id, shader, constantBuffers, constantTable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the data is typed as numbers here, and the table as unsigned because the function reads it so
// SetFilterMode: GUESS(low) STANDIN; as in the merged bsshader/BSImagespaceShaderLensFlare_152e670.h
// ID3D11DeviceContext, ID3D11Buffer, ID3D11PixelShader, D3D11_MAPPED_SUBRESOURCE, D3D11_MAP, D3D11_MAP_WRITE_DISCARD, Map, Unmap, PSSetConstantBuffers, a_startSlot, a_numBuffers, a_constantBuffers, a_resource, a_mapType, a_mapFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; reduced views
// pData, RowPitch, DepthPitch, g_rendererContext, UnknownSlot*: GUESS(low) STANDIN; as in the merged bsshader/Renderer_100f4e0.h and bsshader/Renderer_100c560.h
// g_currentPixelShader: GUESS(low); as in the merged unmapped/support/FreeFunction_154be50.h
// FlowPair, first, second: GUESS(low); as in the merged bsshader/BSImagespaceShaderWaterFlow_1586860.h
// Function1555140, kFlowTexture, kGeometryGroup, FlowConstant, kFlow0 to kFlow8, WriteConstant, g_flow*, a_constant, a_pair, a_value, a_mode, a_subresource, a_mapped, unk*: GUESS(low)
// Adapted bodies: none
// NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

struct ID3D11Buffer;
struct ID3D11PixelShader;

// What the device hands back for a buffer that is opened for writing.
struct D3D11_MAPPED_SUBRESOURCE
{
    void*         pData;       // 00
    std::uint32_t RowPitch;    // 08
    std::uint32_t DepthPitch;  // 0C
};

enum D3D11_MAP : std::uint32_t
{
    D3D11_MAP_WRITE_DISCARD = 4
};

// The first methods of the Direct3D 11 device context.
struct ID3D11DeviceContext
{
    virtual void UnknownSlot0() = 0;  // 00
    virtual void UnknownSlot1() = 0;  // 01
    virtual void UnknownSlot2() = 0;  // 02
    virtual void UnknownSlot3() = 0;  // 03
    virtual void UnknownSlot4() = 0;  // 04
    virtual void UnknownSlot5() = 0;  // 05
    virtual void UnknownSlot6() = 0;  // 06
    virtual void UnknownSlot7() = 0;  // 07
    virtual void UnknownSlot8() = 0;  // 08
    virtual void UnknownSlot9() = 0;  // 09
    virtual void UnknownSlot10() = 0;  // 0A
    virtual void UnknownSlot11() = 0;  // 0B
    virtual void UnknownSlot12() = 0;  // 0C
    virtual void UnknownSlot13() = 0;  // 0D
    virtual long Map(ID3D11Buffer* a_resource, std::uint32_t a_subresource, D3D11_MAP a_mapType, std::uint32_t a_mapFlags, D3D11_MAPPED_SUBRESOURCE* a_mapped) = 0;  // 0E
    virtual void Unmap(ID3D11Buffer* a_resource, std::uint32_t a_subresource) = 0;                                                                                       // 0F
    virtual void PSSetConstantBuffers(std::uint32_t a_startSlot, std::uint32_t a_numBuffers, ID3D11Buffer* const* a_constantBuffers) = 0;                                // 10
};

extern ID3D11DeviceContext* g_rendererContext;  // rva: 0x3331f30

namespace BSGraphics
{
    // A constant buffer and the memory it is written through while it is open.
    struct ConstantGroup
    {
        ID3D11Buffer* buffer;  // 00
        float*        data;    // 08
    };

    struct PixelShader
    {
        std::uint32_t      id;                  // 00
        ID3D11PixelShader* shader;              // 08
        ConstantGroup      constantBuffers[3];  // 10
        std::uint8_t       constantTable[64];   // 40; one entry per constant: where it starts in its buffer, in floats
    };
    static_assert(offsetof(PixelShader, constantTable) == 0x40, "PixelShader::constantTable offset");
}

extern BSGraphics::PixelShader* g_currentPixelShader;  // rva: 0x20cff50

struct FlowPair
{
    float first;   // 00
    float second;  // 04
};

extern float    g_flow3699180;      // rva: 0x3699180
extern float    g_flow3699184;      // rva: 0x3699184
extern float    g_flow3699188;      // rva: 0x3699188
extern FlowPair g_flowPair3699190;  // rva: 0x3699190
extern FlowPair g_flowPair3699198;  // rva: 0x3699198
extern FlowPair g_flowPair36991a0;  // rva: 0x36991a0
extern FlowPair g_flowPair36991a8;  // rva: 0x36991a8
extern float    g_flow20d9650;      // rva: 0x20d9650
extern float    g_flow20d9654;      // rva: 0x20d9654

// A texture slot of an image-space pass. Partial view.
class ImageSpaceTexture
{
public:
    void Function1555140(std::uint32_t a_value);  // callee at 0x1555140
    void SetFilterMode(std::uint32_t a_mode);     // callee at 0x1555120
};

template <class T>
class NiTPrimitiveArray
{
public:
    virtual ~NiTPrimitiveArray();  // 00

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};
static_assert(sizeof(NiTPrimitiveArray<void*>) == 0x18, "NiTPrimitiveArray size");

class BSRenderPass;
class BSShaderMaterial;
class ImageSpaceEffectParam;

// The interface through which bone matrices are handed to a shader.
class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI();  // 00
    virtual void Unk_01();           // 01
};

// The interface through which shaders are loaded again.
class BSReloadShaderI
{
public:
    virtual void Unk_00() = 0;  // 00
};

class BSShader : public NiRefObject, public NiBoneMatrixSetterI, public BSReloadShaderI
{
public:
    virtual bool SetupTechnique(std::uint32_t a_technique);                                                  // 02
    virtual void RestoreTechnique(std::uint32_t a_technique);                                                // 03
    virtual void SetupMaterial(const BSShaderMaterial* a_material);                                          // 04
    virtual void RestoreMaterial(const BSShaderMaterial* a_material);                                        // 05
    virtual void SetupGeometry(BSRenderPass* a_currentPass, std::uint32_t a_flags);                          // 06
    virtual void RestoreGeometry(BSRenderPass* a_currentPass, std::uint32_t a_renderFlags);                  // 07
    virtual void GetTechniqueName(std::uint32_t a_techniqueID, char* a_buffer, std::uint32_t a_bufferSize);  // 08
    virtual void ReloadShaders(bool a_clear);                                                                // 09

    std::int32_t  shaderType;   // 20
    std::uint32_t unk24;        // 24
    std::uint64_t unk28[12];    // 28; the maps of the vertex and the pixel shaders
    const char*   fxpFilename;  // 88
};
static_assert(sizeof(BSShader) == 0x90, "BSShader size");

// Partial view: the virtual functions and the members after the textures are left out.
class ImageSpaceEffect
{
public:
    virtual ~ImageSpaceEffect();  // 00

    bool                                      active;          // 08
    bool                                      unk09;           // 09
    std::uint16_t                             unk0A;           // 0A
    std::uint32_t                             unk0C;           // 0C
    NiTPrimitiveArray<ImageSpaceEffect*>      effects;         // 10
    NiTPrimitiveArray<ImageSpaceEffectParam*> effectParams;    // 28
    NiTPrimitiveArray<ImageSpaceTexture*>     effectTextures;  // 40
};
static_assert(offsetof(ImageSpaceEffect, effectTextures) == 0x40, "ImageSpaceEffect::effectTextures offset");

// Partial view: the members are left out.
class BSImagespaceShader : public BSShader, public ImageSpaceEffect
{
public:
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
};

// The pass that works out the flow of water. Partial view.
class BSImagespaceShaderWaterFlow : public BSImagespaceShader
{
public:
    void SetupGeometry(BSRenderPass* a_currentPass, std::uint32_t a_flags) override;  // 06, compared: 0x15866b0
};
