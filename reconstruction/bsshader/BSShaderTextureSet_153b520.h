// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; sibling sources through AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiObject, BSTextureSet, BSShaderTextureSet, BSShaderTextureSet::textures, BSFixedString, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderTextureSet::textures as BSFixedString: OBSERVED; the nine entries are built and destroyed by the fixed string's own functions
// MemoryManager: from bscore/MemoryManager.h, labelled there; AutoMemContext: from bscore/AutoMemContext.h, labelled there
// Create, _data, refCount, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

class BSFixedString
{
public:
    BSFixedString();   // callee at 0x19a7d0
    ~BSFixedString();  // callee at 0xeb1100

    const char* _data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class NiObject : public NiRefObject
{
public:
    NiObject();  // callee at 0xedcbc0
    ~NiObject() override;
};

class BSTextureSet : public NiObject
{
};
static_assert(sizeof(BSTextureSet) == 0x10, "BSTextureSet size");

class BSShaderTextureSet : public BSTextureSet
{
public:
    static BSShaderTextureSet* Create();  // compared: 0x153b520

    // Texture sets come from the engine's memory manager.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSFixedString textures[9];  // 10
};
static_assert(sizeof(BSShaderTextureSet) == 0x58, "BSShaderTextureSet size");
