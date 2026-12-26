// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: the class is taken from skyrim/interface/FavoritesMenu_92e3e0.h of pull request 4603 at b1d25081d4 (same contributor, MIT) and extended by the slots after CreateObject.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieView: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; declared again because the merged skyrim/interface/IMenu.h lists CreateObject and CreateArray without their parameters
// GFxMovieView::~GFxMovieView, GetMovieDef, GetCurrentFrame, HasLooped, GotoFrame, GotoLabeledFrame, SetPlayState, GetPlayState, SetVisible, GetVisible, IsAvailable, CreateString, CreateStringW, CreateObject, CreateArray, a_value, a_className, a_args, a_numArgs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue: from skyrim/interface/GFxValue_9a8880.h, labelled there
#pragma once

#include <cstdint>

#include "GFxValue_9a8880.h"

// The movie of a menu. The slots before CreateObject are listed by name only, with their parameters left out.
class GFxMovieView
{
public:
    virtual ~GFxMovieView();  // 00
    virtual void GetMovieDef();  // 01
    virtual void GetCurrentFrame();  // 02
    virtual void HasLooped();  // 03
    virtual void GotoFrame();  // 04
    virtual void GotoLabeledFrame();  // 05
    virtual void SetPlayState();  // 06
    virtual void GetPlayState();  // 07
    virtual void SetVisible();  // 08
    virtual void GetVisible();  // 09
    virtual void IsAvailable();  // 0A
    virtual void CreateString();  // 0B
    virtual void CreateStringW();  // 0C
    virtual void CreateObject(GFxValue* a_value, const char* a_className = nullptr, const GFxValue* a_args = nullptr, std::uint32_t a_numArgs = 0);  // 0D
    virtual void CreateArray(GFxValue* a_value);  // 0E
};
