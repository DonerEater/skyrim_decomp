// Source exposure: mixed (community declarations; the executable's RTTI; CrashLogger PDB names; the contributor-owned pack; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original; the listing, the executable's RTTI and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGrassShaderProperty: EXE_RTTI
// BSGrassShaderProperty::~BSGrassShaderProperty, BSShaderProperty::RenderPassArray::Clear: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShaderProperty, BSShaderProperty::~BSShaderProperty, BSShaderProperty::RenderPassArray, BSLightingShaderProperty, BSLightingShaderProperty::~BSLightingShaderProperty, BSFixedString, BSFixedString::~BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Free, BSTArrayHeapAllocator::pad0C, BSTArrayHeapAllocator::~BSTArrayHeapAllocator, BSTArrayBase::pad04, BSTArrayBase::~BSTArrayBase, BSTArray::~BSTArray: GUESS(low); the array release follows unmapped/leaves/ArrayLeaf325320.cpp in this repository
// BSShaderProperty::unk08, BSLightingShaderProperty::unk88, BSFixedString::data, RenderPassArray::~RenderPassArray, RenderPassArray::passList, BSGrassShaderProperty::unk160, BSGrassShaderProperty::unk178, BSGrassShaderProperty::unk180, BSGrassShaderProperty::unk198, BSGrassShaderProperty::unk1B0, BSGrassShaderProperty::unk1C0, BSGrassShaderProperty::unk1C8: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14001dcd0.cpp:36 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

struct BSTArrayHeapAllocator
{
    ~BSTArrayHeapAllocator();  // out of line
    void Free();

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
};

struct BSTArrayBase
{
    ~BSTArrayBase();  // out of line

    std::uint32_t size;   // 00
    std::uint32_t pad04;  // 04
};

template <class T>
struct BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
    ~BSTArray()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class BSFixedString
{
public:
    ~BSFixedString();  // out of line

    const char* data;  // 00
};

class BSShaderProperty
{
public:
    class RenderPassArray
    {
    public:
        ~RenderPassArray() { Clear(); }

        void Clear();  // out of line

        void* passList;  // 00
    };
    static_assert(sizeof(RenderPassArray) == 0x8, "RenderPassArray size");

    virtual ~BSShaderProperty();  // out of line

    std::uint8_t unk08[0x80];  // 08
};
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    ~BSLightingShaderProperty() override;  // out of line

    std::uint8_t unk88[0xD8];  // 088
};
static_assert(sizeof(BSLightingShaderProperty) == 0x160, "BSLightingShaderProperty size");

class BSGrassShaderProperty : public BSLightingShaderProperty
{
public:
    ~BSGrassShaderProperty() override;

    BSTArray<void*> unk160;   // 160
    BSFixedString unk178;     // 178
    std::uint8_t unk180[0x18];  // 180
    BSTArray<void*> unk198;   // 198
    std::uint8_t unk1B0[0x10];  // 1B0
    RenderPassArray unk1C0;   // 1C0
    std::uint64_t unk1C8;     // 1C8
};
static_assert(sizeof(BSGrassShaderProperty) == 0x1D0, "BSGrassShaderProperty size");
