// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function572070, String_572070, ArrayAlloc_572070, ArraySize_572070, IdArray_572070, Payload_572070, TextArg_572070, Item_572070, Owner_572070, RequestManager_572070, g_tag_18eecf8, g_requests_32049c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct String_572070 {
    ~String_572070();
    void Set(const char* value, std::uint32_t length);

    char* data;
    std::uint16_t length;
    std::uint16_t capacity;
};
static_assert(sizeof(String_572070) == 0x10, "String_572070 size");

struct ArrayAlloc_572070 {
    ~ArrayAlloc_572070();
    void Deallocate();

    std::uint32_t* data;
    std::uint32_t capacity;
};
static_assert(sizeof(ArrayAlloc_572070) == 0x10, "ArrayAlloc_572070 size");

struct ArraySize_572070 {
    ~ArraySize_572070();

    std::uint32_t size;
};

struct IdArray_572070 : public ArrayAlloc_572070 {
    ~IdArray_572070()
    {
        if (data != nullptr) {
            Deallocate();
            count.size = 0;
        }
    }

    ArraySize_572070 count;
};
static_assert(sizeof(IdArray_572070) == 0x18, "IdArray_572070 size");

struct Payload_572070 {
    Payload_572070();
    void AddItem(std::uint32_t itemId);

    String_572070 primary00;
    String_572070 secondary10;
    bool flag20;
    IdArray_572070 ids28;
};
static_assert(offsetof(Payload_572070, flag20) == 0x20, "Payload_572070 flag20 offset");
static_assert(offsetof(Payload_572070, ids28) == 0x28, "Payload_572070 ids28 offset");
static_assert(sizeof(Payload_572070) == 0x40, "Payload_572070 size");

struct TextArg_572070 {
    bool IsManaged() const { return ((flags08 >> 6) & 1) != 0; }

    const char* GetText() const
    {
        return IsManaged()
                   ? *reinterpret_cast<const char* const*>(data10)
                   : reinterpret_cast<const char*>(data10);
    }

    std::uint64_t unk00;
    std::uint32_t flags08;
    const void* data10;
};
static_assert(offsetof(TextArg_572070, flags08) == 0x08, "TextArg_572070 flags08 offset");
static_assert(offsetof(TextArg_572070, data10) == 0x10, "TextArg_572070 data10 offset");

struct Item_572070 {
    std::uint32_t id00;
    std::uint8_t unk04[0x3C];
};
static_assert(sizeof(Item_572070) == 0x40, "Item_572070 size");

struct Owner_572070 {
    void LogTag(const char* tag);
    void OnError(std::uint32_t code);

    std::uint8_t unk00[0xB0];
    Item_572070* itemsB0;
    std::uint64_t unkB8;
    std::uint32_t countC0;
};
static_assert(offsetof(Owner_572070, itemsB0) == 0xB0, "Owner_572070 itemsB0 offset");
static_assert(offsetof(Owner_572070, countC0) == 0xC0, "Owner_572070 countC0 offset");

struct RequestManager_572070 {
    std::int64_t Send(std::uint32_t requestKind, Payload_572070* payload);
};

extern const char g_tag_18eecf8[];
extern RequestManager_572070* g_requests_32049c0;

void Function572070(Owner_572070* self, const TextArg_572070* textArg, bool flag);  // compared: 0x572070
