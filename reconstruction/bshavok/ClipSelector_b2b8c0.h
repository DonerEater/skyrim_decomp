// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_b2b8c0, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, BufFree, gAllocator_b2b8c0, FreeBuffer_b2b8c0, Bool_b2b8c0, TypeClass_b2b8c0, gClipGeneratorClass_b2b8c0, ClassRegistry_b2b8c0, RegistryHolder_b2b8c0, gRegistryHolder_b2b8c0, ClipContext_b2b8c0, ClipNode_b2b8c0, ActiveNode_b2b8c0, ActiveNodeArray_b2b8c0, CollectActiveNodes_b2b8c0, ClipSelector_b2b8c0, IsSuperClass, GetClassForObject, GetRegistry, Process, UpdateClips, value, fieldB8, index70, flags73, binding88, node50, ctx60, data, size, capacityAndFlags, graph80, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk58, unk60, unk68, unk72, unk74, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0: GUESS(low)
#pragma once

#include <cstdint>

class Allocator_b2b8c0
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);
};

extern Allocator_b2b8c0 gAllocator_b2b8c0;

// Releases an array buffer through the given allocator interface.
inline void FreeBuffer_b2b8c0(Allocator_b2b8c0& a_alloc, void* a_ptr, std::int32_t a_numBytes)
{
    a_alloc.BufFree(a_ptr, a_numBytes);
}

struct Bool_b2b8c0
{
    // Constructs a boolean wrapper.
    Bool_b2b8c0() : value(0) {}

    std::uint8_t value;  // 00
};

struct TypeClass_b2b8c0
{
    Bool_b2b8c0 IsSuperClass(const void* a_other) const;
};

extern TypeClass_b2b8c0 gClipGeneratorClass_b2b8c0;

class ClassRegistry_b2b8c0
{
public:
    virtual void        Unk_00();                              // 00
    virtual void        Unk_01();                              // 08
    virtual void        Unk_02();                              // 10
    virtual void        Unk_03();                              // 18
    virtual const void* GetClassForObject(const void* a_obj);  // 20
};

class RegistryHolder_b2b8c0
{
public:
    virtual void                  Unk_00();       // 00
    virtual void                  Unk_01();       // 08
    virtual void                  Unk_02();       // 10
    virtual void                  Unk_03();       // 18
    virtual void                  Unk_04();       // 20
    virtual ClassRegistry_b2b8c0* GetRegistry();  // 28
};

extern RegistryHolder_b2b8c0* gRegistryHolder_b2b8c0;

struct ClipContext_b2b8c0
{
    std::uint64_t unk00;    // 00
    std::uint64_t unk08;    // 08
    std::uint64_t unk10;    // 10
    std::uint64_t unk18;    // 18
    std::uint64_t unk20;    // 20
    std::uint64_t unk28;    // 28
    std::uint64_t unk30;    // 30
    std::uint64_t unk38;    // 38
    std::uint64_t unk40;    // 40
    std::uint64_t unk48;    // 48
    std::uint64_t unk50;    // 50
    std::uint64_t unk58;    // 58
    std::uint64_t unk60;    // 60
    std::uint64_t unk68;    // 68
    std::uint64_t unk70;    // 70
    std::uint64_t unk78;    // 78
    std::uint64_t unk80;    // 80
    std::uint64_t unk88;    // 88
    std::uint64_t unk90;    // 90
    std::uint64_t unk98;    // 98
    std::uint64_t unkA0;    // A0
    std::uint64_t unkA8;    // A8
    std::uint64_t unkB0;    // B0
    void*         fieldB8;  // B8
};

struct ClipNode_b2b8c0
{
    void Process(void* a_arg, void* a_extra);

    std::uint64_t unk00;      // 00
    std::uint64_t unk08;      // 08
    std::uint64_t unk10;      // 10
    std::uint64_t unk18;      // 18
    std::uint64_t unk20;      // 20
    std::uint64_t unk28;      // 28
    std::uint64_t unk30;      // 30
    std::uint64_t unk38;      // 38
    std::uint64_t unk40;      // 40
    std::uint64_t unk48;      // 48
    std::uint64_t unk50;      // 50
    std::uint64_t unk58;      // 58
    std::uint64_t unk60;      // 60
    std::uint64_t unk68;      // 68
    std::int16_t  index70;    // 70
    std::uint8_t  unk72;      // 72
    std::uint8_t  flags73;    // 73
    std::uint32_t unk74;      // 74
    std::uint64_t unk78;      // 78
    std::uint64_t unk80;      // 80
    void*         binding88;  // 88
};

struct ActiveNode_b2b8c0
{
    std::uint64_t       unk00;   // 00
    std::uint64_t       unk08;   // 08
    std::uint64_t       unk10;   // 10
    std::uint64_t       unk18;   // 18
    std::uint64_t       unk20;   // 20
    std::uint64_t       unk28;   // 28
    std::uint64_t       unk30;   // 30
    std::uint64_t       unk38;   // 38
    std::uint64_t       unk40;   // 40
    std::uint64_t       unk48;   // 48
    ClipNode_b2b8c0*    node50;  // 50
    std::uint64_t       unk58;   // 58
    ClipContext_b2b8c0* ctx60;   // 60
    std::uint64_t       unk68;   // 68
    std::uint64_t       unk70;   // 70
    std::uint64_t       unk78;   // 78
    std::uint64_t       unk80;   // 80
    std::uint64_t       unk88;   // 88
};

struct ActiveNodeArray_b2b8c0
{
    // Constructs an empty non-owning active-node array.
    ActiveNodeArray_b2b8c0() : data(nullptr), size(0), capacityAndFlags(static_cast<std::int32_t>(0x80000000U)) {}

    ActiveNode_b2b8c0* data;              // 00
    std::int32_t       size;              // 08
    std::int32_t       capacityAndFlags;  // 0C
};

struct ClipSelector_b2b8c0;

void CollectActiveNodes_b2b8c0(void* a_graph, ClipSelector_b2b8c0* a_self, std::int32_t a_mode, ActiveNodeArray_b2b8c0* a_outNodes, void* a_filter);

struct ClipSelector_b2b8c0
{
    // Collects active clip generator nodes and processes uninitialized clips.
    void UpdateClips(void* a_arg);

    std::uint64_t unk00;    // 00
    std::uint64_t unk08;    // 08
    std::uint64_t unk10;    // 10
    std::uint64_t unk18;    // 18
    std::uint64_t unk20;    // 20
    std::uint64_t unk28;    // 28
    std::uint64_t unk30;    // 30
    std::uint64_t unk38;    // 38
    std::uint64_t unk40;    // 40
    std::uint64_t unk48;    // 48
    std::uint64_t unk50;    // 50
    std::uint64_t unk58;    // 58
    std::uint64_t unk60;    // 60
    std::uint64_t unk68;    // 68
    std::uint64_t unk70;    // 70
    std::uint64_t unk78;    // 78
    void*         graph80;  // 80
};
