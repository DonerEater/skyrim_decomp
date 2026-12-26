// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing; adapted from unmapped/support/FreeFunction_147fa30 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Function147fb60, Pair16_147fb60, Target_147fb60, Holder_147fb60, Factory_147fb60, Base00_147fb60, Base18_147fb60, ByteQueue_147fb60, Sub10A8_147fb60, Obj_147fb60, g_alloc_147fb60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

extern void* (*g_alloc_147fb60)(std::size_t size);  // global: 0x3356368

struct Pair16_147fb60 {
    std::uint64_t first;
    std::uint64_t second;
};
static_assert(sizeof(Pair16_147fb60) == 0x10, "Pair16_147fb60 size");

struct Target_147fb60 {
    void SetId(std::uint64_t id) { id78 = id; }

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    std::uint64_t unk70;
    std::uint64_t id78;
};
static_assert(offsetof(Target_147fb60, id78) == 0x78, "Target_147fb60::id78 offset");

struct Holder_147fb60 {
    ~Holder_147fb60();  // callee: 0x1461b90

    Target_147fb60* data;
    void (*release)(void* block);
};
static_assert(sizeof(Holder_147fb60) == 0x10, "Holder_147fb60 size");

struct Factory_147fb60 {
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual Holder_147fb60 MoveToHeap();  // slot 4 (+0x20)
};

struct Base00_147fb60 {
    Base00_147fb60() : unk08(0u), unk10(0u) {}
    virtual ~Base00_147fb60();  // callee: 0x1382630

    std::uint64_t unk08;
    std::uint16_t unk10;
};
static_assert(sizeof(Base00_147fb60) == 0x18, "Base00_147fb60 size");

struct Base18_147fb60 {
    Base18_147fb60();           // callee: 0x1390450
    virtual ~Base18_147fb60();  // callee: 0x130a2b0

    std::uint64_t id;
    void* unk10;
    void* unk18;
    void* unk20;
};
static_assert(sizeof(Base18_147fb60) == 0x28, "Base18_147fb60 size");
static_assert(offsetof(Base18_147fb60, id) == 0x08, "Base18_147fb60::id offset");

struct ByteQueue_147fb60 {
    ByteQueue_147fb60() : begin(nullptr), end(nullptr), cap(nullptr), byteCount(0u) {}
    ~ByteQueue_147fb60();  // callee: 0x1461830

    void* begin;
    void* end;
    void* cap;
    std::size_t byteCount;
    char storage[0x1000];
};
static_assert(offsetof(ByteQueue_147fb60, storage) == 0x20, "ByteQueue_147fb60::storage offset");
static_assert(sizeof(ByteQueue_147fb60) == 0x1020, "ByteQueue_147fb60 size");

struct Sub10A8_147fb60 {
    Sub10A8_147fb60();  // callee: 0x12ed570

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
};
static_assert(sizeof(Sub10A8_147fb60) == 0x28, "Sub10A8_147fb60 size");

struct Obj_147fb60 : Base00_147fb60, Base18_147fb60 {
    Obj_147fb60(
        void* p0,
        void* p1,
        void* p2,
        void* p3,
        Pair16_147fb60 pair,
        const std::uint64_t& p5,
        Factory_147fb60* factory)
        : field40(p0),
          field48(p1),
          field50(p2),
          field58(p3),
          pair60(pair),
          queue70(),
          field1090(p5),
          holder1098(factory->MoveToHeap()),
          sub10A8(),
          field10D0(pair60.second)
    {
        holder1098.data->SetId(id);
    }

    ~Obj_147fb60() override;

    void* field40;
    void* field48;
    void* field50;
    void* field58;
    Pair16_147fb60 pair60;
    ByteQueue_147fb60 queue70;
    std::uint64_t field1090;
    Holder_147fb60 holder1098;
    Sub10A8_147fb60 sub10A8;
    std::uint64_t field10D0;
};
static_assert(offsetof(Obj_147fb60, field40) == 0x40, "Obj_147fb60::field40 offset");
static_assert(offsetof(Obj_147fb60, pair60) == 0x60, "Obj_147fb60::pair60 offset");
static_assert(offsetof(Obj_147fb60, queue70) == 0x70, "Obj_147fb60::queue70 offset");
static_assert(offsetof(Obj_147fb60, field1090) == 0x1090, "Obj_147fb60::field1090 offset");
static_assert(offsetof(Obj_147fb60, holder1098) == 0x1098, "Obj_147fb60::holder1098 offset");
static_assert(offsetof(Obj_147fb60, sub10A8) == 0x10A8, "Obj_147fb60::sub10A8 offset");
static_assert(offsetof(Obj_147fb60, field10D0) == 0x10D0, "Obj_147fb60::field10D0 offset");
static_assert(sizeof(Obj_147fb60) == 0x10D8, "Obj_147fb60 size");

Obj_147fb60* Function147fb60(
    void* p0,
    void* p1,
    void* p2,
    void* p3,
    const Pair16_147fb60& pair,
    const std::uint64_t& p5,
    Factory_147fb60* factory);  // compared: 0x147fb60
