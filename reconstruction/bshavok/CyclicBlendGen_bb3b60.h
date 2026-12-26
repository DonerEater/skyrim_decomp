// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemAlloc_bb3b60, Unk_00, Alloc, TlsData_bb3b60, unk00, allocator58, ClonedNode_bb3b60, unk4C, Node_bb3b60, flag42, BlendEffect_bb3b60, Construct, memSize, unk0A, flags58, Generator_bb3b60, GetClassType, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, CreateNode, Graph_bb3b60, CloneNode, ContextInner_bb3b60, graph58, Context_bb3b60, inner, CyclicBlendGen_bb3b60, Activate, child, unk58, unk78, unk7C, node90, unk98, effectA0, flagA8, gTlsIndex_bb3b60, gTlsGetValue_bb3b60, GetExpectedClass_bb3b60: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstdint>

class MemAlloc_bb3b60
{
public:
    virtual void Unk_00();
    virtual void* Alloc(std::int32_t a_size);
};

struct TlsData_bb3b60
{
    std::uint8_t unk00[0x58];     // 00
    MemAlloc_bb3b60* allocator58; // 58
};

struct ClonedNode_bb3b60
{
    std::uint8_t unk00[0x4C];  // 00
    std::int32_t unk4C;        // 4C
};

struct Node_bb3b60
{
    std::uint8_t unk00[0x42];  // 00
    std::uint8_t flag42;       // 42
};

struct BlendEffect_bb3b60
{
    BlendEffect_bb3b60* Construct();  // callee at 0xb1b5d0

    std::uint8_t unk00[0x08];  // 00
    std::uint16_t memSize;     // 08
    std::uint8_t unk0A[0x4E];  // 0A
    std::uint16_t flags58;     // 58
};

struct Graph_bb3b60;

class Generator_bb3b60
{
public:
    virtual void Unk_00();
    virtual void* GetClassType();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual Node_bb3b60* CreateNode(Graph_bb3b60* a_graph);
};

struct Graph_bb3b60
{
    ClonedNode_bb3b60* CloneNode(Generator_bb3b60* a_node);  // callee at 0xace3f0
};

struct ContextInner_bb3b60
{
    std::uint8_t unk00[0x58];  // 00
    Graph_bb3b60* graph58;     // 58
};

struct Context_bb3b60
{
    ContextInner_bb3b60* inner;  // 00
};

extern std::uint32_t gTlsIndex_bb3b60;
extern TlsData_bb3b60* (*gTlsGetValue_bb3b60)(std::uint32_t a_index);
void* GetExpectedClass_bb3b60();  // callee at 0xadd660

class CyclicBlendGen_bb3b60
{
public:
    void Activate(const Context_bb3b60& a_ctx);

    std::uint8_t unk00[0x50];      // 00
    Generator_bb3b60* child;       // 50
    std::uint8_t unk58[0x20];      // 58
    std::int32_t unk78;            // 78
    std::int32_t unk7C;            // 7C
    std::uint8_t unk80[0x10];      // 80
    Node_bb3b60* node90;           // 90
    std::uint8_t unk98[0x08];      // 98
    BlendEffect_bb3b60* effectA0;  // A0
    std::uint8_t flagA8;           // A8
};
