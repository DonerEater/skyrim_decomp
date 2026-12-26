// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community headers; sibling sources; sibling-build symbol names through the included headers).
// Code origin: written from the pinned image listing; the constant groups, the element store and the shape of Setup follow bsshader/ImageSpaceEffectGetHit_1582c10, NiTPrimitiveArray::SetSize follows unmapped/support/FreeFunction_150b8f0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ImageSpaceShaderParam::ResizeConstantGroup and NiTPrimitiveArray::SetAt, from reconstruction/bsshader/ImageSpaceEffectGetHit_1582c10.h (MIT); NiTPrimitiveArray::SetSize, from reconstruction/unmapped/support/FreeFunction_150b8f0.cpp (CC0-1.0), shaped like the fnv_decomp body cited below; the f3_decomp lines are cited for a resemblance only.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00bc0000_o2.cpp:7759 (NiTPrimitiveArray::SetSize)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/niintegersextradata_o2_variant.cpp:205 (similar body: NiTPrimitiveArray::SetAt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00b80000_o2.cpp:3433 (similar body: NiTPrimitiveArray::GetAt)
// ImageSpaceShaderParam, ImageSpaceEffectParam, MemoryManager, AutoMemContext, kConstantGroupContext, BSTArray, Unlockeac790, Unlockeaca30: from the included headers, labelled there
// ImageSpaceEffectRefraction: STANDIN EXE_RTTI; its virtual table holds the compared Setup in slot 2
// ImageSpaceEffectRefraction::Setup: CRASHLOGGER_PDB(59818@2026.10.24)
// ImageSpaceEffect, ImageSpaceManager, BSImagespaceShader, BSShader, NiTPrimitiveArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceTexture: STANDIN EXE_RTTI; the name only
// EffectInput, BSTriShape, NiSourceTexture, Render, ImageSpaceEffect::Setup, active, unk09, effects, effectParams, effectTextures, effectInputs, unk70, unk88, a_shape, a_manager, a_param: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// texture, renderTarget, unk0C, filterMode, clampMode, isAcquired, unk00, ImageSpaceManager::unk08, unk10, unk14, unk18, unk120: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _data, _capacity, _freeIdx, _size, _growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of NG's NiTArray, here public
// ImageSpaceEffectEnum, ISRefraction, ISMap, ISWorldMap, ISWorldMapNoSkyBlur, ISRadialBlur: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// vsConstantNames, psConstantNames: CRASHLOGGER_PDB(59818@2026.10.24)
// SetSize: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name of the same step of NiTArray there, and the shape of its body
// SetAt, GetAt: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the names only
// GetVertexConstantCount, GetPixelConstantCount, BSShader::unk08, unk90: GUESS(low); accessors and storage read from the listing
// Function1553df0, Function1554150, Function1554270, Function1554310, Function1554640, SetRenderTarget: GUESS(low); callees named by address, SetRenderTarget as in the merged BSImagespaceShaderLensFlare_152e670.h
// a_vertexCount, a_pixelCount, a_size, a_index, a_element, a_newSize, a_count, a_pass, a_shader, a_outputTexture, a_texture, a_flags, a_firstTexture, a_secondTexture, a_firstFlags, a_secondFlags, a_slot, a_flag, a_target: GUESS(low)
// previous, i, param, shader, context, kConstantGroupContext, kPassCount, kTextureCount, kNoFlags, kRefractionInputFlags, kFirstPass, kOutputTexture, kInputTexture, kSecondTexture, kRefractionRenderTarget: GUESS(low); locals and constants
// g_refractionFlag1: GUESS(low); the flag that the merged ImageSpaceEffectRefraction_1565920 clears too
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTArray.h"
#include "../bscore/Unlockeac790.h"
#include "../bscore/Unlockeaca30.h"
#include "ImageSpaceShaderParam_150b630.h"

// Objects of these units come from the process allocator.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Frees both constant groups, then allocates each one again with four floats per constant when its count is above zero.
// The Setup functions hold this step inlined; ImageSpaceShaderParam_150b630.cpp compares the separate copy.
inline void ImageSpaceShaderParam::ResizeConstantGroup(std::int32_t a_vertexCount, std::int32_t a_pixelCount)
{
    AutoMemContext context(kConstantGroupContext);
    delete[] vertexConstantGroup;
    delete[] pixelConstantGroup;
    if (a_vertexCount > 0) {
        vertexConstantGroup = new float[4 * a_vertexCount];
        vertexConstantGroupSize = a_vertexCount;
    }
    if (a_pixelCount > 0) {
        pixelConstantGroup = new float[4 * a_pixelCount];
        pixelConstantGroupSize = a_pixelCount;
    }
}

