// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionfd5c30, NameProvider_fd5c30, Loader_fd5c30, LoadDesc_fd5c30, FixedString_fd5c30, RefObject_fd5c30, SmartPtr_fd5c30, MemCtxScope_fd5c30, g_memCtx_fd5c30_tls_0x768, g_tag_fd5c30_tls_0x9e0, g_defaultTag_fd5c30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedString_fd5c30
{
    FixedString_fd5c30() : data(nullptr) {}
    ~FixedString_fd5c30();

    const char* data;  // 00
};

struct NameProvider_fd5c30
{
    virtual ~NameProvider_fd5c30();
    virtual void VSlot01();
    virtual void VSlot02();
    virtual void VSlot03();
    virtual void VSlot04();
    virtual void VSlot05();
    virtual void VSlot06();
    virtual void VSlot07();
    virtual void VSlot08();
    virtual void VSlot09();
    virtual bool GetDefaultName(FixedString_fd5c30& a_outName);  // 0A (0x50)
};

struct RefObject_fd5c30
{
    virtual ~RefObject_fd5c30();
    virtual void DeleteThis();  // 01 (0x08)

    long refCount;  // 08
};
static_assert(offsetof(RefObject_fd5c30, refCount) == 0x08, "RefObject_fd5c30::refCount offset");

struct SmartPtr_fd5c30
{
    RefObject_fd5c30* ptr;  // 00
};

struct LoadDesc_fd5c30
{
    std::uint32_t tag;   // 00
    std::uint16_t unk04; // 04
    bool flag;           // 06
};
static_assert(offsetof(LoadDesc_fd5c30, flag) == 0x06, "LoadDesc_fd5c30::flag offset");

struct Loader_fd5c30
{
    RefObject_fd5c30* LoadObject(const char* a_name, const void* a_defaultTag, bool a_required, bool a_flag);

    NameProvider_fd5c30* provider;  // 00
};

extern __declspec(thread) std::uint32_t g_memCtx_fd5c30_tls_0x768;
extern __declspec(thread) std::uint32_t g_tag_fd5c30_tls_0x9e0;
extern const std::uint8_t g_defaultTag_fd5c30[];

void Functionfd5c30(
    Loader_fd5c30* a_loader,
    const char* a_name,
    const LoadDesc_fd5c30* a_desc,
    SmartPtr_fd5c30* a_outPtr);  // compared: 0xfd5c30
