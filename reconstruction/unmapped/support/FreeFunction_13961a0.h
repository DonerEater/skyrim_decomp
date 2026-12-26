// Source exposure: mixed (type names in the pinned image; the pinned image listing and its exception data).
// Code origin: original reconstruction from the pinned image listing; RecordText comes from unmapped/support/RecordText.h and StdSharedPtr138f980 comes from std/StdSharedPtr138f980.h.
// SPDX-License-Identifier: CC0-1.0
// RecordText, bnet::impl::FixedString, bnet::impl::StdAllocator: from RecordText.h, labelled there
// StdSharedPtr138f980, bnet::Notification::UserWebSocket, bnet::impl::MemoryDeleter, StdAllocator12dba20: from std/StdSharedPtr138f980.h, labelled there
// Params_13961a0, Reporter_13961a0, Owner_13961a0, GetReporter_13961a0, g_name_13961a0, g_msg_13961a0, kSkipResult, kDefaultStatus, kDefaultCode, unk00, unk08, result10, text18, unk238, unk18, socket20, Report, ReportFull, PostProcess, Function13961a0, a_params, a_ctx, a_code, a_msg, a_name, a_status: GUESS(low) STANDIN
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

#include "../../std/StdSharedPtr138f980.h"
#include "RecordText.h"

extern const char* g_name_13961a0;  // data at 0x1b134a0
extern const char  g_msg_13961a0[]; // data at 0x1b007e8

struct Params_13961a0
{
    // Moves the parameter block into an owned parameter.
    // noexcept: scalar copies and RecordText move do not throw, matching the unwind states of 0x13961a0.
    Params_13961a0(Params_13961a0&& a_other) noexcept :
        unk00(a_other.unk00),
        result10(a_other.result10),
        text18(std::move(a_other.text18)),
        unk238(a_other.unk238)
    {}

    std::uint64_t    unk00;    // 000
    std::uint64_t    unk08;    // 008
    std::uint64_t    result10; // 010
    RecordText<0x200> text18;  // 018
    std::uint64_t    unk238;   // 238
};
static_assert(offsetof(Params_13961a0, result10) == 0x010, "Params_13961a0::result10 offset");
static_assert(offsetof(Params_13961a0, text18) == 0x018, "Params_13961a0::text18 offset");
static_assert(offsetof(Params_13961a0, unk238) == 0x238, "Params_13961a0::unk238 offset");
static_assert(sizeof(Params_13961a0) == 0x240, "Params_13961a0 size");

struct SocketHolder_13961a0
{
    void Set(std::shared_ptr<StdSharedPtr138f980::Element> a_socket);  // callee at 0x138ff90

    std::shared_ptr<StdSharedPtr138f980::Element> ptr;  // 00
};

struct Reporter_13961a0
{
    void Report(std::uint64_t a_code, const char* a_msg);                                                    // callee at 0x1397680
    void ReportFull(const char* a_name, std::uint16_t a_status, std::uint64_t a_code, const char* a_msg);    // callee at 0x13972d0
    void PostProcess();                                                                                      // callee at 0x1395680

    std::uint8_t       unk00[0x18];  // 00
    std::atomic<bool>  unk18;        // 18
    SocketHolder_13961a0 socket20;   // 20
};
static_assert(offsetof(Reporter_13961a0, unk18) == 0x18, "Reporter_13961a0::unk18 offset");
static_assert(offsetof(Reporter_13961a0, socket20) == 0x20, "Reporter_13961a0::socket20 offset");

Reporter_13961a0* GetReporter_13961a0(void* a_ctx);  // callee at 0x1308a40

class Owner_13961a0
{
public:
    void Function13961a0(Params_13961a0&& a_params);  // compared: 0x13961a0

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
};
static_assert(offsetof(Owner_13961a0, unk08) == 0x08, "Owner_13961a0::unk08 offset");
