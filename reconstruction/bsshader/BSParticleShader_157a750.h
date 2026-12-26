// Source exposure: mixed (the executable's run-time type information; community declarations and CrashLogger PDB names, partly through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleShader_157a750: EXE_RTTI STANDIN; the merged BSParticleShader headers declare no function that sets matrices
// SetMatrices, a_pass, a_technique, a_buffer, a_transform, world, target, property, emitter, kRainTechnique, kSnowTechnique, kRainEmitter, kSnowEmitter, kWorldSlot, kEmitterSlot: GUESS(low)
// ParticleEmitter157a750, GetMatrix, ParticleShaderProperty157a750, BSRenderPass157a750, Matrix157a750, values, type, matrix, unk00, unk1A, g_viewProjection157a750, g_projection157a750: GUESS(low) STANDIN
// shaderProperty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// D3DXMatrixTranspose, D3DXMatrixMultiplyTranspose: CRASHLOGGER_PDB(59818@2026.10.24); the names of the import thunks
// ConstantBuffer154be50, VertexShader, g_currentVertexShader: from FreeFunction_154be50.h; Matrix4_15170c0, Transform_15170c0, Function15170c0: from FreeFunction_15170c0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/FreeFunction_15170c0.h"
#include "unmapped/support/FreeFunction_154be50.h"

// A matrix that starts at a multiple of 16 bytes.
struct alignas(0x10) Matrix157a750
{
    float values[16];  // 00
};
static_assert(sizeof(Matrix157a750) == 0x40, "Matrix157a750 size");

extern Matrix157a750 g_viewProjection157a750;  // 0x20d0030
extern Matrix157a750 g_projection157a750;      // 0x20d00b0

extern "C" void* D3DXMatrixTranspose(void* a_out, const void* a_matrix);                                 // import thunk at 0x15a9c78
extern "C" void* D3DXMatrixMultiplyTranspose(void* a_out, const void* a_first, const void* a_second);  // import thunk at 0x15a9c9c

// The part of a particle emitter that the shader reads.
struct ParticleEmitter157a750
{
    static constexpr std::uint16_t kSnowEmitter = 3;
    static constexpr std::uint16_t kRainEmitter = 4;

    std::uint8_t  unk00[0x18];   // 000
    std::uint16_t type;          // 018
    std::uint8_t  unk1A[0xEB6];  // 01A
    const Matrix157a750& GetMatrix() const { return matrix; }

    Matrix157a750 matrix;        // ED0
};
static_assert(offsetof(ParticleEmitter157a750, matrix) == 0xED0, "matrix offset");

struct ParticleShaderProperty157a750
{
    std::uint8_t            unk00[0x190];  // 000
    ParticleEmitter157a750* emitter;       // 190
};
static_assert(offsetof(ParticleShaderProperty157a750, emitter) == 0x190, "emitter offset");

struct BSRenderPass157a750
{
    void*                          unk00;           // 00
    ParticleShaderProperty157a750* shaderProperty;  // 08
};

class BSParticleShader_157a750
{
public:
    static constexpr std::uint32_t kSnowTechnique = 4;
    static constexpr std::uint32_t kRainTechnique = 5;
    // Places in the constant table of the vertex shader.
    static constexpr std::uint32_t kWorldSlot = 0;
    static constexpr std::uint32_t kEmitterSlot = 2;

    void SetMatrices(const BSRenderPass157a750* a_pass, std::uint32_t a_technique, ConstantBuffer154be50& a_buffer, const Transform_15170c0& a_transform);  // compared: 0x157a750
};
