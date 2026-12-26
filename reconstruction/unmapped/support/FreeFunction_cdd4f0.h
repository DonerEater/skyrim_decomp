// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Mgr_cdd4f0, TryAlloc_ce5570, GetNotifier_cdeea0, Notify_cdec60, Reclaim_63b4b0, g_tlsDepth_cdd4f0, g_tlsState_cdd4f0, Functioncdd4f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Mgr_cdd4f0 {
    std::uint8_t unk00[0x28];
    void* pool28;
    std::uint8_t unk30[0x408];
    void* alloc438;
};
static_assert(offsetof(Mgr_cdd4f0, pool28) == 0x28, "Mgr_cdd4f0 pool28 offset");
static_assert(offsetof(Mgr_cdd4f0, alloc438) == 0x438, "Mgr_cdd4f0 alloc438 offset");

void* TryAlloc_ce5570(void* alloc, std::uint32_t a1, std::uint32_t a2, std::size_t size, std::uint32_t align);
void* GetNotifier_cdeea0();
void Notify_cdec60(void* notifier, const std::uint32_t* event);
std::uint32_t Reclaim_63b4b0(Mgr_cdd4f0* self, void* pool, std::uint32_t state, bool* flag);

extern __declspec(thread) std::uint32_t g_tlsDepth_cdd4f0;
extern __declspec(thread) std::uint32_t g_tlsState_cdd4f0;

void* Functioncdd4f0(Mgr_cdd4f0* self, std::size_t size, std::size_t align);  // compared: 0xcdd4f0
