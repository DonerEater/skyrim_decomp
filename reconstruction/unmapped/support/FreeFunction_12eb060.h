// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Handler12eb060, State12eb060, Arg12eb060, Stream12eb060, Owner12eb060, Status12eb060, Function12eb060, GetError12b4840, ReadNext12ed9c0, Finish12ec3d0, MemMgrEnsure_cde810_12eb060, MemMgrAlloc_cde250_12eb060, g_memMgrGuard_369ac98_12eb060, g_memMgrInst_369a810_12eb060, g_sentinel_1ae4400_12eb060: GUESS(low) STANDIN
// state, buffers, sizes, srcData, srcCapacity, owner, stream, status, count, remaining, unk00, kReadyState_12eb060, a_arg, a_status, a_stream, a_buf, a_cap, a_owner, a_err, a_state, a_self, a_guard, a_size, a_align, a_aligned: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

// Guard state indicating the memory manager singleton is initialized.
constexpr std::uint32_t kReadyState_12eb060 = 2;

extern std::uint32_t g_memMgrGuard_369ac98_12eb060;  // external: 0x369ac98
extern std::uint8_t  g_memMgrInst_369a810_12eb060[]; // external: 0x369a810
extern std::size_t   g_sentinel_1ae4400_12eb060;     // external: 0x1ae4400

// Ensures the memory manager singleton is initialized.
void MemMgrEnsure_cde810_12eb060(void* a_self, std::uint32_t* a_guard);  // external: 0x0cde810

// Allocates a_size bytes from the memory manager singleton.
void* MemMgrAlloc_cde250_12eb060(void* a_self, std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // external: 0x0cde250

struct Owner12eb060;
struct Status12eb060;

// Stream object supplying received byte count and remaining-length state.
struct Stream12eb060
{
    std::uint8_t unk00[0x38];  // 00
    std::size_t  count;        // 38
    std::size_t  remaining;    // 40
};
static_assert(offsetof(Stream12eb060, count) == 0x38, "Stream12eb060::count offset");
static_assert(offsetof(Stream12eb060, remaining) == 0x40, "Stream12eb060::remaining offset");

// Accumulated chunk state held by the read handler.
struct State12eb060
{
    std::vector<void*>       buffers;      // 00
    std::vector<std::size_t> sizes;        // 18
    const void*              srcData;      // 30
    std::size_t              srcCapacity;  // 38
};
static_assert(offsetof(State12eb060, sizes) == 0x18, "State12eb060::sizes offset");
static_assert(offsetof(State12eb060, srcData) == 0x30, "State12eb060::srcData offset");
static_assert(offsetof(State12eb060, srcCapacity) == 0x38, "State12eb060::srcCapacity offset");

// By-value completion argument carrying owner, shared stream handle, and status pointer.
struct Arg12eb060
{
    Owner12eb060*                  owner;   // 00
    std::shared_ptr<Stream12eb060> stream;  // 08
    Status12eb060*                 status;  // 18
};
static_assert(offsetof(Arg12eb060, stream) == 0x08, "Arg12eb060::stream offset");
static_assert(offsetof(Arg12eb060, status) == 0x18, "Arg12eb060::status offset");
static_assert(sizeof(Arg12eb060) == 0x20, "Arg12eb060 size");

// Extracts an error code from a_status (0 on success).
std::int32_t GetError12b4840(Status12eb060* a_status);  // external: 0x12b4840

// Issues the next asynchronous read from a_stream into a_buf.
void ReadNext12ed9c0(Stream12eb060* a_stream, const void* a_buf, std::size_t a_cap);  // external: 0x12ed9c0

// Completes the read sequence on a_owner with error code a_err and accumulated a_state.
void Finish12ec3d0(Owner12eb060* a_owner, std::int32_t a_err, State12eb060* a_state);  // external: 0x12ec3d0

// Callback functor handling chunked stream read completions.
class Handler12eb060
{
public:
    // Copies any received bytes into a new chunk buffer and either continues reading or completes.
    void Function12eb060(Arg12eb060 a_arg);  // compared: 0x12eb060

    State12eb060* state;  // 00
};
