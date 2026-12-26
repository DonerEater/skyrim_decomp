// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function59e110, MemoryManager_59e110, ImageBuffer_59e110, g_memoryManager_59e110, g_memoryManagerState_59e110, GetMemoryManager_59e110: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" __declspec(dllimport) int __cdecl rand();

struct MemoryManager_59e110
{
    void EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_alignmentRequired);
};

extern MemoryManager_59e110 g_memoryManager_59e110;
extern std::uint32_t g_memoryManagerState_59e110;

// Returns the engine heap singleton, initializing it if needed.
inline MemoryManager_59e110* GetMemoryManager_59e110()
{
    if (g_memoryManagerState_59e110 != 2) {
        g_memoryManager_59e110.EnsureInit(&g_memoryManagerState_59e110);
    }
    return &g_memoryManager_59e110;
}

struct ImageBuffer_59e110
{
    static void* operator new(std::size_t a_bytes)
    {
        return GetMemoryManager_59e110()->Allocate(a_bytes, 0, false);
    }

    ImageBuffer_59e110(std::int32_t a_width, std::int32_t a_height) :
        data(nullptr)
    {
        width = a_width;
        height = a_height;
        std::int32_t byteCount = a_width * a_height * 4;
        if (byteCount > 0) {
            data = static_cast<std::uint8_t*>(
                GetMemoryManager_59e110()->Allocate(static_cast<std::size_t>(byteCount), 0, false));
            for (std::int64_t i = 0; i < byteCount; ++i) {
                data[i] = static_cast<std::uint8_t>(rand());
            }
        }
    }

    std::int32_t width;   // 00
    std::int32_t height;  // 04
    std::uint8_t* data;   // 08
};
static_assert(sizeof(ImageBuffer_59e110) == 0x10, "ImageBuffer_59e110 size");

ImageBuffer_59e110* Function59e110(std::int32_t a_width, std::int32_t a_height, const void* a_pixels);  // compared: 0x59e110
