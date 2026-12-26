// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// ScopeGuard13dd970, ResponseSink13dd970, RequestJob13dd970, OnResponseData, Slot0A, Slot0B, unk150, data180, size188, expectedSize190, unk198, scopeWord1A0, kLogFmt_1b0c798, kErrorLevel13dd970, kResponseTooLarge13dd970, Obj12f8170, Obj12f81e0, gLogChannel_20d5020: GUESS(low) STANDIN
// BufferedComposite130a390, Node130a390: GUESS(low) STANDIN; base classes via Object130a390.h
// bnet::impl::AsyncOperation, bnet::BaseCallback: EXE_RTTI; declared via Object130a390.h
// LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0: CRASHLOGGER_PDB(59818@2026.10.24); boundary source via NullCheckedLogForwarders.h
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "../wrappers/NullCheckedLogForwarders.h"
#include "FreeFunction_1258680.h"
#include "Obj12f8170.h"
#include "Obj12f81e0.h"
#include "Object130a390.h"

extern const char kLogFmt_1b0c798[];  // data at 0x1b0c798

constexpr int           kErrorLevel13dd970 = 0;
constexpr std::uint64_t kResponseTooLarge13dd970 = 0x2000000000016ULL;

// RAII scope guard tracking active response data processing on a job state word.
class ScopeGuard13dd970
{
public:
    ScopeGuard13dd970(void* a_target, std::int32_t a_mode, std::size_t a_size);  // callee at 0x140bc70
    ~ScopeGuard13dd970();                                                        // callee at 0x140bd80

    void*         target;  // 00
    std::uint64_t unk08;   // 08
    std::uint64_t unk10;   // 10
};
static_assert(sizeof(ScopeGuard13dd970) == 0x18, "ScopeGuard13dd970 size");

// Response sink interface implemented as a secondary base at offset 0x148 of RequestJob13dd970.
class ResponseSink13dd970
{
public:
    virtual std::uint64_t OnResponseData(void* a_data, std::size_t a_size) = 0;  // 00
};

// Request job handling incoming response payload data through its ResponseSink13dd970 subobject.
class RequestJob13dd970 : public BufferedComposite130a390, public Node130a390, public ResponseSink13dd970
{
public:
    virtual std::uint64_t Slot0A() = 0;  // 50
    virtual std::int32_t  Slot0B() = 0;  // 58

    // Validates incoming response data against state and expected size, logs, stores buffer info, and dispatches Slot0A.
    std::uint64_t OnResponseData(void* a_data, std::size_t a_size) override;  // compared: 0x13dd970

    std::uint8_t             unk150[0x30];     // 150
    void*                    data180;          // 180
    std::size_t              size188;          // 188
    std::atomic<std::size_t> expectedSize190;  // 190
    std::uint64_t            unk198;           // 198
    std::uint64_t            scopeWord1A0;     // 1A0
};
static_assert(offsetof(RequestJob13dd970, data180) == 0x180, "RequestJob13dd970::data180 offset");
static_assert(offsetof(RequestJob13dd970, size188) == 0x188, "RequestJob13dd970::size188 offset");
static_assert(offsetof(RequestJob13dd970, expectedSize190) == 0x190, "RequestJob13dd970::expectedSize190 offset");
static_assert(offsetof(RequestJob13dd970, scopeWord1A0) == 0x1A0, "RequestJob13dd970::scopeWord1A0 offset");
