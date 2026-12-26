// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InitItemImpl, formID, formType: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile1e5ae0, TESForm387c90, SpellItem387c90, TESWordOfPower387c90, FormOrId387c90, ShoutVariation387c90, MenuDisplayObject1d8ff0, EquipType1d7240, TESShout_387c90: GUESS(low) STANDIN
// Function1e5ae0, a_index, Function1e6d00, a_id, a_file, IsInitialized, flags, Function1e60b0, a_set, unk08, unk18, unk1B, unk1C, Function1e5860, kType, Resolve, a_owner, id, found, form, unk14, Function1d8ff0, menuObject, equipSlot, Function1d7240, unk20, displayObject, equipType, unk50, i: GUESS(low)
// word, spell, recoveryTime, variations: GUESS(low); named after the members of TESShout in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
#pragma once

#include <cstdint>

class TESFile1e5ae0;

class TESForm387c90
{
public:
    virtual ~TESForm387c90();  // 00

    TESFile1e5ae0* Function1e5ae0(int a_index) const;
    static void Function1e6d00(std::uint32_t& a_id, TESFile1e5ae0* a_file);
    bool IsInitialized() const { return (flags >> 3) & 1; }
    void Function1e60b0(bool a_set);

    std::uint64_t unk08;    // 08
    std::uint32_t flags;    // 10
    std::uint32_t formID;   // 14
    std::uint16_t unk18;    // 18
    std::uint8_t formType;  // 1A
    std::uint8_t unk1B;     // 1B
    std::uint32_t unk1C;    // 1C
};

TESForm387c90* Function1e5860(std::uint32_t a_id);

class SpellItem387c90 : public TESForm387c90
{
public:
    static constexpr std::uint8_t kType = 0x16;
};

class TESWordOfPower387c90 : public TESForm387c90
{
public:
    static constexpr std::uint8_t kType = 0x76;
};

// guess: a form in the file is known by its number until all files are read.
template <class T>
union FormOrId387c90
{
    void Resolve(const TESForm387c90* a_owner)
    {
        std::uint32_t formID = id;
        if (formID) {
            TESForm387c90::Function1e6d00(formID, a_owner->Function1e5ae0(-1));
            TESForm387c90* const found = Function1e5860(formID);
            if (found && found->formType == T::kType) {
                form = static_cast<T*>(found);
            } else {
                form = nullptr;
            }
        }
    }

    T* form;
    std::uint32_t id;
};

struct ShoutVariation387c90
{
    FormOrId387c90<TESWordOfPower387c90> word;  // 00
    FormOrId387c90<SpellItem387c90> spell;      // 08
    float recoveryTime;                         // 10
    std::uint32_t unk14;                        // 14
};

class MenuDisplayObject1d8ff0
{
public:
    virtual ~MenuDisplayObject1d8ff0();  // 00
    void Function1d8ff0(TESForm387c90* a_owner);

    TESForm387c90* menuObject;  // 08
};

class EquipType1d7240
{
public:
    virtual ~EquipType1d7240();  // 00
    void Function1d7240(TESForm387c90* a_owner);

    TESForm387c90* equipSlot;  // 08
};

class TESShout_387c90 : public TESForm387c90
{
public:
    void InitItemImpl();  // virtual in the game, slot 13; the slots before it are not modelled here

    std::uint64_t unk20[2];                 // 20
    MenuDisplayObject1d8ff0 displayObject;  // 30
    EquipType1d7240 equipType;              // 40
    std::uint64_t unk50[2];                 // 50
    ShoutVariation387c90 variations[3];     // 60
};
