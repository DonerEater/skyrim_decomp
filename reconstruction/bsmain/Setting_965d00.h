// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Setting, SettingT, INISettingCollection: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim/interface/MistMenu_966890.h
// settingValue, settingName, SettingValue: GUESS(low); as merged units name them
#pragma once

#include <cstddef>
#include <cstdint>

class Setting
{
public:
    virtual ~Setting();  // 00

    union SettingValue
    {
        bool b;
        float f;
    };

    SettingValue settingValue;  // 08
    const char* settingName;    // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

class INISettingCollection;

template <class Collection>
class SettingT : public Setting
{
};
