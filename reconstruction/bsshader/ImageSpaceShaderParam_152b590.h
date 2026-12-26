// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layout; CommonLibSSE-NG declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class follows the merged ImageSpaceShaderParam_152ae10.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceShaderParam_152b590: EXE_RTTI STANDIN; the class ImageSpaceShaderParam, declared again because the merged declaration leaves the destructors of the two lists out of line
// ImageSpaceEffectParam, NiTArray, NiTNewInterface, NiTMallocInterface, NiTexture, TextureFilterMode: EXE_RTTI STANDIN
// SLIMode, vertexConstantGroup, vertexConstantGroupSize, pixelConstantGroup, pixelConstantGroupSize, textures, textureFilterModes: CRASHLOGGER_PDB(59818@2026.10.24)
// Free, Functioneaca30, FreeConstants, a_constants, a_items, a_block, _data, _capacity, _freeIdx, _size, _growthSize, unk08, unk10, unk18, unk20, unk24, unk28, unk2C, unk3C, unk4C: GUESS(low)
// MemoryManager, Instance, Deallocate: from bscore/MemoryManager.h; NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h; those headers label them
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"

void Functioneaca30(void* a_block);  // callee at 0xeaca30, declared only

// Reduced to its reference counted base.
class NiTexture : public NiRefObject
{
};

namespace BSGraphics
{
    enum TextureFilterMode : std::int32_t;
}

// Lists made with it hold objects.
template <class T>
struct NiTNewInterface
{
    static void Free(T* a_items) { delete[] a_items; }
};

// Lists made with it hold plain values.
template <class T>
struct NiTMallocInterface
{
    static void Free(T* a_items) { Functioneaca30(a_items); }
};

template <class T, class Allocator>
class NiTArray
{
public:
    virtual ~NiTArray() { Allocator::Free(_data); }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};
static_assert(sizeof(NiTArray<void*, NiTNewInterface<void*>>) == 0x18, "NiTArray size");

// A list of objects.
template <class T>
class NiTObjectArray : public NiTArray<T, NiTNewInterface<T>>
{
};

// A list of plain values.
template <class T>
class NiTPrimitiveArray : public NiTArray<T, NiTMallocInterface<T>>
{
};

class ImageSpaceEffectParam
{
public:
    virtual ~ImageSpaceEffectParam() {}
};

// The array form of delete gives blocks back to the engine's allocator, as in the merged ImageSpaceShaderParam_152afd0.h.
// noexcept: the C++ standard declares this replaceable function that way
inline void operator delete[](void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

class ImageSpaceShaderParam_152b590 : public ImageSpaceEffectParam
{
public:
    // The same as the merged ClearConstantGroup: frees both groups of shader constants.
    void ClearConstantGroup()
    {
        if (vertexConstantGroup) {
            delete[] vertexConstantGroup;
            vertexConstantGroup = nullptr;
            vertexConstantGroupSize = 0;
        }
        if (pixelConstantGroup) {
            delete[] pixelConstantGroup;
            pixelConstantGroup = nullptr;
            pixelConstantGroupSize = 0;
        }
    }

    ~ImageSpaceShaderParam_152b590() override;  // compared through the deleting destructor: 0x152b590

    std::uint32_t unk08;                    // 08
    bool          SLIMode;                  // 0C
    std::uint64_t unk10;                    // 10
    std::uint64_t unk18;                    // 18
    std::uint8_t  unk20;                    // 20
    std::uint32_t unk24;                    // 24
    float         unk28;                    // 28
    std::uint32_t unk2C;                    // 2C
    float*        vertexConstantGroup;      // 30
    std::uint32_t vertexConstantGroupSize;  // 38
    std::uint32_t unk3C;                    // 3C
    float*        pixelConstantGroup;       // 40
    std::uint32_t pixelConstantGroupSize;   // 48
    std::uint32_t unk4C;                    // 4C
    NiTObjectArray<NiPointer<NiTexture>>             textures;            // 50
    NiTPrimitiveArray<BSGraphics::TextureFilterMode> textureFilterModes;  // 68
};
static_assert(offsetof(ImageSpaceShaderParam_152b590, vertexConstantGroup) == 0x30, "vertexConstantGroup offset");
static_assert(offsetof(ImageSpaceShaderParam_152b590, pixelConstantGroup) == 0x40, "pixelConstantGroup offset");
static_assert(offsetof(ImageSpaceShaderParam_152b590, textures) == 0x50, "textures offset");
static_assert(offsetof(ImageSpaceShaderParam_152b590, textureFilterModes) == 0x68, "textureFilterModes offset");
static_assert(sizeof(ImageSpaceShaderParam_152b590) == 0x80, "the size the deleting destructor frees");
