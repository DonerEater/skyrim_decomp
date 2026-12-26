// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: declarations only
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Unk_00: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Renderer, SetScissorRect, UpdateViewPort: CRASHLOGGER_PDB(59818@2026.10.24)
// a_alpha, a_file, a_height, a_owner, Function10102d0, g_renderer3331f40, SetClearColorFromArray, SetClearColors, ShaderFile1589d80: GUESS(low)
// BSGraphics, ComputeShader: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSComputeShader, BSReloadShaderI: EXE_RTTI
// a_red, a_green, a_blue, a_left, a_top, a_width, a_fullResolution: GUESS(low)
#pragma once

#include <cstdint>

class BSComputeShader;
class ShaderFile1589d80;

namespace BSGraphics
{
    class ComputeShader;

    class Renderer
    {
    public:
        ComputeShader* Function10102d0(ShaderFile1589d80* a_file, BSComputeShader* a_owner);  // callee at 0x10102d0
        void SetClearColors(float a_red, float a_green, float a_blue, float a_alpha);  // callee at 0x100a3f0
        void SetClearColorFromArray();  // callee at 0x100a460
        void UpdateViewPort(std::uint32_t a_width, std::uint32_t a_height, bool a_fullResolution);  // callee at 0x1009960
        void SetScissorRect(std::int32_t a_left, std::int32_t a_top, std::int32_t a_width, std::int32_t a_height);  // callee at 0x1010620
    };
}

extern BSGraphics::Renderer g_renderer3331f40;  // rva: 0x3331f40

// Lets the shaders be read again while the game runs.
class BSReloadShaderI
{
public:
    virtual void Unk_00() = 0;  // 00
};
