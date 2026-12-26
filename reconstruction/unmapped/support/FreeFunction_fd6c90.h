// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0xfd6c90.
// Stream_fd6c90, StreamPtr_fd6c90, Provider_fd6c90, Key_fd6c90, Registry_fd6c90, GetProvider_fd6c90, g_registry_fd6c90, g_pathA_fd6c90, g_pathB_fd6c90, Functionfd6c90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

struct Stream_fd6c90 {
    virtual ~Stream_fd6c90();

    std::uint8_t bytes08[0x08];
    long refFlags10;
};
static_assert(offsetof(Stream_fd6c90, refFlags10) == 0x10, "Stream_fd6c90::refFlags10 offset");

struct StreamPtr_fd6c90 {
    StreamPtr_fd6c90() : ptr(nullptr) {}
    ~StreamPtr_fd6c90()
    {
        auto* const current = ptr;
        if (current) {
            long observed = current->refFlags10;
            for (;;) {
                const long expected = observed;
                const long updated = observed - 0x1000;
                // Atomically decrement the packed stream reference count.
                observed = _InterlockedCompareExchange(&current->refFlags10, updated, expected);
                if (observed == expected) {
                    if ((updated & 0xFFFFF000L) == 0) {
                        delete current;
                    }
                    break;
                }
            }
        }
    }

    Stream_fd6c90* ptr;
};
static_assert(sizeof(StreamPtr_fd6c90) == 0x08, "StreamPtr_fd6c90 size");

struct Provider_fd6c90 {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual std::uint32_t Open(const char* a_path, StreamPtr_fd6c90* a_outStream, std::uint64_t* a_outInfo, bool a_flag) = 0;  // 0x18
};

struct Key_fd6c90 {
    explicit Key_fd6c90(const char* a_name);

    std::uint32_t words[3];
};
static_assert(sizeof(Key_fd6c90) == 0x0C, "Key_fd6c90 size");

struct Registry_fd6c90 {
    void Register(const Key_fd6c90& a_key, StreamPtr_fd6c90& a_stream);
};

void GetProvider_fd6c90(Provider_fd6c90** a_outProvider, bool a_flag);

extern Registry_fd6c90* g_registry_fd6c90;
extern const char g_pathA_fd6c90[];
extern const char g_pathB_fd6c90[];

/// Opens the target stream from the provider and registers it under the empty key and secondary key in the global registry.
void Functionfd6c90();  // compared: 0xfd6c90
