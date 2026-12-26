// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; CrashLogger PDB names; sibling symbol map; the pinned image listing; the sources the included headers name).
// Code origin: written from the pinned image listing before the cited sibling bodies were read
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_1_o2.cpp:216
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_1_o2.cpp:311
// BSReloadShaderI::ReloadShaders, BSShader::ReloadShaders, BSShader::Load, apStream: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); CrashLogger names 0x1578e50 BSParticleShader::dtor, but the image has it as the only slot of BSReloadShaderI in the tables of BSShader and its derived classes; BSShader::Load does the work of the body at line 311 there, which reads five kinds of shader instead of two
// NiBoneMatrixSetterI, BSReloadShaderI, BSShader: EXE_RTTI; BSShader is a partial view in its slots, 02 to 09 of its own table are left out
// NiBoneMatrixSetterI::SetBoneMatrices: CRASHLOGGER_PDB(59818@2026.10.24); its parameters are not known
// shaderType, vertexShaders, pixelShaders, fxpFilename, BSGraphics::VertexShader, BSGraphics::PixelShader, id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the two shader structures are partial views
// BSIStream, TIStream: EXE_RTTI; the stream state sits behind the virtual table
// SetAtImpl: SYMBOLS(fo4-pdb); as in the merged bscore/BSTScatterTable.h
// uiSize, uiFree, uiLastFree, arKey, arValue, arPreviousValue: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; as in the merged bscore/BSTScatterTable.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228 (names only, through the merged header)
// ShaderMap, SetAt, Table, table, previous, a_shader, vertexShaderCount, pixelShaderCount, shader, pSentinel, pTable, unk00, unk18, unk24: GUESS(low); pSentinel and pTable as in the merged unmapped/support/ScatterTable_402cd0.h
// NoOpPreviousValueFunctor: from bscore/BSTScatterTable.h; NiRefObject: from gamebryo/nimain/NiRefObject_435d30.h; BSGraphics::Renderer, g_renderer3331f40: from bsshader/Renderer_1578e50.h; BSIOStreamTraits: from bssystem/BSIOStreamTraits.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTScatterTable.h"
#include "bsshader/Renderer_1578e50.h"
#include "bssystem/BSIOStreamTraits.h"
#include "gamebryo/nimain/NiRefObject_435d30.h"

namespace BSTIOStream
{
    template <class Traits>
    class TIStream : public Traits
    {
    public:
        virtual ~TIStream();  // 00
    };
}

class BSIStream : public BSTIOStream::TIStream<BSIOStreamTraits>
{
};
static_assert(sizeof(BSIStream) == 0x20, "BSIStream size");

class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI();  // 00
    virtual void SetBoneMatrices();  // 01
};

class BSReloadShaderI
{
public:
    virtual void ReloadShaders(BSIStream* apStream) = 0;  // 00
};

namespace BSGraphics
{
    // Partial views; only the number that identifies a shader is seen here.
    struct VertexShader
    {
        std::uint32_t id;  // 00
    };

    struct PixelShader
    {
        std::uint32_t id;  // 00
    };
}

// Partial view of a hash set of shaders, found by their numbers. What one entry holds is not known, so the general table of bscore/BSTHashMap_3dad50.h is not used.
template <class T>
class ShaderMap
{
public:
    // Adds a shader, or puts it in the place of the one with the same number.
    void SetAt(T* const& a_shader)
    {
        NoOpPreviousValueFunctor previous;
        const std::uint32_t      id = a_shader->id;
        table.SetAtImpl(id, a_shader, previous);
    }

    // The hash table inside the set.
    class Table
    {
    public:
        // callee at 0x15793b0 for vertex shaders and 0x1579250 for pixel shaders, declared only
        bool SetAtImpl(const std::uint32_t& arKey, T* const& arValue, NoOpPreviousValueFunctor& arPreviousValue);

        std::uint32_t unk00;       // 00
        std::uint32_t uiSize;      // 04
        std::uint32_t uiFree;      // 08
        std::uint32_t uiLastFree;  // 0C
        void*         pSentinel;   // 10
        std::uint64_t unk18;       // 18
        void*         pTable;      // 20
    };

    std::uint64_t unk00;  // 00
    Table         table;  // 08
};
static_assert(sizeof(ShaderMap<BSGraphics::VertexShader>) == 0x30, "ShaderMap size");

class BSShader : public NiRefObject, public NiBoneMatrixSetterI, public BSReloadShaderI
{
public:
    void ReloadShaders(BSIStream* apStream) override;  // compared: 0x1578e50

    // Reads the numbers of vertex and pixel shaders from the stream, then loads that many of each into the shader maps.
    // A step of its own in the cited sibling too.
    void Load(BSIStream* apStream);  // compared: 0x1578f50

    std::int32_t                        shaderType;     // 20
    std::uint32_t                       unk24;          // 24
    ShaderMap<BSGraphics::VertexShader> vertexShaders;  // 28
    ShaderMap<BSGraphics::PixelShader>  pixelShaders;   // 58
    const char*                         fxpFilename;    // 88
};
static_assert(offsetof(BSShader, vertexShaders) == 0x28, "BSShader::vertexShaders offset");
static_assert(offsetof(BSShader, pixelShaders) == 0x58, "BSShader::pixelShaders offset");
static_assert(sizeof(BSShader) == 0x90, "BSShader size");
