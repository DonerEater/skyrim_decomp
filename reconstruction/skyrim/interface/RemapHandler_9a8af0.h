// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// JournalInputMapping, JournalInputMapping::RemapHandler: EXE_RTTI STANDIN; slot 1 of this class does nothing but call the compared function
// RemapHandler::ProcessEvent, incoming, sender: GUESS(low); the notification slot of the event sink, declared with the parameter names of bscore/BSTEventSink.h
// RemapHandler::Function9a8af0, RemapHandler::Function9a8d00, RemapHandler::movieView, RemapHandler::eventName, RemapHandler::entries, a_input: GUESS(low)
// Function9a83c0, a_movie, a_entries, a_answer, ClearElements9a8af0, a_array: GUESS(low)
// kKeyboard, kMouse, kGamepad, kButton, kAllElements: GUESS(low); the values of the device and event type fields and the count that stands for all elements
// g_string1988cf8: GUESS(low)
// ControlMap, BSInputDeviceManager, InputEvent, ButtonEvent, BSFixedString, BSTEventSink, BSEventNotifyControl, GFxValue, GFxMovieView, FxResponseArgs, Function117a9d0: from skyrim/interface/ContentMenu_573e80.h, skyrim/controls/QuickSaveLoadHandler_961dd0.h, bscore/BSFixedString.h, bscore/BSTEventSink.h and skyrim/interface/FxDelegateArgs_924f20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTEventSink.h"
#include "../controls/QuickSaveLoadHandler_961dd0.h"
#include "ContentMenu_573e80.h"
#include "FxDelegateArgs_924f20.h"

extern const char g_string1988cf8[];  // external: 0x1988cf8

constexpr std::uint32_t kKeyboard = 0;
constexpr std::uint32_t kMouse = 1;
constexpr std::uint32_t kGamepad = 2;
constexpr std::uint32_t kButton = 0;
constexpr std::int32_t  kAllElements = -1;

// Removes every element of the script array that the value refers to.
inline void ClearElements9a8af0(GFxValue& a_array)
{
    a_array._objectInterface->RemoveElements(a_array._value.obj, 0, kAllElements);
}

void Function9a83c0(GFxMovieView* a_movie, GFxValue& a_entries, GFxValue a_answer);  // callee at 0x9a83c0; presumably fills the list with the key mappings

namespace JournalInputMapping
{
    // Waits for the key that the player wants to give to one input event.
    class RemapHandler : public BSTEventSink<InputEvent*>
    {
    public:
        ~RemapHandler() override;                                                                                          // 00
        BSEventNotifyControl ProcessEvent(InputEvent* const* incoming, BSTEventSource<InputEvent*>* sender) override;  // 01

        BSEventNotifyControl Function9a8af0(InputEvent* const* a_input);  // compared: 0x9a8af0
        void                 Function9a8d00();                            // callee at 0x9a8d00; presumably stops the waiting

        GFxMovieView* movieView;  // 08
        const char*   eventName;  // 10
        GFxValue      entries;    // 18
    };
    static_assert(offsetof(RemapHandler, movieView) == 0x08, "RemapHandler::movieView offset");
    static_assert(offsetof(RemapHandler, entries) == 0x18, "RemapHandler::entries offset");
    static_assert(sizeof(RemapHandler) == 0x30, "RemapHandler size");
}
