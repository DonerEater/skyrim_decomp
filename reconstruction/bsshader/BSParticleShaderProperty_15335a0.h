// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names and author-permitted sibling names through MessageHandler_fdca20.h and NiTransformData_f70c60.h).
// Code origin: original reconstruction from the pinned image listing; the array comes from MessageHandler_fdca20.h and the pointer from NiTransformData_f70c60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleShaderProperty, BSParticleShaderEmitter, particleEmitters, particleEmitter, property, emitterType, kSnow, kRain, particleCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator, Find, Erase, kNotFound: from skyrim/controls/MessageHandler_fdca20.h, labelled there
// NiRefObject, NiPointer: from gamebryo/nimain/NiTransformData_f70c60.h, labelled there
// RemoveEmitter, EmitterType, a_emitter, unk000, unk168: GUESS(low); named for what the body does
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiTransformData_f70c60.h"
#include "skyrim/controls/MessageHandler_fdca20.h"

class BSParticleShaderProperty;

// The kinds of emitter the function tells apart.
enum EmitterType : std::uint16_t
{
    kSnow = 3,
    kRain = 4
};

class BSParticleShaderEmitter : public NiRefObject
{
public:
    BSParticleShaderProperty* property;  // 10
    EmitterType emitterType;             // 18
    std::uint16_t particleCount;         // 1A
};
static_assert(offsetof(BSParticleShaderEmitter, emitterType) == 0x18, "emitterType offset");

class BSParticleShaderProperty
{
public:
    void RemoveEmitter(BSParticleShaderEmitter* a_emitter);  // compared: 0x15335a0

    std::uint8_t unk000[0x150];                                                            // 000
    BSTArray<NiPointer<BSParticleShaderEmitter>, BSTArrayHeapAllocator> particleEmitters;  // 150
    std::uint8_t unk168[0x28];                                                             // 168
    BSParticleShaderEmitter* particleEmitter;                                              // 190
};
static_assert(offsetof(BSParticleShaderProperty, particleEmitters) == 0x150, "particleEmitters offset");
static_assert(sizeof(BSParticleShaderProperty) == 0x198, "BSParticleShaderProperty size");
