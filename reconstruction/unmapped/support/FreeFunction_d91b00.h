// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond91b00, Heap_d91b00, String_d91b00, RectF_d91b00, ResourceId_d91b00, ResourceBase_d91b00, CharacterDefBase_d91b00, EditTextDef_d91b00, Logger_d91b00, LoadData_d91b00, LoadProcess_d91b00, TagInfo_d91b00, g_logFmt_d91b00, ReadU16_d91b00, LogTag_d91b00, ReadEditText_d91b00, AddResource_d91b00, ReleaseResource_d91b00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Scaleform heap allocator providing slot 10 (+0x50) Alloc.
struct Heap_d91b00 {
    virtual void Vfn00();
    virtual void Vfn08();
    virtual void Vfn10();
    virtual void Vfn18();
    virtual void Vfn20();
    virtual void Vfn28();
    virtual void Vfn30();
    virtual void Vfn38();
    virtual void Vfn40();
    virtual void Vfn48();
    virtual void* Alloc(std::size_t size, const void* debugInfo);  // 0x50
};

// Eight-byte Scaleform string constructed via 0xcfd1b0.
struct String_d91b00 {
    String_d91b00();  // callee: 0xcfd1b0

    void* data;  // 0x00
};
static_assert(sizeof(String_d91b00) == 0x08, "String_d91b00 size");

// Four-float rectangle zero-initialized on construction and cleared in the body.
struct RectF_d91b00 {
    RectF_d91b00() : x1(0.0f), y1(0.0f), x2(0.0f), y2(0.0f) {}

    void Clear()
    {
        x1 = 0.0f;
        y1 = 0.0f;
        x2 = 0.0f;
        y2 = 0.0f;
    }

    float x1;  // 0x00
    float y1;  // 0x04
    float x2;  // 0x08
    float y2;  // 0x0c
};
static_assert(sizeof(RectF_d91b00) == 0x10, "RectF_d91b00 size");

// Reference-counted Scaleform resource base with vtable 0x1a2b938.
class ResourceBase_d91b00 {
public:
    ResourceBase_d91b00() : refCount(1), lib10(nullptr) {}
    virtual ~ResourceBase_d91b00();  // 0x00

    static void* operator new(std::size_t size, Heap_d91b00* heap)
    {
        return heap->Alloc(size, nullptr);
    }

    // volatile: reference count is updated via atomic operations across threads.
    volatile std::int32_t refCount;  // 0x08
    std::uint32_t unk0c;  // 0x0c
    void* lib10;  // 0x10
};
static_assert(sizeof(ResourceBase_d91b00) == 0x18, "ResourceBase_d91b00 size");

// Four-byte Scaleform resource identifier defaulting to invalid-id (0x40000).
struct ResourceId_d91b00 {
    ResourceId_d91b00() : id(0x40000U) {}

    std::uint32_t id;  // 0x00
};
static_assert(sizeof(ResourceId_d91b00) == 0x04, "ResourceId_d91b00 size");

// Character-definition base storing the default resource ID at offset 0x18.
class CharacterDefBase_d91b00 : public ResourceBase_d91b00 {
public:
    CharacterDefBase_d91b00() : resourceId18() {}

    ResourceId_d91b00 resourceId18;  // 0x18
    std::uint32_t unk1c;  // 0x1c
};
static_assert(sizeof(CharacterDefBase_d91b00) == 0x20, "CharacterDefBase_d91b00 size");

// 0x78-byte Scaleform edit-text definition with vtable 0x1a2f288.
class EditTextDef_d91b00 : public CharacterDefBase_d91b00 {
public:
    EditTextDef_d91b00()
        : unk20(0),
          unk28(0),
          unk30(0),
          textRect34(),
          scale44(1.0f),
          unk4c(0),
          unk50(0),
          unk54(0),
          unk58(0),
          unk5c(0),
          str60(),
          str68(),
          unk70(0),
          unk74(0)
    {
        flag4a = 0;
        flag49 = 0;
        flag48 = 0;
        flag4b = -1;
        textRect34.Clear();
    }

