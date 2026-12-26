// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names and FO4 PDB layout through BSIOStreamTraits_fe4600.h; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1011620 Function1011620
// CI hash: 0x1011620 ?Function1011620@@YAXPEBUPixelShader1011620@@PEAUShaderFile1011620@@@Z
// Adapted bodies: none.
#include "FreeFunction_1011620.h"

// Stores the position of a buffer in the table of its group, or 0 when there is no buffer or it is not in the table.
static inline void FindBuffer1011620(std::uint32_t a_group, const ID3D11Buffer* a_buffer, std::uint8_t& a_position)
{
    a_position = 0;
    if (a_buffer) {
        ID3D11Buffer** buffers = nullptr;
        std::size_t count = 0;
        switch (a_group) {
        case 0:
            buffers = g_constantBuffers3331c80;
            count = 20;
            break;
        case 1:
            buffers = g_constantBuffers3331d20;
            count = 20;
            break;
        case 2:
            buffers = g_constantBuffers3331dc0;
            count = 40;
            break;
        default:
            break;
        }
        for (std::uint8_t i = 0; i < count && a_position == 0; ++i) {
            if (a_buffer == buffers[i]) {
                a_position = i;
            }
        }
    }
}

// A zero byte follows the three positions.
void Function1011620(const PixelShader1011620* a_shader, ShaderFile1011620* a_file)
{
    BSIOStreamTraits& stream = a_file->stream;
    stream.Write(&a_shader->id, sizeof(a_shader->id));
    stream.Write(a_shader->constantTable, sizeof(a_shader->constantTable));
    for (std::uint32_t group = 0; group < kBufferGroupCount; ++group) {
        std::uint8_t position;
        FindBuffer1011620(group, a_shader->constantBuffers[group].buffer, position);
        stream.Write(&position, sizeof(position));
    }
    const std::uint8_t padding = 0;
    stream.Write(&padding, sizeof(padding));
}
