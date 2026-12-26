// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSDecalNode, decals, isSkinned: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode, NiNode::NiNode: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayHeapAllocator::BSTArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayHeapAllocator, BSTArrayBase, BSTArray, BSTArray::~BSTArray, _data, _capacity, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::BSTArrayBase: GUESS(low)
// BSTempEffect, NiPointer, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings, GetSingleton, skinnedDecalNode, decalNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk110, pad0C, pad04: GUESS(low)
// a_arrBufLen, a_name: GUESS(low) STANDIN; placeholder names
// NiAVObject, SetName, T: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

class BSTempEffect;

class BSFixedString
{
public:
    const char* _data;  // 00
};

class NiAVObject
{
public:
    virtual ~NiAVObject();
    void SetName(const BSFixedString& a_name);

    std::uint8_t unk08[0x108];  // 08
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    explicit NiNode(std::uint16_t a_arrBufLen);
    ~NiNode() override;

    std::uint8_t unk110[0x18];  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

template <class T>
class NiPointer
{
public:
    T* _ptr;  // 00
};

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t pad0C;      // 0C
};

class BSTArrayBase
{
public:
    BSTArrayBase();
    // Nothing to release at this level.
    ~BSTArrayBase() {}

    std::uint32_t _size;  // 00
    std::uint32_t pad04;  // 04
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    BSTArray() {}
    ~BSTArray();
};

class FixedStrings
{
public:
    static FixedStrings* GetSingleton();

    std::uint64_t   unk00;  // 00
    std::uint64_t   unk08;  // 08
    std::uint64_t   unk10;  // 10
    std::uint64_t   unk18;  // 18
    std::uint64_t   unk20;  // 20
    std::uint64_t   unk28;  // 28
    std::uint64_t   unk30;  // 30
    std::uint64_t   unk38;  // 38
    std::uint64_t   unk40;  // 40
    std::uint64_t   unk48;  // 48
    std::uint64_t   unk50;  // 50
    std::uint64_t   unk58;  // 58
    std::uint64_t   unk60;  // 60
    std::uint64_t   unk68;  // 68
    std::uint64_t   unk70;  // 70
    BSFixedString   skinnedDecalNode;  // 78
    BSFixedString   decalNode;         // 80
};
static_assert(offsetof(FixedStrings, skinnedDecalNode) == 0x78, "FixedStrings::skinnedDecalNode offset");
static_assert(offsetof(FixedStrings, decalNode) == 0x80, "FixedStrings::decalNode offset");

class BGSDecalNode : public NiNode
{
public:
    BGSDecalNode();

    BSTArray<NiPointer<BSTempEffect>> decals;  // 128
    bool                              isSkinned;  // 140
};
static_assert(sizeof(BGSDecalNode) == 0x148, "BGSDecalNode size");
static_assert(offsetof(BGSDecalNode, isSkinned) == 0x140, "isSkinned offset");
