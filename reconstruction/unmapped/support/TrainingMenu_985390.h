// Source exposure: mixed (community headers; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TrainingMenu: EXE_RTTI STANDIN
// GFxMovieView985390, MenuOpenCloseEvent985390, IMenu116ed40, MenuEventSink985390, BSScaleformManager116fda0, BSInputDeviceManagercf97b0, MenuEventSource3ccde0, MenuEvents985390, TrainerPtr985390: GUESS(low) STANDIN
// ProcessEvent, a_event, a_source, Flag, unk08, view, unk19, unk20, Function116fda0, a_menu, a_view, a_name, a_scaleMode, a_alpha, Functioncf97b0, Function3ccde0, a_sink, unk00, source, Function935090, a_mode, g_scaleform369b060, g_input3204b30, g_menuEvents219e5c0, unk40, background, g_movieName19811b8, g_menuMode19811c8: GUESS(low)
// trainer, skillName, skillMeter, trainerSkill, timesTrained, trainCost, currentGold: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kPausesGame, kUsesCursor, kUsesMenuContext, kUpdateUsesCursor, depthPriority, menuFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from include/RE/I/IMenu.h
#pragma once

#include "bsscaleform/GFxValue.h"

#include <cstdint>

class GFxMovieView985390;

class IMenu116ed40
{
public:
    enum Flag : std::uint32_t
    {
        kPausesGame = 1 << 0,
        kUsesCursor = 1 << 2,
        kUsesMenuContext = 1 << 3,
        kUpdateUsesCursor = 1 << 10
    };

    IMenu116ed40();
    virtual ~IMenu116ed40();  // 00

    std::uint64_t unk08;         // 08
    GFxMovieView985390* view;    // 10
    std::uint8_t depthPriority;  // 18
    std::uint8_t unk19[3];       // 19
    std::uint32_t menuFlags;     // 1C
    std::uint64_t unk20[2];      // 20
};

struct MenuOpenCloseEvent985390;

class MenuEventSink985390
{
public:
    virtual ~MenuEventSink985390();                                                     // 00
    virtual int ProcessEvent(const MenuOpenCloseEvent985390* a_event, void* a_source);  // 01
};

class BSScaleformManager116fda0
{
public:
    bool Function116fda0(IMenu116ed40* a_menu, GFxMovieView985390*& a_view, const char* a_name, std::uint32_t a_scaleMode, float a_alpha);
};

class BSInputDeviceManagercf97b0
{
public:
    bool Functioncf97b0();
};

class MenuEventSource3ccde0
{
public:
    void Function3ccde0(MenuEventSink985390* a_sink);
};

struct MenuEvents985390
{
    std::uint64_t unk00;           // 00
    MenuEventSource3ccde0 source;  // 08
};

void Function935090(const char* a_mode);

extern const char g_movieName19811b8[];  // data at 0x19811b8
extern const char g_menuMode19811c8[];   // data at 0x19811c8
extern BSScaleformManager116fda0* g_scaleform369b060;
extern BSInputDeviceManagercf97b0* g_input3204b30;
extern MenuEvents985390* g_menuEvents219e5c0;

class TrainerPtr985390
{
public:
    TrainerPtr985390() :
        trainer(nullptr)
    {
    }
    ~TrainerPtr985390();

    void* trainer;  // 00
};

class TrainingMenu : public IMenu116ed40, public MenuEventSink985390
{
public:
    TrainingMenu();
    ~TrainingMenu() override;

    int ProcessEvent(const MenuOpenCloseEvent985390* a_event, void* a_source) override;

    TrainerPtr985390 trainer;  // 38
    std::uint64_t unk40;       // 40
    GFxValue background;       // 48
    GFxValue skillName;        // 60
    GFxValue skillMeter;       // 78
    GFxValue trainerSkill;     // 90
    GFxValue timesTrained;     // A8
    GFxValue trainCost;        // C0
    GFxValue currentGold;      // D8
};
