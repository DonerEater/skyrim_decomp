// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function5957b0, Payload_5957b0, Param_5957b0, FixedString_5957b0, Elem_5957b0, ArrayAlloc_5957b0, ArrayBase_5957b0, ElemArray_5957b0, MgrA_5957b0, MgrB_5957b0, g_mgrA_5957b0, g_mgrB_5957b0, Query_5957b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Payload_5957b0
{
    ~Payload_5957b0();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(Payload_5957b0) == 0x20, "Payload_5957b0 size");

struct Param_5957b0
{
    std::uint32_t  id;
    Payload_5957b0 payload;
};
static_assert(offsetof(Param_5957b0, payload) == 0x08, "Param_5957b0::payload offset");

struct FixedString_5957b0
{
    FixedString_5957b0() : data(nullptr) {}
    ~FixedString_5957b0();

    const char* data;
};

struct Elem_5957b0
{
    virtual ~Elem_5957b0();

    std::uint64_t unk08;
    std::uint8_t  unk10[0x298];
};
static_assert(sizeof(Elem_5957b0) == 0x2A8, "Elem_5957b0 size");

struct ArrayAlloc_5957b0
{
    ArrayAlloc_5957b0();
    ~ArrayAlloc_5957b0();
    void Deallocate();

    Elem_5957b0*  data;
    std::uint32_t capacity;
};
static_assert(sizeof(ArrayAlloc_5957b0) == 0x10, "ArrayAlloc_5957b0 size");

struct ArrayBase_5957b0
{
    ArrayBase_5957b0();
    ~ArrayBase_5957b0();

    std::uint32_t size;
};

struct ElemArray_5957b0
{
    inline ~ElemArray_5957b0()
    {
        Elem_5957b0* ptr = alloc.data;
        if (ptr != nullptr) {
            const std::uint32_t count = base.size;
            for (std::uint32_t i = 0; i < count; ++i, ++ptr) {
                ptr->~Elem_5957b0();
            }
            alloc.Deallocate();
            base.size = 0;
        }
    }

    ArrayAlloc_5957b0 alloc;
    ArrayBase_5957b0  base;
};
static_assert(offsetof(ElemArray_5957b0, base) == 0x10, "ElemArray_5957b0::base offset");

struct MgrA_5957b0
{
    bool GetName(FixedString_5957b0* outName);
};

struct MgrB_5957b0
{
    void Dispatch(std::uint32_t kind, const char* name, std::uint32_t id);
};

extern MgrA_5957b0* g_mgrA_5957b0;
extern MgrB_5957b0* g_mgrB_5957b0;

void Query_5957b0(std::uint32_t code, ElemArray_5957b0* outArr, std::uint32_t id, bool flag);

// Dispatches a named request to manager B when available, otherwise runs a fallback query with a temporary array.
void Function5957b0(void* unused, Param_5957b0 param);  // compared: 0x5957b0
