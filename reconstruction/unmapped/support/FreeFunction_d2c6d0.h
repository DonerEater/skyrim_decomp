// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// StringNode_d2c6d0, GasString_d2c6d0, StringManager_d2c6d0, GlobalContext_d2c6d0, StringContext_d2c6d0: STANDIN GUESS(low)
// ReleaseNode_d0a7e0, CreateString_d09c80, CreateStringN_d0a130, AddRef, Release, ToCStr, CreateString, GetStringManager, Functiond2c6d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct StringNode_d2c6d0
{
    void ReleaseNode_d0a7e0();  // external: 0xd0a7e0

    void AddRef() { ++refCount10; }

    void Release()
    {
        if (--refCount10 == 0) {
            ReleaseNode_d0a7e0();
        }
    }

    const char*   text00;      // 00
    std::uint64_t unk08;       // 08
    std::uint32_t refCount10;  // 10
};
static_assert(offsetof(StringNode_d2c6d0, refCount10) == 0x10, "StringNode_d2c6d0::refCount10 offset");

class GasString_d2c6d0
{
public:
    explicit GasString_d2c6d0(StringNode_d2c6d0* a_node) : node00(a_node)
    {
        node00->AddRef();
    }

    ~GasString_d2c6d0()
    {
        node00->Release();
    }

    GasString_d2c6d0& operator=(const GasString_d2c6d0& a_rhs)
    {
        StringNode_d2c6d0* const next = a_rhs.node00;
        next->AddRef();
        node00->Release();
        node00 = next;
        return *this;
    }

    const char* ToCStr() const { return node00->text00; }

    char operator[](std::uint32_t a_index) const { return node00->text00[a_index]; }

    StringNode_d2c6d0* node00;  // 00
};
static_assert(sizeof(GasString_d2c6d0) == 0x08, "GasString_d2c6d0 size");

struct StringManager_d2c6d0
{
    StringNode_d2c6d0* CreateString_d09c80(const char* a_str);                         // external: 0xd09c80
    StringNode_d2c6d0* CreateStringN_d0a130(const char* a_str, std::size_t a_length);  // external: 0xd0a130

    std::uint64_t unk00;  // 00
};

struct GlobalContext_d2c6d0
{
    StringManager_d2c6d0* GetStringManager() const { return manager4F8; }

    std::uint8_t          unk00[0x10];    // 000
    GasString_d2c6d0      emptyString10;  // 010
    std::uint8_t          unk18[0x4E0];   // 018
    StringManager_d2c6d0* manager4F8;     // 4F8
};
static_assert(offsetof(GlobalContext_d2c6d0, emptyString10) == 0x10, "GlobalContext_d2c6d0::emptyString10 offset");
static_assert(offsetof(GlobalContext_d2c6d0, manager4F8) == 0x4F8, "GlobalContext_d2c6d0::manager4F8 offset");

struct StringContext_d2c6d0
{
    GasString_d2c6d0 CreateString(const char* a_str)
    {
        return GasString_d2c6d0(global00->GetStringManager()->CreateString_d09c80(a_str));
    }

    GasString_d2c6d0 CreateString(const char* a_str, std::size_t a_length)
    {
        return GasString_d2c6d0(global00->GetStringManager()->CreateStringN_d0a130(a_str, a_length));
    }

    GlobalContext_d2c6d0* global00;  // 00
};

bool Functiond2c6d0(StringContext_d2c6d0* a_ctx, const GasString_d2c6d0& a_path, GasString_d2c6d0& a_outPath, GasString_d2c6d0& a_outVar);  // compared: 0xd2c6d0
