// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScrapHeap_14db3c0, FixedString_14db3c0, Array_14db3c0, Tail_14db3c0, Node_14db3c0, Owner_14db3c0, GetDefaultNameA_545380, GetDefaultNameB_17eed0, Function14db3c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ScrapHeap_14db3c0 {
    void Deallocate(void* ptr);
};

struct FixedString_14db3c0 {
    ~FixedString_14db3c0();
    void Copy(const FixedString_14db3c0* other);

    const char* data00;
};
static_assert(sizeof(FixedString_14db3c0) == 0x08, "FixedString_14db3c0 size");

struct Array_14db3c0 {
    ~Array_14db3c0();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(Array_14db3c0) == 0x20, "Array_14db3c0 size");

struct Tail_14db3c0 {
    ~Tail_14db3c0();

    std::uint64_t unk00;
};

struct Node_14db3c0 {
    static void operator delete(void* ptr)
    {
        if (ptr != nullptr) {
            void* const block = static_cast<char*>(ptr) - sizeof(ScrapHeap_14db3c0*);
            ScrapHeap_14db3c0* const heap = *static_cast<ScrapHeap_14db3c0**>(block);
            heap->Deallocate(block);
        }
    }

    FixedString_14db3c0 str00;
    FixedString_14db3c0 str08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    Array_14db3c0 arr20;
    Array_14db3c0 arr40;
    Array_14db3c0 arr60;
    Array_14db3c0 arr80;
    Tail_14db3c0 tailA0;
};
static_assert(offsetof(Node_14db3c0, str08) == 0x08, "Node_14db3c0 str08 offset");
static_assert(offsetof(Node_14db3c0, arr20) == 0x20, "Node_14db3c0 arr20 offset");
static_assert(offsetof(Node_14db3c0, arr40) == 0x40, "Node_14db3c0 arr40 offset");
static_assert(offsetof(Node_14db3c0, arr60) == 0x60, "Node_14db3c0 arr60 offset");
static_assert(offsetof(Node_14db3c0, arr80) == 0x80, "Node_14db3c0 arr80 offset");
static_assert(offsetof(Node_14db3c0, tailA0) == 0xA0, "Node_14db3c0 tailA0 offset");

struct Owner_14db3c0 {
    std::uint64_t unk00;
    FixedString_14db3c0 name08;
    Node_14db3c0* first10;
    Node_14db3c0* second18;
    FixedString_14db3c0 name20;
    FixedString_14db3c0 name28;
    std::uint32_t field30;
};
static_assert(offsetof(Owner_14db3c0, name08) == 0x08, "Owner_14db3c0 name08 offset");
static_assert(offsetof(Owner_14db3c0, first10) == 0x10, "Owner_14db3c0 first10 offset");
static_assert(offsetof(Owner_14db3c0, second18) == 0x18, "Owner_14db3c0 second18 offset");
static_assert(offsetof(Owner_14db3c0, name20) == 0x20, "Owner_14db3c0 name20 offset");
static_assert(offsetof(Owner_14db3c0, name28) == 0x28, "Owner_14db3c0 name28 offset");
static_assert(offsetof(Owner_14db3c0, field30) == 0x30, "Owner_14db3c0 field30 offset");

const FixedString_14db3c0* GetDefaultNameA_545380();
const FixedString_14db3c0* GetDefaultNameB_17eed0();

void Function14db3c0(Owner_14db3c0* self);  // compared: 0x14db3c0
