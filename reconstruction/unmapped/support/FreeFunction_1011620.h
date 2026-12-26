// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names and FO4 PDB layout through BSIOStreamTraits_fe4600.h; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGraphics::PixelShader::id, BSGraphics::PixelShader::shader, BSGraphics::PixelShader::constantBuffers, BSGraphics::PixelShader::constantTable, ID3D11Buffer, ID3D11PixelShader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConstantGroup1011620, ConstantGroup1011620::buffer, ConstantGroup1011620::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSGraphics::ConstantGroup there
// PixelShader1011620: GUESS(low) STANDIN; the accepted views of the pixel shader lack the constant buffers; its members are those of BSGraphics::PixelShader above
// Function1011620, ShaderFile1011620, stream, unk00, a_shader, a_file, kBufferGroupCount, FindBuffer1011620, buffers, count, a_group, a_buffer, a_position: GUESS(low) STANDIN
// g_constantBuffers3331c80, g_constantBuffers3331d20, g_constantBuffers3331dc0: GUESS(low) STANDIN
// BSIOStreamTraits: from bssystem/BSIOStreamTraits_fe4600.h, labelled there
#pragma once

#include "../../bssystem/BSIOStreamTraits_fe4600.h"

#include <cstddef>
#include <cstdint>

struct ID3D11Buffer;
struct ID3D11PixelShader;

// A shader has one constant buffer for each of three groups.
constexpr std::uint32_t kBufferGroupCount = 3;

// The shared constant buffers of the three groups. The position in its table names a buffer in a file; position 0 means none.
extern ID3D11Buffer* g_constantBuffers3331c80[20];  // external: 0x3331c80
extern ID3D11Buffer* g_constantBuffers3331d20[20];  // external: 0x3331d20
extern ID3D11Buffer* g_constantBuffers3331dc0[40];  // external: 0x3331dc0

struct ConstantGroup1011620
{
    ID3D11Buffer* buffer;  // 00
    void*         data;    // 08
};

struct PixelShader1011620
{
    std::uint32_t        id;                                  // 00
    ID3D11PixelShader*   shader;                              // 08
    ConstantGroup1011620 constantBuffers[kBufferGroupCount];  // 10
    std::int8_t          constantTable[0x40];                 // 40
};
static_assert(sizeof(PixelShader1011620) == 0x80, "PixelShader1011620 size");
static_assert(offsetof(PixelShader1011620, constantBuffers) == 0x10, "PixelShader1011620::constantBuffers offset");
static_assert(offsetof(PixelShader1011620, constantTable) == 0x40, "PixelShader1011620::constantTable offset");

// The file a shader is written to.
struct ShaderFile1011620
{
    void*            unk00;   // 00
    BSIOStreamTraits stream;  // 08
};
static_assert(offsetof(ShaderFile1011620, stream) == 0x08, "ShaderFile1011620::stream offset");

// Writes the id, the constant table and the positions of the constant buffers of a pixel shader.
void Function1011620(const PixelShader1011620* a_shader, ShaderFile1011620* a_file);  // compared: 0x1011620
