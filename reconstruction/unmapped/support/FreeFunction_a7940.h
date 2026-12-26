// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona7940, QueueStatea7940, g_queueStatea7940, g_importSleepa7940: GUESS(low)
#pragma once

#include <cstdint>

struct QueueStatea7940
{
    std::uint32_t pool0000[1024];
    std::uint8_t buf1000[0x4000];
    // volatile: lock-free ring index cleared individually on queue reset
    volatile std::uint32_t head5000;
    // volatile: lock-free ring index cleared individually on queue reset
    volatile std::uint32_t tail5004;
    // volatile: lock-free ring index cleared individually on queue reset
    volatile std::uint32_t read5008;
    // volatile: lock-free ring index cleared individually on queue reset
    volatile std::uint32_t write500C;
    std::uint32_t* ring5010[2048];
    std::uint32_t unk9010;
    // volatile: lock-free ring consumer head read on each retry iteration
    volatile long head9014;
    // volatile: lock-free ring read cursor updated via _InterlockedCompareExchange
    volatile long read9018;
    // volatile: lock-free ring write cursor updated via _InterlockedCompareExchange
    volatile long write901C;
};

extern QueueStatea7940 g_queueStatea7940;
extern "C" void (__stdcall* g_importSleepa7940)(std::uint32_t a_ms);

void Functiona7940();  // compared: 0xa7940
