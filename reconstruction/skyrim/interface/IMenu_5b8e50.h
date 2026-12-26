// Source exposure: mixed (community headers; the image's run-time type information; the pinned image listing).
// Code origin: declarations after the community headers, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The merged IMenu.h declares these classes too and takes the message by reference; LoadWaitSpinner::ProcessMessage tests it for null, so it is a pointer here.
// IMenu: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// FxDelegateHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMenu::~IMenu, Accept, PostCreate, Unk_03, ProcessMessage, a_processor, a_message, CallbackProcessor, FxDelegateHandler::~FxDelegateHandler, uiMovie, GFxMovieView, depthPriority, menuFlags, UIMessage, UI_MESSAGE_RESULTS, kHandled, kIgnore, kPassOn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FxDelegateHandler::_refCount, unk*: GUESS(low); the count is a member of its base GRefCountImplCore in CommonLibSSE-NG
#pragma once

#include <cstdint>

class CallbackProcessor;
class GFxMovieView;
class UIMessage;

enum class UI_MESSAGE_RESULTS : std::int32_t
{
    kHandled = 0,
    kIgnore = 1,
    kPassOn = 2
};

// Takes calls from a movie. Partial view: the base, which counts the holders, is written out as its one member.
class FxDelegateHandler
{
public:
    virtual ~FxDelegateHandler();                         // 00
    virtual void Accept(CallbackProcessor* a_processor);  // 01

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

// A menu of the game. Partial view: the virtual functions after the message handler are left out.
class IMenu : public FxDelegateHandler
{
public:
    ~IMenu() override;                                                // 00
    void                       Accept(CallbackProcessor* a_processor) override;  // 01
    virtual void               PostCreate();                          // 02
    virtual void               Unk_03();                              // 03
    virtual UI_MESSAGE_RESULTS ProcessMessage(UIMessage* a_message);  // 04

    GFxMovieView* uiMovie;        // 10
    std::int8_t   depthPriority;  // 18
    std::uint32_t menuFlags;      // 1C
    std::uint64_t unk20[2];       // 20
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");
