// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BShkbAnimationGraph_bcecb0, Generate, context, graph, source, generating, unk00, unk148, unk210, unk240: GUESS(low) STANDIN
// Graph_bcecb0, Unk00, Unk01, Unk02, Unk03, Run: GUESS(low) STANDIN
// Source_bcecb0, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13: GUESS(low) STANDIN
// Unk14, Unk15, Unk16, Unk17, Unk18, Unk19, Unk1A, Unk1B, Unk1C, Unk1D, Unk1E, Unk1F, Unk20, Unk21, Unk22, Unk23, Unk24, Unk25, Unk26, Unk27, GetCharacter: GUESS(low) STANDIN
// Context_bcecb0, fallback, unk08, Output_bcecb0, unk0C, unk10, unk14, Pass_bcecb0, owner, output, character, extraA, extraB, unk20: GUESS(low) STANDIN
// MemoryContextScope_bcecb0, saved, g_memoryContext_tls_0x768: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>

// The running thread's allocation context, read through the thread-local block.
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Switches the thread's allocation context for the length of a scope.
class MemoryContextScope_bcecb0
{
public:
    explicit MemoryContextScope_bcecb0(std::uint32_t context) : saved(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = context;
    }

    ~MemoryContextScope_bcecb0()
    {
        g_memoryContext_tls_0x768 = saved;
    }

private:
    std::uint32_t saved;
};

struct Output_bcecb0
{
    std::uint8_t unk00[0xC];
    std::uint32_t unk0C;
    std::uint32_t unk10;
    std::uint32_t unk14;
};

struct Context_bcecb0
{
    std::uint8_t unk00[0x80];
    Output_bcecb0* fallback;       // 80
};

struct Pass_bcecb0
{
    Pass_bcecb0(Context_bcecb0* owner, void* character, void* extraA, void* extraB);

    Context_bcecb0* owner;         // 00
    std::uint8_t unk08[0x10];
    Output_bcecb0* output;         // 18
    std::uint8_t unk20[0x30];
};

struct Graph_bcecb0
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Run(Pass_bcecb0* pass);  // 04
};

struct Source_bcecb0
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void* GetCharacter();  // 28
};

struct BShkbAnimationGraph_bcecb0
{
    bool Generate();  // compared: 0xbcecb0

    std::uint8_t unk00[0xC0];
    Context_bcecb0 context;        // C0
    std::uint8_t unk148[0xC0];
    Graph_bcecb0* graph;           // 208
    std::uint8_t unk210[0x28];
    Source_bcecb0* source;         // 238
    std::uint8_t unk240[0x4];
    bool generating;               // 244
};
