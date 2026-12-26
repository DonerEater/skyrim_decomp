// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0xe0bac0.
// Logger_e0bac0, Arena_e0bac0, Pool_e0bac0, Stream_e0bac0, Tag_e0bac0, Loader_e0bac0, g_tagName_e0bac0, InitHeader_e0bac0, Functione0bac0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Logger_e0bac0 {
    void Log(const char* a_name);
};

struct Arena_e0bac0 {
    void* AllocSlow(std::size_t a_size);

    void* Alloc(std::size_t a_size)
    {
        const std::size_t aligned = (a_size + 7u) & ~static_cast<std::size_t>(7u);
        if (aligned <= avail08) {
            auto* const result = cur00;
            avail08 -= aligned;
            cur00 = result + aligned;
            return result;
        }
        return AllocSlow(aligned);
    }

    std::uint8_t* cur00;
    std::size_t avail08;
};
static_assert(offsetof(Arena_e0bac0, avail08) == 0x08, "Arena_e0bac0::avail08 offset");

struct Pool_e0bac0 {
    std::uint8_t bytes00[0x10];
    Arena_e0bac0 arena10;
};
static_assert(offsetof(Pool_e0bac0, arena10) == 0x10, "Pool_e0bac0::arena10 offset");

struct Stream_e0bac0 {
    std::size_t GetSize();
    bool IsExtended();
    void ReadBytes(void* a_dst, std::uint32_t a_count);

    std::uint8_t bytes00[0x3A0];
};

struct Tag_e0bac0 {
    virtual void Execute();

    std::uint8_t data08[1];
};
static_assert(offsetof(Tag_e0bac0, data08) == 0x08, "Tag_e0bac0::data08 offset");
static_assert(sizeof(Tag_e0bac0) == 0x10, "Tag_e0bac0 size");

struct Loader_e0bac0 {
    void AddTag(Tag_e0bac0* a_tag);

    std::uint8_t bytes00[0x20];
    Logger_e0bac0 log20;
    std::uint8_t bytes21[0x17];
    Pool_e0bac0* pool38;
    std::uint8_t bytes40[0x08];
    Stream_e0bac0 defaultStream48;
    Stream_e0bac0* overrideStream3E8;
};
static_assert(offsetof(Loader_e0bac0, log20) == 0x20, "Loader_e0bac0::log20 offset");
static_assert(offsetof(Loader_e0bac0, pool38) == 0x38, "Loader_e0bac0::pool38 offset");
static_assert(offsetof(Loader_e0bac0, defaultStream48) == 0x48, "Loader_e0bac0::defaultStream48 offset");
static_assert(offsetof(Loader_e0bac0, overrideStream3E8) == 0x3E8, "Loader_e0bac0::overrideStream3E8 offset");

extern const char g_tagName_e0bac0[];

void InitHeader_e0bac0(void* a_header);

/// Allocates a tag buffer from the loader's arena, reads tag payload bytes from the active stream, and registers the tag.
void Functione0bac0(Loader_e0bac0* a_self);  // compared: 0xe0bac0