// The classes below are declared again: the merged ImageSpaceEffectGetHit_1582c10.h only declares the resize step of the
// array, has no step that gives a texture to a slot, and holds the texture as opaque bytes. The merged
// ImageSpaceEffectNoise_1585440.h has the resize step, but its shader parameters are opaque bytes.

// An array of plain values.
template <class T>
class NiTPrimitiveArray
{
public:
    virtual ~NiTPrimitiveArray();

    // Reads one element.
    T GetAt(std::uint32_t a_index) const { return _data[a_index]; }

    // Stores an element, moving the end index past it and counting the filled slots.
    void SetAt(std::uint32_t a_index, T a_element)
    {
        if (a_index >= _freeIdx) {
            _freeIdx = static_cast<std::uint16_t>(a_index + 1);
            if (a_element) {
                ++_size;
            }
        } else {
            if (a_element) {
                if (!_data[a_index]) {
                    ++_size;
                }
            } else if (_data[a_index]) {
                --_size;
            }
        }
        _data[a_index] = a_element;
    }

    // Changes the capacity: empties the slots that are cut off, moves the others to a new block and clears the rest of it.
    void SetSize(std::uint32_t a_newSize)
    {
        if (a_newSize == _capacity) {
            return;
        }

        if (a_newSize < _freeIdx) {
            for (std::uint16_t i = static_cast<std::uint16_t>(a_newSize); i < _freeIdx; ++i) {
                if (_data[i]) {
                    _data[i] = nullptr;
                    --_size;
                }
            }
            _freeIdx = static_cast<std::uint16_t>(a_newSize);
        }

        T* previous = _data;
        _capacity = static_cast<std::uint16_t>(a_newSize);
        if (a_newSize > 0) {
            _data = static_cast<T*>(Unlockeac790::Functioneac790(sizeof(T) * _capacity));
            for (std::uint16_t i = 0; i < _freeIdx; ++i) {
                _data[i] = previous[i];
            }
            for (std::uint16_t i = _freeIdx; i < _capacity; ++i) {
                _data[i] = nullptr;
            }
        } else {
            _data = nullptr;
        }
        Unlockeaca30::Functioneaca30(previous);
    }

    T* _data;                   // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};
static_assert(sizeof(NiTPrimitiveArray<void*>) == 0x18, "NiTPrimitiveArray size");

class NiSourceTexture;

// A texture slot of an image-space pass. The merged BSImagespaceShaderLensFlare_152e670.h has the same class,
// but brings an ImageSpaceEffect without the parameter array; ImageSpaceTexture_103cf0.h has no SetRenderTarget.
class ImageSpaceTexture
{
public:
    // An empty slot: no texture and no render target.
    ImageSpaceTexture() :
        texture(nullptr), renderTarget(-1), unk0C(0), filterMode(0), clampMode(0), isAcquired(false)
    {
    }
    ~ImageSpaceTexture();  // callee at 0x1554ed0, declared only

    void SetRenderTarget(std::int32_t a_target);  // callee at 0x1554f40

    NiSourceTexture* texture;   // 00
    std::int32_t renderTarget;  // 08
    std::uint32_t unk0C;        // 0C
    std::uint32_t filterMode;   // 10
    std::uint32_t clampMode;    // 14
    bool isAcquired;            // 18
};
static_assert(offsetof(ImageSpaceTexture, isAcquired) == 0x18, "ImageSpaceTexture::isAcquired offset");
static_assert(sizeof(ImageSpaceTexture) == 0x20, "ImageSpaceTexture size");

class BSTriShape;
class ImageSpaceManager;

// One full-screen effect: its passes, their parameters and their textures.
class ImageSpaceEffect
{
public:
    class EffectInput;

    virtual ~ImageSpaceEffect();                                                        // 00
    virtual void Render(BSTriShape* a_shape, ImageSpaceEffectParam* a_param);           // 01
    virtual void Setup(ImageSpaceManager* a_manager, ImageSpaceEffectParam* a_param);  // 02

    void Function1553df0(std::uint32_t a_count);  // callee at 0x1553df0
    void Function1554150(std::uint32_t a_pass, ImageSpaceEffect* a_shader, ImageSpaceShaderParam* a_param, std::uint32_t a_outputTexture);  // callee at 0x1554150
    void Function1554270(std::uint32_t a_pass, std::uint32_t a_texture, std::uint32_t a_flags);  // callee at 0x1554270
    void Function1554310(std::uint32_t a_pass, std::uint32_t a_firstTexture, std::uint32_t a_secondTexture, std::uint32_t a_firstFlags, std::uint32_t a_secondFlags);  // callee at 0x1554310
    void Function1554640(int a_slot, ImageSpaceTexture* a_texture, int a_flag);  // callee at 0x1554640

