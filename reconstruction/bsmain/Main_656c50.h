// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the merged headers included below).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// unk1D8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// Main::sub_1405B1650, Main::sub_1405B1710: CRASHLOGGER_PDB(59818@2026.10.24)
// g_player3230778, g_flag32303b2, unk010, a_mode, context, done, kMemoryContext, kMode: GUESS(low)
// Main: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// PositionPlayerEvent, BSGamerProfileEvent, Main::ProcessEvent, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "declarations/BSTEventSink.h"
#include "skyrim_shared/actors/Actor_675110.h"

struct BSGamerProfileEvent;
struct PositionPlayerEvent;

extern PlayerCharacter* g_player3230778;  // rva: 0x3230778
extern bool             g_flag32303b2;  // rva: 0x32303b2

class Main :
    public BSTEventSink<PositionPlayerEvent>,  // 00
    public BSTEventSink<BSGamerProfileEvent>   // 08
{
public:
    ~Main() override;
    BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSource<PositionPlayerEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const BSGamerProfileEvent* a_event, BSTEventSource<BSGamerProfileEvent>* a_eventSource) override;

    bool sub_1405B1650();  // compared: 0x656c50

    void sub_1405B1710(std::uint32_t a_mode);  // callee at 0x656d10

    std::uint8_t unk010[0x1C8];  // 010
    bool         unk1D8;         // 1D8
};
static_assert(offsetof(Main, unk1D8) == 0x1D8, "unk1D8 offset");
