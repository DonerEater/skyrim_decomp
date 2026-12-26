// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DispatchCtx_e487d0, GetCount_e40800, LookupEntry_e41ca0, DispatchFull_e3c730, DispatchShort_e3c710, Dispatcher_e487d0, Functione487d0: GUESS(low); dispatches an operation with optional lookup metadata and notifies a virtual hook
#pragma once

#include <cstddef>
#include <cstdint>

struct DispatchCtx_e487d0;

std::size_t GetCount_e40800(DispatchCtx_e487d0* ctx);  // external: 0xe40800
bool LookupEntry_e41ca0(DispatchCtx_e487d0* ctx, std::uint64_t* outA, std::uint64_t* outB, std::size_t index);  // external: 0xe41ca0
void DispatchFull_e3c730(DispatchCtx_e487d0* ctx, std::uint64_t argA, std::uint64_t argB, std::uint32_t flag,
                         std::uint64_t metaA, std::uint64_t metaB);  // external: 0xe3c730
void DispatchShort_e3c710(DispatchCtx_e487d0* ctx, std::uint64_t argA, std::uint64_t argB, std::uint32_t flag);  // external: 0xe3c710

class Dispatcher_e487d0
{
public:
    virtual void Slot00();
    virtual void Notify(std::uint32_t code);  // slot 1 (0x08)

    // Dispatches with metadata if the context has a valid last entry, otherwise dispatches directly.
    void Functione487d0(std::uint64_t argA, std::uint64_t argB);  // compared: 0xe487d0

private:
    std::uint64_t unknown08;
    DispatchCtx_e487d0* context;
    std::uint8_t unknown18[0x1B0];
    std::uint8_t flags;
};
