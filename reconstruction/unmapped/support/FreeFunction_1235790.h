// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the Info_1235790 layout follows sibling reconstruction/unmapped/support/FreeFunction_12356c0.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Function1235790, Vec3_1235790, Vec4_1235790, Info_1235790, Filter_1235790, Owner_1235790, Selector_1235790, PrepareInfo_1235790, GetFilter_1235790, CommitSelection_1235790, Slot00, Select, x, y, z, w, unk00, unk08, unk10, vec04, row10, row20, row30, vec40: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

// Three-component floating-point vector zero-initialized on construction.
struct Vec3_1235790
{
    float x;  // 0x00
    float y;  // 0x04
    float z;  // 0x08

    // Zero-initializes the vector components.
    Vec3_1235790()
        : x(0.0f)
        , y(0.0f)
        , z(0.0f)
    {
    }
};
static_assert(sizeof(Vec3_1235790) == 12, "Vec3_1235790 size");

// Sixteen-byte-aligned four-component floating-point vector zero-initialized on construction.
struct alignas(16) Vec4_1235790
{
    float x;  // 0x00
    float y;  // 0x04
    float z;  // 0x08
    float w;  // 0x0C

    // Zero-initializes the aligned vector components.
    Vec4_1235790()
        : x(0.0f)
        , y(0.0f)
        , z(0.0f)
        , w(0.0f)
    {
    }
};
static_assert(sizeof(Vec4_1235790) == 16, "Vec4_1235790 size");

// Query descriptor populated by PrepareInfo_1235790 before selector evaluation.
struct Info_1235790
{
    std::uint32_t unk00;  // 0x00
    Vec3_1235790  vec04;  // 0x04
    Vec4_1235790  row10;  // 0x10
    Vec4_1235790  row20;  // 0x20
    Vec4_1235790  row30;  // 0x30
    Vec3_1235790  vec40;  // 0x40

    // Leaves unk00 uninitialized and zero-initializes all vector fields.
    Info_1235790()
        : vec04()
        , row10()
        , row20()
        , row30()
        , vec40()
    {
    }
};
static_assert(offsetof(Info_1235790, vec04) == 0x04, "Info_1235790::vec04 offset");
static_assert(offsetof(Info_1235790, row10) == 0x10, "Info_1235790::row10 offset");
static_assert(offsetof(Info_1235790, row20) == 0x20, "Info_1235790::row20 offset");
static_assert(offsetof(Info_1235790, row30) == 0x30, "Info_1235790::row30 offset");
static_assert(offsetof(Info_1235790, vec40) == 0x40, "Info_1235790::vec40 offset");

struct Filter_1235790;

// Owning context holding two pointers forwarded to CommitSelection_1235790 on success.
struct Owner_1235790
{
    std::uint64_t unk00;  // 0x00
    void*         unk08;  // 0x08
    void*         unk10;  // 0x10
};
static_assert(offsetof(Owner_1235790, unk08) == 0x08, "Owner_1235790::unk08 offset");
static_assert(offsetof(Owner_1235790, unk10) == 0x10, "Owner_1235790::unk10 offset");

// Polymorphic selector interface evaluated against the prepared Info_1235790.
struct Selector_1235790
{
    virtual void Slot00() = 0;                                                                   // 00
    virtual bool Select(const Info_1235790* a_info, Filter_1235790* a_filter, void* a_arg3) = 0; // 01
};

// Populates a_info from a_self and reports whether preparation succeeded.
bool PrepareInfo_1235790(Owner_1235790* a_self, Info_1235790* a_info);  // callee at 0x12365f0

// Returns the global filter used for selector evaluation.
Filter_1235790* GetFilter_1235790();  // callee at 0x1236cd0

// Applies the accepted selection using the target state and owner context fields.
void CommitSelection_1235790(void* a_arg4, void* a_arg3, void* a_unk10, void* a_unk08);  // callee at 0x1218bc0

// Prepares query info, evaluates selector->Select, and commits the selection on success.
bool Function1235790(Owner_1235790* a_self, Selector_1235790* a_selector, void* a_arg3, void* a_arg4);  // compared: 0x1235790
