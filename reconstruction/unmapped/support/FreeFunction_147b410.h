// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; WideStr layout follows reconstruction/unmapped/support/FreeFunction_1384560.h and Obj13841e0.h.
// SPDX-License-Identifier: CC0-1.0
// StringView_147b410, WideHeap_147b410, WideStr_147b410, AddrInfoW_147b410, AddrInfoDeleter_147b410, AddrInfoPtr_147b410, Resolver_147b410, g_alloc_147b410, g_free_147b410, g_logTag_147b410, TrimHost_13dbe10, FormatError_13e3200, FreeAddrInfo_147a200: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

extern void* g_alloc_147b410;
extern void (*g_free_147b410)(void*);
extern const char g_logTag_147b410[];

struct StringView_147b410 {
    StringView_147b410(const StringView_147b410& a_other)
        : data(a_other.data), length(a_other.length)
    {}

    const wchar_t* data;  // 0x00
    std::size_t length;   // 0x08
};
static_assert(sizeof(StringView_147b410) == 0x10, "StringView_147b410 size");

struct WideHeap_147b410 {
    WideHeap_147b410() : begin(nullptr), capEnd(nullptr) {}

    ~WideHeap_147b410()
    {
        if (begin != nullptr) {
            if (g_alloc_147b410 != nullptr && g_free_147b410 != nullptr) {
                g_free_147b410(begin);
            }
        }
    }

    wchar_t* begin;   // 0x00
    wchar_t* end;     // 0x08
    wchar_t* capEnd;  // 0x10
};
static_assert(sizeof(WideHeap_147b410) == 0x18, "WideHeap_147b410 size");

struct WideStr_147b410 {
    WideStr_147b410(const wchar_t* a_data, std::size_t a_length)
        : heap(), length(0)
    {
        inlineBuf[0] = 0;
        heap.end = heap.begin;
        Assign(a_data, a_length);
    }

    explicit WideStr_147b410(const StringView_147b410& a_view)
        : WideStr_147b410(a_view.data, a_view.length)
    {}

    ~WideStr_147b410() {}

    void Assign(const wchar_t* a_data, std::size_t a_length);  // callee at 0x1384710

    std::size_t HeapCapacity() const
    {
        return static_cast<std::size_t>(heap.capEnd - heap.begin);
    }

    const wchar_t* Data() const
    {
        return HeapCapacity() > 0 ? heap.begin : inlineBuf;
    }

    WideHeap_147b410 heap;     // 0x000
    std::size_t length;        // 0x018
    wchar_t inlineBuf[0x100];  // 0x020
};
static_assert(sizeof(WideStr_147b410) == 0x220, "WideStr_147b410 size");

struct AddrInfoW_147b410 {
    std::int32_t ai_flags;       // 0x00
    std::int32_t ai_family;      // 0x04
    std::int32_t ai_socktype;    // 0x08
    std::int32_t ai_protocol;    // 0x0C
    std::size_t ai_addrlen;      // 0x10
    wchar_t* ai_canonname;       // 0x18
    void* ai_addr;               // 0x20
    AddrInfoW_147b410* ai_next;  // 0x28
};
static_assert(sizeof(AddrInfoW_147b410) == 0x30, "AddrInfoW_147b410 size");

using AddrInfoDeleter_147b410 = void (*)(AddrInfoW_147b410*);
using AddrInfoPtr_147b410 = std::unique_ptr<AddrInfoW_147b410, AddrInfoDeleter_147b410>;
static_assert(sizeof(AddrInfoPtr_147b410) == 0x10, "AddrInfoPtr_147b410 size");

void FreeAddrInfo_147a200(AddrInfoW_147b410* a_info);  // callee at 0x147a200
StringView_147b410 TrimHost_13dbe10(StringView_147b410 a_host);  // callee at 0x13dbe10
const char* FormatError_13e3200(std::int32_t a_err);  // callee at 0x13e3200

extern "C" __declspec(dllimport) std::int32_t __stdcall GetAddrInfoW(
    const wchar_t* a_nodeName,
    const wchar_t* a_serviceName,
    const AddrInfoW_147b410* a_hints,
    AddrInfoW_147b410** a_result);

struct Resolver_147b410 {
    // Resolves a host name and optional service name via GetAddrInfoW, logging errors and returning an owned result handle.
    AddrInfoPtr_147b410 Function147b410(const StringView_147b410& a_host, const wchar_t* a_service);  // compared: 0x147b410

    void LogError(const char* a_message, const char* a_tag);  // callee at 0x147b5e0
};
