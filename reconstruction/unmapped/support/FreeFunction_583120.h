// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Message_583120, Handler_583120, g_handlers_3210e40, g_empty_1b58020, IsAccepted_591b80, Report_587640, FindHandler_583120, kForcedKind_583120, Function583120: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

struct Message_583120 {
    std::uint8_t unk00[8];
    const char* name;       // 08
    std::uint8_t unk10[8];
    std::uint32_t kind;     // 18
    std::uint8_t unk1C[8];
    std::uint32_t handler;  // 24
    std::uint8_t unk28[0x10];
    std::uint8_t body[8];   // 38
};
static_assert(offsetof(Message_583120, body) == 0x38, "Message_583120::body offset");

struct Handler_583120 {
    std::uint8_t unk00[0x10];
    std::uint32_t id;  // 10

    void Handle_5838b0(const char* a_name, void* a_body);  // external: 0x5838b0
};

extern std::vector<Handler_583120*> g_handlers_3210e40;
extern const char g_empty_1b58020[];

bool IsAccepted_591b80(std::uint32_t a_kind);                                                // external: 0x591b80
void Report_587640(std::uint32_t a_code, void* a_body, std::uint32_t a_handler, bool a_flag);  // external: 0x587640

constexpr std::uint32_t kForcedKind_583120 = 0x1D;

inline Handler_583120* FindHandler_583120(std::uint32_t a_id)
{
    for (Handler_583120* handler : g_handlers_3210e40) {
        if (a_id == handler->id) {
            return handler;
        }
    }
    return nullptr;
}

bool Function583120(std::shared_ptr<Message_583120> a_message);  // compared: 0x583120
