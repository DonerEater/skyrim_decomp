// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x7340e0.
// MemMgr_7340e0, g_memMgr_7340e0, g_memInit_7340e0, Arg_7340e0, Node_7340e0, List_7340e0, Function7340e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr_7340e0 {
    void Init(std::uint32_t* a_state);
    void* Alloc(std::size_t a_size, std::uint32_t a_align, bool a_aligned);
};

extern MemMgr_7340e0 g_memMgr_7340e0;
extern std::uint32_t g_memInit_7340e0;

struct Arg_7340e0;

struct Node_7340e0 {
    Node_7340e0() :
        next00(nullptr),
        q08(0),
        q10(0),
        d18(1u),
        q20(0),
        q28(0),
        d30(0x10000u),
        b34(0u),
        q38(0),
        b40(0u)
    {}

    static void* operator new(std::size_t a_size)
    {
        if (g_memInit_7340e0 != 2u) {
            g_memMgr_7340e0.Init(&g_memInit_7340e0);
        }
        return g_memMgr_7340e0.Alloc(a_size, 0u, false);
    }

    static void operator delete(void* a_ptr);

    void InitNode(const Arg_7340e0* a_arg);

    Node_7340e0* next00;
    std::uint64_t q08;
    std::uint64_t q10;
    std::uint32_t d18;
    std::uint64_t q20;
    std::uint64_t q28;
    std::uint32_t d30;
    std::uint8_t b34;
    std::uint64_t q38;
    std::uint8_t b40;
};
static_assert(offsetof(Node_7340e0, d18) == 0x18, "Node_7340e0::d18 offset");
static_assert(offsetof(Node_7340e0, d30) == 0x30, "Node_7340e0::d30 offset");
static_assert(offsetof(Node_7340e0, b34) == 0x34, "Node_7340e0::b34 offset");
static_assert(offsetof(Node_7340e0, q38) == 0x38, "Node_7340e0::q38 offset");
static_assert(offsetof(Node_7340e0, b40) == 0x40, "Node_7340e0::b40 offset");
static_assert(sizeof(Node_7340e0) == 0x48, "Node_7340e0 size");

struct List_7340e0 {
    Node_7340e0* head00;
};

/// Allocates and initializes a_count nodes using a_arg and prepends them to a_self->head00.
void Function7340e0(List_7340e0* a_self, std::uint32_t a_count, const Arg_7340e0* a_arg);  // compared: 0x7340e0
