// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: ProcessMessage is adapted from the Fallout 4 decompilation, with offsets, slots and constants from the pinned image listing; declarations reduced from CommonLibSSE-NG.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412b0000_4_f4.cpp:696
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim/interface/IMenu.h for IMenu.
// TitleSequenceMenu, TitleSequenceMenu::ProcessMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// TitleSequenceMenu::~TitleSequenceMenu, UIMessage, UIMessage::menu, UIMessage::type, UIMessage::data, UI_MESSAGE_TYPE, kUpdate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IUIMessageData, IUIMessageData::~IUIMessageData, BSUIMessageData, BSUIMessageData::str, BSUIMessageData::fixedStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovie::GetMovieDef, GFxMovie::GetCurrentFrame, GFxMovie::HasLooped, GFxMovie::GotoFrame, GFxMovie::GotoLabeledFrame, GFxMovie::SetPlayState, GFxMovie::GetPlayState, GFxMovie::SetVisible, GFxMovie::GetVisible, GFxMovie::IsAvailable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here in MovieView_984f90
// GFxMovie::CreateString, GFxMovie::CreateStringW, GFxMovie::CreateObject, GFxMovie::CreateArray, GFxMovie::CreateFunction, GFxMovie::SetVariable, GFxMovie::GetVariable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here in MovieView_984f90
// MovieView_984f90, ClipInterface_984f90, ClipValue_984f90, unk08, kPathFormat1980e98: GUESS(low); a view of the movie, the object interface and the value that shows only what is used here; unk08 covers three members CommonLibSSE-NG lists one by one
// GFxValue::GotoAndPlay, GFxValue::ObjectInterface::GotoAndPlay: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here in ClipValue_984f90 and ClipInterface_984f90, with a frame number as in the Fallout 4 source
// Lowercase: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// sprintf_s, tolower: OBSERVED; functions of the C runtime, sprintf_s from its header
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdio>

#include "../../bsscaleform/GFxValue.h"
#include "IMenu.h"

extern "C" __declspec(dllimport) int __cdecl tolower(int a_ch);

extern const char kPathFormat1980e98[];  // the path of a clip under the root of the movie

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kUpdate = 0
};

class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint64_t unk08;  // 08
};

// Reduced to the two texts of the message data.
class BSUIMessageData : public IUIMessageData
{
public:
    void*       str;       // 10
    const char* fixedStr;  // 18
};
static_assert(offsetof(BSUIMessageData, fixedStr) == 0x18, "BSUIMessageData::fixedStr offset");

class UIMessage
{
public:
    const char*     menu;  // 00
    UI_MESSAGE_TYPE type;  // 08
    IUIMessageData* data;  // 10
};
static_assert(offsetof(UIMessage, data) == 0x10, "UIMessage::data offset");

class MovieView_984f90 : public GFxMovieView
{
public:
    virtual void GetMovieDef();        // 01
    virtual void GetCurrentFrame();    // 02
    virtual void HasLooped();          // 03
    virtual void GotoFrame();          // 04
    virtual void GotoLabeledFrame();   // 05
    virtual void SetPlayState();       // 06
    virtual void GetPlayState();       // 07
    virtual void SetVisible();         // 08
    virtual void GetVisible();         // 09
    virtual bool IsAvailable(const char* a_path) const;  // 0A
    virtual void CreateString();       // 0B
    virtual void CreateStringW();      // 0C
    virtual void CreateObject();       // 0D
    virtual void CreateArray();        // 0E
    virtual void CreateFunction();     // 0F
    virtual void SetVariable();        // 10
    virtual bool GetVariable(GFxValue* a_value, const char* a_path) const;  // 11
};

class ClipInterface_984f90 : public GFxValue::ObjectInterface
{
public:
    bool GotoAndPlay(void* a_clip, std::uint32_t a_frame, bool a_stop);  // callee at 0xcf5dc0
};

// A script value that starts out undefined and can stand for a clip.
class ClipValue_984f90 : public GFxValue
{
public:
    ClipValue_984f90()
    {
        objectInterface = nullptr;
        type = 0;
    }

    bool GotoAndPlay(std::uint32_t a_frame)
    {
        return static_cast<ClipInterface_984f90*>(objectInterface)->GotoAndPlay(value, a_frame, false);
    }
};

// Turns the text into lower case, up to its end or the size of its buffer.
inline void Lowercase(char* a_text, std::uint32_t a_size)
{
    for (std::uint32_t i = 0; a_text[i] != 0 && i < a_size; ++i) {
        a_text[i] = static_cast<char>(tolower(a_text[i]));
    }
}

class TitleSequenceMenu : public IMenu
{
public:
    ~TitleSequenceMenu() override;  // 00
    UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override;  // 04, compared: 0x984f90
};
static_assert(sizeof(TitleSequenceMenu) == 0x30, "TitleSequenceMenu size");
