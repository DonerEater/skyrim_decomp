// Source exposure: mixed (this project's unit for 0xe0c400; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Allocatore0c240, Streame0c240, ResourceIde0c240, Resourcee0c240, LoadDatae0c240, Loge0c240: GUESS(low) STANDIN
// Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Alloc, a_size, a_info, a_value, value, a_unk1, Release, Read, a_stream, a_id, a_allocator, unk00, id, unk1C, AddResource, a_resource, allocator, ReadU16, log, loadData, unk40, g_text1a3d130, LogMessaged2b8b0, a_log, a_format, Functione0c240, resource, a_other, Functiond7da90, unk08, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Allocatore0c240
{
public:
    virtual void  Unk00();
    virtual void  Unk01();
    virtual void  Unk02();
    virtual void  Unk03();
    virtual void  Unk04();
    virtual void  Unk05();
    virtual void  Unk06();
    virtual void  Unk07();
    virtual void  Unk08();
    virtual void  Unk09();
    virtual void* Alloc(std::size_t a_size, void* a_info);  // 0A
};

class Streame0c240;

// guess: the number of a resource. It is handed over by address, so the type is not a plain number: it copies and destroys by its own members.
struct ResourceIde0c240
{
    explicit ResourceIde0c240(std::uint32_t a_value) :
        value(a_value)
    {
    }
    ResourceIde0c240(const ResourceIde0c240& a_other) :
        value(a_other.value)
    {
    }
    ~ResourceIde0c240() {}

    std::uint32_t value;  // 00
};

// guess: a resource that the tag makes.
class Resourcee0c240
{
public:
    explicit Resourcee0c240(void* a_unk1);  // callee at 0xd5a700

    void Release();                                               // callee at 0xd07fb0
    void Read(Streame0c240* a_stream, ResourceIde0c240 a_id);  // callee at 0xd64a60

    static void* operator new(std::size_t a_size, Allocatore0c240* a_allocator) { return a_allocator->Alloc(a_size, nullptr); }
    static void  operator delete(void*, Allocatore0c240*) {}

    std::uint64_t    unk00[3];   // 00
    ResourceIde0c240 id;         // 18
    std::uint32_t    unk1C[17];  // 1C
};

// guess: what the tags of a file are loaded into.
class LoadDatae0c240
{
public:
    void Functiond7da90(ResourceIde0c240 a_id, Resourcee0c240* a_resource);

    // guess: gives the resource its number and adds it.
    void AddResource(const ResourceIde0c240& a_id, Resourcee0c240* a_resource)
    {
        a_resource->id = a_id;
        Functiond7da90(a_id, a_resource);
    }

    std::uint64_t    unk00[7];   // 00
    Allocatore0c240* allocator;  // 38
};

// guess: where the messages of a load go; its members are not worked out.
struct Loge0c240
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

class Streame0c240
{
public:
    std::uint16_t ReadU16();                                        // callee at 0xd4faa0

    std::uint64_t   unk00[4];  // 00
    Loge0c240       log;       // 20
    LoadDatae0c240* loadData;  // 38
    void*           unk40;     // 40
};

// guess: the message's format; its text is not reproduced.
extern const char g_text1a3d130[];

void LogMessaged2b8b0(Loge0c240* a_log, const char* a_format, ...);
void Functione0c240(Streame0c240* a_stream);
