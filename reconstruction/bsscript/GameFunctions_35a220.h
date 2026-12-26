// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::TeachWord: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::TeachWord
// TESFullName::~TESFullName, TESFullName::GetFullName, TESFullName::fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESShout::GetShoutLevel: CRASHLOGGER_PDB(59818@2026.10.24)
// SpellItem, TESFullName, TESWordOfPower, TESShout: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESShout::GetSpellForWord, kNoShoutLevel, g_format183e3c8, g_format183e3e8, ShoutLearner, ShoutLearner::operator(), ShoutLearner::word, ShoutLearner::learned, ShoutLearner::print, Function73e600: GUESS(low)
// TESFullName::Slot01, TESFullName::Slot02, TESFullName::Slot03, TESFullName::Slot04: GUESS(low); virtual slots declared only for their place in the table
#pragma once

#include "GameFunctions.h"

class SpellItem;

class TESFullName
{
public:
    virtual ~TESFullName();  // 00
    virtual void        Slot01();
    virtual void        Slot02();
    virtual void        Slot03();
    virtual void        Slot04();
    virtual const char* GetFullName() const;  // 05

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESWordOfPower : public TESForm, public TESFullName
{
};

class TESShout : public TESForm, public TESFullName
{
public:
    SpellItem*   GetSpellForWord(TESWordOfPower* a_word);  // compared callee: 0x387fb0
    std::int32_t GetShoutLevel();                          // compared callee: 0x387da0
};

// The level of a shout the player cannot use yet; the meaning is a guess.
constexpr std::int32_t kNoShoutLevel = -1;

extern const char g_format183e3c8[];
extern const char g_format183e3e8[];

// Teaches the player the first shout that uses the word and that the player can already use.
struct ShoutLearner
{
    BSContainer::ForEachResult operator()(TESShout* a_shout)
    {
        if (a_shout->GetSpellForWord(word) && a_shout->GetShoutLevel() != kNoShoutLevel && g_player3230778->AddShout(a_shout)) {
            if (print) {
                ConsoleLog* const log = g_31dfb70;
                log->Function90f1b0(g_format183e3c8, a_shout->GetFullName());
            }
            learned = true;
            return BSContainer::ForEachResult::kStop;
        }
        return BSContainer::ForEachResult::kContinue;
    }

    TESWordOfPower* word;     // 00
    bool            learned;  // 08
    bool            print;    // 09
};

void Function73e600(bool a_flag);  // compared callee: 0x73e600