    bool active;                                             // 08
    bool unk09;                                              // 09
    NiTPrimitiveArray<ImageSpaceEffect*> effects;            // 10
    NiTPrimitiveArray<ImageSpaceEffectParam*> effectParams;  // 28
    NiTPrimitiveArray<ImageSpaceTexture*> effectTextures;    // 40
    NiTPrimitiveArray<EffectInput*> effectInputs;            // 58
    NiTPrimitiveArray<std::int32_t> unk70;                   // 70
    bool unk88;                                              // 88
};
static_assert(offsetof(ImageSpaceEffect, effectParams) == 0x28, "ImageSpaceEffect::effectParams offset");
static_assert(offsetof(ImageSpaceEffect, effectTextures) == 0x40, "ImageSpaceEffect::effectTextures offset");
static_assert(sizeof(ImageSpaceEffect) == 0x90, "ImageSpaceEffect size");

// The shader base in front of the effect base of an image-space shader.
class BSShader
{
public:
    virtual ~BSShader();

    std::uint8_t unk08[0x88];  // 08
};
static_assert(sizeof(BSShader) == 0x90, "BSShader size");

// A shader that draws one full-screen pass. The numbers of names it lists give the sizes of its constant groups.
class BSImagespaceShader : public BSShader, public ImageSpaceEffect
{
public:
    // The number of vertex shader constants that the shader names.
    std::int32_t GetVertexConstantCount() const { return vsConstantNames.size; }
    // The number of pixel shader constants that the shader names.
    std::int32_t GetPixelConstantCount() const { return psConstantNames.size; }

    std::uint8_t unk120[0x18];              // 120
    BSTArray<const char*> vsConstantNames;  // 138
    BSTArray<const char*> psConstantNames;  // 150
};
static_assert(offsetof(BSImagespaceShader, vsConstantNames) == 0x138, "BSImagespaceShader::vsConstantNames offset");
static_assert(offsetof(BSImagespaceShader, psConstantNames) == 0x150, "BSImagespaceShader::psConstantNames offset");

// The owner of all effects and shaders of the image space.
class ImageSpaceManager
{
public:
    enum ImageSpaceEffectEnum
    {
        ISRefraction = 39,
        ISMap = 42,
        ISWorldMap = 43,
        ISWorldMapNoSkyBlur = 44,
        ISRadialBlur = 52
    };

    std::uint64_t unk00;                           // 00
    std::uint64_t unk08;                           // 08
    std::int32_t unk10;                            // 10
    std::int32_t unk14;                            // 14
    std::uint64_t unk18;                           // 18
    NiTPrimitiveArray<ImageSpaceEffect*> effects;  // 20
};
static_assert(offsetof(ImageSpaceManager, effects) == 0x20, "ImageSpaceManager::effects offset");

// The one pass of these effects, their texture slots and the flags of an input.
constexpr std::uint32_t kPassCount = 1;
constexpr std::uint32_t kFirstPass = 0;
constexpr std::uint32_t kOutputTexture = 0;
constexpr std::uint32_t kInputTexture = 1;
constexpr std::uint32_t kSecondTexture = 2;
constexpr std::uint32_t kNoFlags = 0;

// The refraction effect of the image space. The merged ImageSpaceEffectRefraction_15654b0.h
// declares its Setup with an untyped manager.
class ImageSpaceEffectRefraction : public ImageSpaceEffect
{
public:
    static constexpr std::uint32_t kTextureCount = 3;

    void Setup(ImageSpaceManager* a_manager, ImageSpaceEffectParam*) override;  // compared: 0x15655b0

    ImageSpaceTexture unk90;  // 90
};
static_assert(offsetof(ImageSpaceEffectRefraction, unk90) == 0x90, "ImageSpaceEffectRefraction::unk90 offset");
static_assert(sizeof(ImageSpaceEffectRefraction) == 0xB0, "ImageSpaceEffectRefraction size");

// The input flags of the first texture of the refraction pass, and the render target of the effect's own texture.
constexpr std::uint32_t kRefractionInputFlags = 1;
constexpr std::int32_t kRefractionRenderTarget = 13;

extern bool g_refractionFlag1;  // data at 0x3698b31
