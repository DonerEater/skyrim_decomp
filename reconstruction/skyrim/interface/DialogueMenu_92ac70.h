// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DialogueMenu, FxDelegateArgs, FxDelegateArgs::handler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// MessageQueue, MenuNames, IUIMessageData, UI_MESSAGE_TYPE: from the merged header unmapped/support/FreeFunction_9354b0.h, labelled there
// SendHUDMessage, SendHUDMessage::PopHUDMode: CRASHLOGGER_PDB(59818@2026.10.24)
// DialogueMenu::Function92ac70, FxDelegateArgs::unk00, Function98da10, PlayerView92ac70, PlayerView92ac70::unk000, PlayerView92ac70::unkBEC, g_player3230778, g_dialogueMenuFlag32563f9, g_emptyText1b58020, g_dialogueHudMode1974a08, ContextScope92ac70, ContextScope92ac70::saved, g_allocContext_tls_0x768, kInterfaceContext92ac70, kFlag92ac70, kKind92ac70, a_args, a_context, a_kind, a_flag, a_text, a_object, a_modeName: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_9354b0.h"

// The current allocation context of the running thread.
extern __declspec(thread) std::uint32_t g_allocContext_tls_0x768;

constexpr std::uint32_t kInterfaceContext92ac70 = 0x46;

// Sets the thread's allocation context for the length of a scope.
class ContextScope92ac70
{
public:
    explicit ContextScope92ac70(std::uint32_t a_context) : saved(g_allocContext_tls_0x768)
    {
        g_allocContext_tls_0x768 = a_context;
    }
    ~ContextScope92ac70() { g_allocContext_tls_0x768 = saved; }

    std::uint32_t saved;  // 00
};

// The part of the player that is written here.
struct PlayerView92ac70
{
    std::uint8_t unk000[0xBEC];  // 000
    std::uint8_t unkBEC;         // BEC
};
static_assert(offsetof(PlayerView92ac70, unkBEC) == 0xBEC, "PlayerView92ac70::unkBEC offset");

extern PlayerView92ac70* g_player3230778;             // rva: 0x3230778
extern bool              g_dialogueMenuFlag32563f9;    // rva: 0x32563f9
extern const char        g_emptyText1b58020[];         // rva: 0x1b58020
extern const char        g_dialogueHudMode1974a08[];  // rva: 0x1974a08

constexpr std::uint8_t  kFlag92ac70 = 2;
constexpr std::uint32_t kKind92ac70 = 9;

// Makes the data of a message to the HUD.
IUIMessageData* Function98da10(std::uint32_t a_kind, std::uint32_t a_flag, const char* a_text, void* a_object);  // callee at 0x98da10

namespace SendHUDMessage
{
void PopHUDMode(const char* a_modeName);  // callee at 0x9350a0
}

// The arguments of a call from the menu's movie.
struct FxDelegateArgs
{
    std::uint8_t unk00[0x18];  // 00
    void*        handler;      // 18
};
static_assert(offsetof(FxDelegateArgs, handler) == 0x18, "FxDelegateArgs::handler offset");

class DialogueMenu
{
public:
    // Called by the menu's movie; the menu registers it for the close request.
    static void Function92ac70(const FxDelegateArgs& a_args);  // compared: 0x92ac70
};
