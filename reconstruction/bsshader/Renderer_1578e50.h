// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGraphics::Renderer, BSGraphics::VertexShader, BSGraphics::PixelShader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// g_renderer3331f40: GUESS(low); type and name as in the merged skyrim/interface/BookMenu_9070e0.h; other merged units give this address other names
// BSGraphics::Renderer::UpdateRenderTargetsAndStates: CRASHLOGGER_PDB(59818@2026.10.24); the merged unit skyrim_shared/forms/TESImagespaceManager_14edbf0.h calls it Clear
// a_flags: GUESS(low)
// BSGraphics::Renderer::Function100fc10, BSGraphics::Renderer::Function100ffe0, a_stream, a_shader, BSIStream, BSShader: GUESS(low); the two classes are only named here
#pragma once

#include <cstdint>

class BSIStream;
class BSShader;

namespace BSGraphics
{
    struct PixelShader;
    struct VertexShader;

    // What draws. Partial view without members.
    class Renderer
    {
    public:
        void UpdateRenderTargetsAndStates(std::int32_t a_flags);  // callee at 0x100a050

        // Reads one vertex shader from the stream, or gives nothing.
        VertexShader* Function100fc10(BSIStream* a_stream, BSShader* a_shader);  // callee at 0x100fc10
        // Reads one pixel shader from the stream, or gives nothing.
        PixelShader* Function100ffe0(BSIStream* a_stream, BSShader* a_shader);  // callee at 0x100ffe0
    };
}

extern BSGraphics::Renderer g_renderer3331f40;  // rva: 0x3331f40
