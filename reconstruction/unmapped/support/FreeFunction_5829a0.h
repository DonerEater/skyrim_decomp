// Source exposure: binary-analysis (pinned-image observations).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// Message_5829a0, Handler_5829a0, g_handlers_5829a0: GUESS(low)
// IsAccepted_5829a0, Report_5829a0, FindHandler_5829a0, DispatchDerived_5829a0, Function5829a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

struct Message_5829a0
{
    std::uint32_t type00;       // 00
    std::uint32_t unk04;        // 04
    const char* name08;         // 08
    std::uint64_t unk10;        // 10
    std::uint32_t kind18;       // 18
    std::uint32_t unk1C;        // 1C
    std::uint32_t unk20;        // 20
    std::uint32_t handlerId24;  // 24
    std::uint64_t unk28;        // 28
    std::uint64_t unk30;        // 30
    std::uint64_t payload38;    // 38
};
static_assert(offsetof(Message_5829a0, name08) == 0x08, "name08 offset");
static_assert(offsetof(Message_5829a0, kind18) == 0x18, "kind18 offset");
static_assert(offsetof(Message_5829a0, handlerId24) == 0x24, "handlerId24 offset");
static_assert(offsetof(Message_5829a0, payload38) == 0x38, "payload38 offset");

struct Handler_5829a0
{
    void Handle(const char* a_name, void* a_payload);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t id10;   // 10
};
static_assert(offsetof(Handler_5829a0, id10) == 0x10, "id10 offset");

extern std::vector<Handler_5829a0*> g_handlers_5829a0;

bool IsAccepted_5829a0(std::uint32_t a_kind);
void Report_5829a0(std::uint32_t a_code, void* a_payload, std::uint32_t a_handlerId, bool a_flag);

inline Handler_5829a0* FindHandler_5829a0(std::uint32_t a_id)
{
    for (Handler_5829a0* handler : g_handlers_5829a0) {
        if (a_id == handler->id10) {
            return handler;
        }
    }
    return nullptr;
}

inline bool DispatchDerived_5829a0(std::shared_ptr<Message_5829a0> a_msg)
{
    bool result = !IsAccepted_5829a0(a_msg->kind18);
    if (a_msg->kind18 == 0x1D) {
        result = true;
    }

    const std::uint32_t id = a_msg->handlerId24;
    Handler_5829a0* const handler = FindHandler_5829a0(id);
    if (handler) {
        // literal: OBSERVED; empty string
        handler->Handle(a_msg->name08 ? a_msg->name08 : "", &a_msg->payload38);
    } else {
        Report_5829a0(0x32, &a_msg->payload38, id, true);
    }
    return result;
}

bool Function5829a0(std::shared_ptr<Message_5829a0> a_msg);  // compared: 0x5829a0
