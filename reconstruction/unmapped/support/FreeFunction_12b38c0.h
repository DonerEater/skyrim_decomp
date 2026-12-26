// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryManager12b38c0, VirtualChild12b38c0, OwnedChild12b38c0, BufferOwner12b38c0,
// SubMember12b38c0, Base12b38c0, Derived12b38c0, InitMemoryManager12b38c0,
// ReleaseMemory12b38c0, g_memoryManager_12b38c0, g_memoryInitState_12b38c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryManager12b38c0 {
    std::uint8_t unk00[0x08];
};

extern MemoryManager12b38c0 g_memoryManager_12b38c0;
extern std::uint32_t g_memoryInitState_12b38c0;

void InitMemoryManager12b38c0(MemoryManager12b38c0* a_manager, std::uint32_t* a_initState);
void ReleaseMemory12b38c0(MemoryManager12b38c0* a_manager, void* a_ptr, bool a_aligned);

struct VirtualChild12b38c0 {
    virtual ~VirtualChild12b38c0();
};

struct OwnedChild12b38c0 {
    VirtualChild12b38c0* ptr00;

    ~OwnedChild12b38c0()
    {
        delete ptr00;
    }

    void Reset()
    {
        VirtualChild12b38c0* current = ptr00;
        if (current != nullptr) {
            ptr00 = nullptr;
            delete current;
        }
    }
};
static_assert(offsetof(OwnedChild12b38c0, ptr00) == 0x00, "OwnedChild12b38c0::ptr00");
static_assert(sizeof(OwnedChild12b38c0) == 0x08, "OwnedChild12b38c0 size");

struct BufferOwner12b38c0 {
    void* ptr00;
    std::uint8_t unk08[0x10];

    ~BufferOwner12b38c0()
    {
        void* const block = ptr00;
        if (block != nullptr) {
            if (g_memoryInitState_12b38c0 != 2u) {
                InitMemoryManager12b38c0(&g_memoryManager_12b38c0, &g_memoryInitState_12b38c0);
            }
            ReleaseMemory12b38c0(&g_memoryManager_12b38c0, block, false);
        }
    }
};
static_assert(offsetof(BufferOwner12b38c0, ptr00) == 0x00, "BufferOwner12b38c0::ptr00");
static_assert(sizeof(BufferOwner12b38c0) == 0x18, "BufferOwner12b38c0 size");

struct SubMember12b38c0 {
    std::uint8_t unk00[0x10];

    ~SubMember12b38c0();
};
static_assert(sizeof(SubMember12b38c0) == 0x10, "SubMember12b38c0 size");

struct Base12b38c0 {
    virtual ~Base12b38c0();

    std::uint8_t unk08[0x80];
};
static_assert(sizeof(Base12b38c0) == 0x88, "Base12b38c0 size");

struct Derived12b38c0 : Base12b38c0 {
    BufferOwner12b38c0 buffer88;
    OwnedChild12b38c0 childA0;
    SubMember12b38c0 firstA8;
    SubMember12b38c0 secondB8;

    // Resets the owned child, tears down submembers and heap buffer, and destroys the base object.
    ~Derived12b38c0() override;  // compared: 0x12b38c0
};
static_assert(offsetof(Derived12b38c0, buffer88) == 0x88, "Derived12b38c0::buffer88");
static_assert(offsetof(Derived12b38c0, childA0) == 0xA0, "Derived12b38c0::childA0");
static_assert(offsetof(Derived12b38c0, firstA8) == 0xA8, "Derived12b38c0::firstA8");
static_assert(offsetof(Derived12b38c0, secondB8) == 0xB8, "Derived12b38c0::secondB8");
static_assert(sizeof(Derived12b38c0) == 0xC8, "Derived12b38c0 size");
