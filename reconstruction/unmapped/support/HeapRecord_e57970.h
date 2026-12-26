// Source exposure: mixed (run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore: EXE_RTTI STANDIN
// refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its GRefCountImplCore::_refCount
// GRefCountImplCore::GRefCountImplCore, HeapRecord_e57970, HeapRecord_e57970::HeapRecord_e57970, a_heap, arena, flags, name, Text_e57970, Text_e57970::Text_e57970, Assign, a_text, unk00, Heap_e57970, GetInfo, a_info, HeapInfo_e57970, HeapSettings_e57970, minAlignment, granularity, reserve, threshold, limit, heapId, parent, unk48, settings, info: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>

// What a heap was made with.
struct HeapSettings_e57970
{
    std::uint32_t flags = 0;               // 00
    std::size_t   minAlignment = 0x10;     // 08
    std::size_t   granularity = 0x2000;    // 10
    std::size_t   reserve = 0x2000;        // 18
    std::size_t   threshold = ~std::size_t{ 0 };  // 20
    std::size_t   limit = 0;               // 28
    std::size_t   heapId = 0;              // 30
    std::size_t   arena = 0;               // 38
};
static_assert(sizeof(HeapSettings_e57970) == 0x40, "HeapSettings_e57970 size");

struct HeapInfo_e57970
{
    HeapSettings_e57970 settings;  // 00
    void*               parent;    // 40
    const char*         name;      // 48
};
static_assert(sizeof(HeapInfo_e57970) == 0x50, "HeapInfo_e57970 size");

class Heap_e57970
{
public:
    void GetInfo(HeapInfo_e57970* a_info) const;  // callee at 0xcf8fb0

    std::uint8_t    unk00[0x38];  // 00
    HeapInfo_e57970 info;         // 38
};
static_assert(offsetof(Heap_e57970, info) == 0x38, "Heap_e57970::info offset");

// The text class of the interface library.
class Text_e57970
{
public:
    Text_e57970();                    // callee at 0xcfd1b0
    ~Text_e57970();
    void Assign(const char* a_text);  // callee at 0xcfd440

    void* unk00;  // 00
};

class GRefCountImplCore
{
public:
    GRefCountImplCore() :
        refCount(1)
    {
    }
    virtual ~GRefCountImplCore();  // 00

    // volatile: CommonLibSSE-NG (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) declares GRefCountImplCore::_refCount volatile
    volatile std::int32_t refCount;  // 08
};

// Describes one heap for the memory statistics.
class HeapRecord_e57970 : public GRefCountImplCore
{
public:
    explicit HeapRecord_e57970(const Heap_e57970* a_heap);  // compared: 0xe57970
    ~HeapRecord_e57970() override;                          // 00

    std::size_t   arena;  // 10
    std::uint32_t flags;  // 18
    Text_e57970   name;   // 20
};
static_assert(offsetof(HeapRecord_e57970, flags) == 0x18, "HeapRecord_e57970::flags offset");
static_assert(offsetof(HeapRecord_e57970, name) == 0x20, "HeapRecord_e57970::name offset");
