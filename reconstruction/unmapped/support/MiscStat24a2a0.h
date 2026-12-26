// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StringEntryeb1100, BSFixedString24a2a0, ActorValueOwner24a2a0, ActorBase24a2a0, Actor24a2a0, PlayerCharacter24a2a0, MiscStat24a2a0: GUESS(low) STANDIN
// a_other, data, entry, Unk_01, Unk_02, a_value, Function24a2a0, a_unk1, name, unk08, unk10, unk18, g_player31df300: GUESS(low)
// GetBaseActorValue: GUESS(low); named after the function in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
#pragma once

#include <cstdint>

// guess: holds one use of a text that all equal strings share.
class StringEntryeb1100
{
public:
    StringEntryeb1100(const StringEntryeb1100& a_other);  // callee at 0xeb1040
    ~StringEntryeb1100();                                 // callee at 0xeb1100

    const char* data;  // 00
};

// guess: the string class proper; its copy and its end are those of the entry.
class BSFixedString24a2a0
{
public:
    StringEntryeb1100 entry;  // 00
};

class ActorValueOwner24a2a0
{
public:
    virtual ~ActorValueOwner24a2a0();                        // 00
    virtual void Unk_01();                                   // 01
    virtual void Unk_02();                                   // 02
    virtual float GetBaseActorValue(std::uint32_t a_value);  // 03
};

class ActorBase24a2a0
{
public:
    virtual ~ActorBase24a2a0();  // 00

    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    std::uint64_t unk18[0x14];  // 18
};

class Actor24a2a0 : public ActorBase24a2a0, public ActorValueOwner24a2a0
{
};

class PlayerCharacter24a2a0 : public Actor24a2a0
{
};

// guess: a number of the statistics page, found by its name; the function counts one more and gives the new number.
class MiscStat24a2a0
{
public:
    int Function24a2a0(bool a_unk1);

    BSFixedString24a2a0 name;  // 00
    std::uint64_t unk08;       // 08
};

extern PlayerCharacter24a2a0* g_player31df300;
