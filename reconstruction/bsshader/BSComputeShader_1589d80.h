// Source exposure: mixed (the sources of the included headers; the image's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none here; the map comes from bscore/BSTHashMap_3c3ec0.h
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGraphics, ComputeShader, id, shadersMap: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); partial views
// Function1589d80, ShaderFile1589d80, a_file, traits, count, i, shader: GUESS(low)
// ShaderFile1589d80::unk00: GUESS(low)
// BSComputeShader: STANDIN EXE_RTTI; partial views with their full base lists
// BSComputeShader::name: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ComputeShader::unk00, ComputeShader::unk08, ComputeShader::unk10, ComputeShader::unk18, ::unk20, ::unk28, ::unk30, ::unk38, ::unk40, ::unk48, ::unk50, ::unk58, ::shader, ID3D11ComputeShader: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTHashMap_3c3ec0.h"
#include "bsshader/Renderer_1564e30.h"
#include "bssystem/BSIOStreamTraits.h"
#include "gamebryo/nimain/NiRefObject_786350.h"

struct ID3D11ComputeShader;

// An open shader file; partial view.
class ShaderFile1589d80
{
public:
    std::uint64_t    unk00;   // 00
    BSIOStreamTraits traits;  // 08
};

namespace BSGraphics
{
    // A compiled compute shader; partial view.
    class ComputeShader
    {
    public:
        std::uint64_t        unk00;   // 00
        std::uint64_t        unk08;   // 08
        std::uint64_t        unk10;   // 10
        std::uint32_t        unk18;   // 18
        std::uint64_t        unk20;   // 20
        std::uint64_t        unk28;   // 28
        std::uint64_t        unk30;   // 30
        std::uint32_t        unk38;   // 38
        std::uint64_t        unk40;   // 40
        std::uint64_t        unk48;   // 48
        std::uint64_t        unk50;   // 50
        std::uint32_t        unk58;   // 58
        ID3D11ComputeShader* shader;  // 60
        std::uint32_t        id;      // 68
    };
    static_assert(offsetof(ComputeShader, id) == 0x68, "ComputeShader::id offset");
}

class BSComputeShader : public NiRefObject, public BSReloadShaderI
{
public:
    std::uint32_t Function1589d80(ShaderFile1589d80* a_file);  // compared: 0x1589d80

    const char*                                           name;        // 18
    BSTHashMap<std::uint32_t, BSGraphics::ComputeShader*> shadersMap;  // 20
};
static_assert(sizeof(BSComputeShader) == 0x50, "BSComputeShader size");
