// Source exposure: mixed (community headers; the executable's run-time type information; sibling declarations through an included header; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array append is the merged BSTArray::Add of reconstruction/bscore/BSTArray_3aa130.h, included.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleShaderProperty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because no merged partial view of the class has the switch at 0xD0, and those that reach the emitter array give it another type
// BSParticleShaderProperty::unk0D0, ::particleEmitters, ::particleEmitter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSParticleShaderEmitter::TextureAnimInfo, ::currentFrame, ::totalFrames: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the included header only names the class
// kSnowEmitter, kRainEmitter: GUESS(low); the values are those of the emitter types for snow and rain in CommonLibSSE-NG
// NiPointer, NiPointer::get, NiPointer::_ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged ones bring their own NiRefObject
// BSParticleShaderProperty::Function1532f60, ::Function1533280, ::EmitterAt: GUESS(low)
// kTextureAnimCount, unk000, unk0D1, unk168, a_enable, a_emitter, a_index, a_object, a_size, a_block, emitter, index: GUESS(low)
// BSTArray and its parts, BSParticleShaderEmitter, NiRefObject, MemoryManager: from bscore/BSTArray_3aa130.h, gamebryo/niparticle/BSParticleShaderEmitter_15355b0.h and bscore/MemoryManager.h, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:27132 resembles the NiPointer constructor (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTArray_3aa130.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/niparticle/BSParticleShaderEmitter_15355b0.h"

// One animation record belongs to each of the 78 particles of an emitter.
constexpr std::size_t kTextureAnimCount = 78;

// The emitter types that the property keeps apart.
constexpr std::uint16_t kSnowEmitter = 3;
constexpr std::uint16_t kRainEmitter = 4;

// Where one particle is in its texture animation.
class BSParticleShaderEmitter::TextureAnimInfo
{
public:
    // A particle starts at the first frame, with no frames to play.
    TextureAnimInfo() :
        currentFrame(0.0f),
        totalFrames(0)
    {
    }

    // The records of an emitter come from the engine's memory manager.
    static void* operator new[](std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // They go back to the same manager.
    static void operator delete[](void* a_block)
    {
        MemoryManager::Instance().Deallocate(a_block, false);
    }

    float         currentFrame;  // 00
    std::uint32_t totalFrames;   // 04
};
static_assert(sizeof(BSParticleShaderEmitter::TextureAnimInfo) == 0x8, "TextureAnimInfo size");

// Holds one share of a reference-counted object.
template <class T>
class NiPointer
{
public:
    // Takes a share of the object.
    NiPointer(T* a_object) :
        _ptr(a_object)
    {
        if (_ptr) {
            // the count is shared between threads
            _InterlockedIncrement(&_ptr->_refCount);
        }
    }

    ~NiPointer();

    // The object it points to.
    T* get() const { return _ptr; }

    T* _ptr;  // 00
};

class BSParticleShaderProperty
{
public:
    void Function1532f60(bool a_enable);                       // compared: 0x1532f60
    void Function1533280(BSParticleShaderEmitter* a_emitter);  // compared: 0x1533280

    // The emitter at a_index of the array.
    BSParticleShaderEmitter* EmitterAt(std::uint32_t a_index)
    {
        return static_cast<NiPointer<BSParticleShaderEmitter>*>(particleEmitters.QBuffer())[a_index].get();
    }

    std::uint8_t unk000[0xD0];  // 000
    bool         unk0D0;        // 0D0, whether the emitters carry animation records
    std::uint8_t unk0D1[0x7F];  // 0D1

    BSTArray<NiPointer<BSParticleShaderEmitter>, BSTArrayHeapAllocator> particleEmitters;  // 150

    std::uint8_t             unk168[0x28];     // 168
    BSParticleShaderEmitter* particleEmitter;  // 190
};
static_assert(offsetof(BSParticleShaderProperty, unk0D0) == 0xD0, "BSParticleShaderProperty::unk0D0 offset");
static_assert(offsetof(BSParticleShaderProperty, particleEmitters) == 0x150, "BSParticleShaderProperty::particleEmitters offset");
static_assert(offsetof(BSParticleShaderProperty, particleEmitter) == 0x190, "BSParticleShaderProperty::particleEmitter offset");
static_assert(sizeof(BSParticleShaderProperty) == 0x198, "BSParticleShaderProperty size");
