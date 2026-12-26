// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSString_5958c0, BSFixedString_5958c0, Param_5958c0, Element_5958c0, ArrayBase_5958c0, ArraySize_5958c0, Array_5958c0, LookupManager_5958c0, Dispatcher_5958c0, g_lookupManager_5958c0, g_dispatcher_5958c0, Query_5958c0, Function5958c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSString_5958c0
{
    BSString_5958c0(const BSString_5958c0& a_other);
    ~BSString_5958c0();  // callee: 0x10d6a0

    const char*   data;
    std::uint16_t length;
    std::uint16_t maxLength;
};
static_assert(sizeof(BSString_5958c0) == 0x10, "BSString_5958c0 size");

struct BSFixedString_5958c0
{
    inline BSFixedString_5958c0() : data(nullptr) {}
    ~BSFixedString_5958c0();  // callee: 0xeb1100

    const char* data;
};
static_assert(sizeof(BSFixedString_5958c0) == 0x08, "BSFixedString_5958c0 size");

struct Param_5958c0
{
    std::uint32_t   id;
    BSString_5958c0 name;
};
static_assert(offsetof(Param_5958c0, name) == 0x08, "Param_5958c0::name");

struct Element_5958c0
{
    virtual ~Element_5958c0();

    std::uint8_t storage[0x2A0];
};
static_assert(sizeof(Element_5958c0) == 0x2A8, "Element_5958c0 size");

struct ArrayBase_5958c0
{
    ArrayBase_5958c0();   // callee: 0xce0cb0
    ~ArrayBase_5958c0();  // callee: 0xce0f30

    void Release();  // callee: 0xce0ed0

    Element_5958c0* data;
    std::uint32_t   capacity;
};
static_assert(sizeof(ArrayBase_5958c0) == 0x10, "ArrayBase_5958c0 size");

struct ArraySize_5958c0
{
    ArraySize_5958c0();   // callee: 0xce0970
    ~ArraySize_5958c0();  // callee: 0xce0ca0

    std::uint32_t count;
};

struct Array_5958c0 : public ArrayBase_5958c0
{
    inline ~Array_5958c0()
    {
        Element_5958c0* elem = data;
        if (elem != nullptr) {
            std::uint32_t n = size.count;
            for (std::uint32_t i = 0; i < n; ++i) {
                elem->~Element_5958c0();
                ++elem;
            }
            Release();
            size.count = 0;
        }
    }

    ArraySize_5958c0 size;
};
static_assert(offsetof(Array_5958c0, size) == 0x10, "Array_5958c0::size");

struct LookupManager_5958c0
{
    bool Find(const char* a_name, BSFixedString_5958c0& a_out);  // callee: 0x1256710
};

struct Dispatcher_5958c0
{
    void Send(std::uint32_t a_code, const char* a_text, std::uint32_t a_id);  // callee: 0x5f5270
};

extern LookupManager_5958c0* g_lookupManager_5958c0;  // data: 0x31e0138
extern Dispatcher_5958c0*    g_dispatcher_5958c0;     // data: 0x32049c0

void Query_5958c0(std::uint32_t a_code, Array_5958c0* a_out, std::uint32_t a_id, bool a_flag);  // callee: 0x587640

void Function5958c0(void* a_context, Param_5958c0 a_param);  // compared: 0x5958c0