    ~EditTextDef_d91b00() override;  // 0x00

    std::uint32_t unk20;  // 0x20
    std::uint32_t unk24;  // 0x24
    std::uint64_t unk28;  // 0x28
    std::uint32_t unk30;  // 0x30
    RectF_d91b00 textRect34;  // 0x34
    float scale44;  // 0x44
    std::uint8_t flag48;  // 0x48
    std::uint8_t flag49;  // 0x49
    std::uint8_t flag4a;  // 0x4a
    std::int8_t flag4b;  // 0x4b
    std::uint32_t unk4c;  // 0x4c
    std::uint32_t unk50;  // 0x50
    std::uint32_t unk54;  // 0x54
    std::uint32_t unk58;  // 0x58
    std::uint32_t unk5c;  // 0x5c
    String_d91b00 str60;  // 0x60
    String_d91b00 str68;  // 0x68
    std::uint16_t unk70;  // 0x70
    std::uint16_t unk72;  // 0x72
    std::uint32_t unk74;  // 0x74
};
static_assert(offsetof(EditTextDef_d91b00, textRect34) == 0x34, "textRect34 offset");
static_assert(offsetof(EditTextDef_d91b00, scale44) == 0x44, "scale44 offset");
static_assert(offsetof(EditTextDef_d91b00, str60) == 0x60, "str60 offset");
static_assert(offsetof(EditTextDef_d91b00, str68) == 0x68, "str68 offset");
static_assert(sizeof(EditTextDef_d91b00) == 0x78, "EditTextDef_d91b00 size");

// Embedded logger member at offset 0x20 of LoadProcess_d91b00.
struct Logger_d91b00 {
    std::uint64_t unk00;  // 0x00
};

// Movie load-task data holding the allocator heap at offset 0x38.
struct LoadData_d91b00 {
    std::uint64_t unk00[7];  // 0x00
    Heap_d91b00* heap38;  // 0x38
};
static_assert(offsetof(LoadData_d91b00, heap38) == 0x38, "heap38 offset");

// Loader process holding logger at 0x20, load data at 0x38, and skip-add flag at 0x390.
struct LoadProcess_d91b00 {
    std::uint64_t unk00[4];  // 0x00
    Logger_d91b00 logger20;  // 0x20
    std::uint64_t unk28;  // 0x28
    std::uint64_t unk30;  // 0x30
    LoadData_d91b00* loadData38;  // 0x38
    std::uint64_t unk40[106];  // 0x40
    std::uint32_t skipAdd390;  // 0x390
};
static_assert(offsetof(LoadProcess_d91b00, logger20) == 0x20, "logger20 offset");
static_assert(offsetof(LoadProcess_d91b00, loadData38) == 0x38, "loadData38 offset");
static_assert(offsetof(LoadProcess_d91b00, skipAdd390) == 0x390, "skipAdd390 offset");

// Tag header carrying the tag type at offset 0x00.
struct TagInfo_d91b00 {
    std::uint32_t tagType;  // 0x00
};

extern const char g_logFmt_d91b00[];  // global: 0x1a30318

std::uint16_t ReadU16_d91b00(LoadProcess_d91b00* process);  // callee: 0xd4faa0
void LogTag_d91b00(Logger_d91b00* logger, const char* fmt, std::uint32_t id);  // callee: 0xd2b8b0
void ReadEditText_d91b00(EditTextDef_d91b00* def, LoadProcess_d91b00* process, std::uint32_t tagType);  // callee: 0xd982a0
void AddResource_d91b00(LoadData_d91b00* loadData, const std::uint32_t* id, EditTextDef_d91b00* def);  // callee: 0xd7da90
void ReleaseResource_d91b00(EditTextDef_d91b00* def);  // callee: 0xd07fb0

void Functiond91b00(LoadProcess_d91b00* process, const TagInfo_d91b00* tagInfo);  // compared: 0xd91b00
