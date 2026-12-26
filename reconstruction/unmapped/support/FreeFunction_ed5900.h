// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemManager_ed5900, MemContextScope_ed5900, File_ed5900, StreamBuf_ed5900, Owner_ed5900, g_memContext_ed5900, g_memState_ed5900, g_memManager_ed5900, Functioned5900: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_memContext_ed5900;

struct MemManager_ed5900 {
    void Init(std::uint32_t* state);
    void Deallocate(void* ptr, bool aligned);
};

extern std::uint32_t g_memState_ed5900;
extern MemManager_ed5900 g_memManager_ed5900;

struct MemContextScope_ed5900 {
    explicit MemContextScope_ed5900(std::uint32_t ctx) : saved00(g_memContext_ed5900)
    {
        g_memContext_ed5900 = ctx;
    }

    ~MemContextScope_ed5900()
    {
        g_memContext_ed5900 = saved00;
    }

    std::uint32_t saved00;
};

struct File_ed5900 {
    std::uint32_t Write(void* data, std::uint64_t size, std::uint64_t* written);

    std::uint32_t status00;
};

struct StreamBuf_ed5900 {
    bool IsPooled();
    void ReturnToPool();

    ~StreamBuf_ed5900()
    {
        if ((flags38 & 0x2u) != 0 && start10 < cur20 && cur20 <= end18) {
            std::uint64_t written = 0;
            const std::uint64_t count = cur20 - start10;
            File_ed5900* file = file08;
            std::uint32_t result = file->Write(data30, count, &written);
            file->status00 &= 0xA0000000u;
            file->status00 |= result;
        }
    }

    std::uint64_t unk00;
    File_ed5900* file08;
    std::uint64_t start10;
    std::uint64_t end18;
    std::uint64_t cur20;
    std::uint64_t unk28;
    void* data30;
    std::uint8_t flags38;
};
static_assert(offsetof(StreamBuf_ed5900, file08) == 0x08, "StreamBuf_ed5900 file08 offset");
static_assert(offsetof(StreamBuf_ed5900, start10) == 0x10, "StreamBuf_ed5900 start10 offset");
static_assert(offsetof(StreamBuf_ed5900, end18) == 0x18, "StreamBuf_ed5900 end18 offset");
static_assert(offsetof(StreamBuf_ed5900, cur20) == 0x20, "StreamBuf_ed5900 cur20 offset");
static_assert(offsetof(StreamBuf_ed5900, data30) == 0x30, "StreamBuf_ed5900 data30 offset");
static_assert(offsetof(StreamBuf_ed5900, flags38) == 0x38, "StreamBuf_ed5900 flags38 offset");

struct Owner_ed5900 {
    std::uint8_t unk00[0x58];
    StreamBuf_ed5900* buf58;
};
static_assert(offsetof(Owner_ed5900, buf58) == 0x58, "Owner_ed5900 buf58 offset");

void Functioned5900(Owner_ed5900* self);  // compared: 0xed5900
