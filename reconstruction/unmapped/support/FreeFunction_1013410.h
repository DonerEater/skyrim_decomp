// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1013410, Shader1013410, ConstantGroup1013410, ConstantBuffer1013410, id, shader, constantGroups, index, buffer, data, a_shader, kGroupCount, kPooledBufferCount, g_constantBuffers3331c80, g_constantBuffers3331d20, g_constantBuffers3331dc0, g_fallbackConstants3334bf0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct ConstantBuffer1013410;

constexpr std::uint32_t kGroupCount = 3;
constexpr std::uint32_t kPooledBufferCount = 20;

// guess: one group of shader constants; a cached shader holds the index of a pooled buffer, a usable one the buffer itself.
struct ConstantGroup1013410
{
    union
    {
        std::uint32_t          index;   // 00
        ConstantBuffer1013410* buffer;  // 00
    };
    float* data;  // 08
};
static_assert(sizeof(ConstantGroup1013410) == 0x10, "ConstantGroup1013410 size");

// guess: the first part of a shader record that was read from the cache.
struct Shader1013410
{
    std::uint32_t        id;                           // 00
    void*                shader;                       // 08
    ConstantGroup1013410 constantGroups[kGroupCount];  // 10
};
static_assert(offsetof(Shader1013410, constantGroups) == 0x10, "Shader1013410::constantGroups offset");

// The pooled constant buffers, one table per constant group.
extern ConstantBuffer1013410* g_constantBuffers3331c80[kPooledBufferCount];  // data at 0x3331c80
extern ConstantBuffer1013410* g_constantBuffers3331d20[kPooledBufferCount];  // data at 0x3331d20
extern ConstantBuffer1013410* g_constantBuffers3331dc0[kPooledBufferCount];  // data at 0x3331dc0

// Constant storage for the groups without a buffer; its length is not known here.
extern float g_fallbackConstants3334bf0[];  // data at 0x3334bf0

// Replaces the buffer indices of a shader by the pooled buffers.
void Function1013410(Shader1013410* a_shader);  // compared: 0x1013410
