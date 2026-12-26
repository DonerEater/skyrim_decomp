// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MemoryManager_5fcf60, gMemoryManager_5fcf60, gMemoryManagerInitState_5fcf60, InitMemoryManager_5fcf60, StringField_5fcf60, Node_5fcf60, Function5fcf60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryManager_5fcf60 {
    void* Allocate(std::size_t size, std::uint32_t alignment, bool alignmentRequired);
};

extern MemoryManager_5fcf60 gMemoryManager_5fcf60;
extern std::int32_t gMemoryManagerInitState_5fcf60;
extern void InitMemoryManager_5fcf60(MemoryManager_5fcf60* manager, std::int32_t* initState);

struct StringField_5fcf60 {
    char* data;
    std::uint16_t length;
    std::uint16_t capacity;
    std::uint32_t reserved0C;

    explicit StringField_5fcf60(const char* text) : data(nullptr), length(0), capacity(0) {
        Set(text != nullptr ? text : "", 0);
    }

    bool Set(const char* text, std::uint32_t maxLength);
};
static_assert(sizeof(StringField_5fcf60) == 0x10, "StringField_5fcf60 size must be 0x10");

struct Node_5fcf60 {
    std::uint32_t kind;
    std::uint32_t reserved04;
    StringField_5fcf60 name;
    std::uint64_t reserved18;
    std::uint64_t field20;
    std::uint32_t field28;
    std::uint32_t reserved2C;
    void* userdata;
    std::uint64_t field38;
    std::uint64_t field40;
    Node_5fcf60* next;

    static void* operator new(std::size_t size) {
        if (gMemoryManagerInitState_5fcf60 != 2) {
            InitMemoryManager_5fcf60(&gMemoryManager_5fcf60, &gMemoryManagerInitState_5fcf60);
        }
        return gMemoryManager_5fcf60.Allocate(size, 0, false);
    }

    Node_5fcf60(std::uint32_t nodeKind, const char* text, void* userPtr)
        : kind(nodeKind),
          name(text),
          field20(0),
          field28(0),
          userdata(userPtr),
          field38(0),
          field40(0),
          next(nullptr) {}
};
static_assert(sizeof(Node_5fcf60) == 0x50, "Node_5fcf60 size must be 0x50");

Node_5fcf60* Function5fcf60(
    std::uint32_t kind, const char* text, void* userdata, Node_5fcf60** listHead);
