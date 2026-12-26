// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// PlayerCharacter_75f920, Function75f920, Ref_75f920, GetBase_69dcd0, extraList, unk728, a_skip, unk00, unk88: GUESS(low) STANDIN
// ExtraList_75f920, GetChanges_164c20, presence, ActorData_75f920, GetLevel_1dd3b0, flags, unk0C, level, BaseObject_75f920, actorData: GUESS(low) STANDIN
// Changes_75f920, Helper_23b240, Helper_2381a0, Helper_23b540, Helper_23b5c0, Helper_22c310, Helper_233f90, Helper_233fd0, a_ref, a_arg, a_extra, a_flagA, a_flagB, a_other, a_base, a_item, a_count, a_unk, a_outfit, a_level, a_owner: GUESS(low) STANDIN
// Defaults_75f920, unk70, unk78, unk80, Outfit_75f920, Form_75f920, g_ref_3230778, g_form_31df2b0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Form_75f920;
struct Outfit_75f920;
struct BaseObject_75f920;
struct Ref_75f920;
struct PlayerCharacter_75f920;

// The part of a base object the level lookup reads.
struct ActorData_75f920
{
    std::uint16_t GetLevel_1dd3b0() const;

    std::uint8_t unk00[0x8];  // 00
    std::uint32_t flags;      // 08
    std::uint8_t unk0C[0x4];  // 0C
    std::uint16_t level;      // 10
};

struct BaseObject_75f920
{
    std::uint8_t unk00[0x30];     // 00
    ActorData_75f920 actorData;   // 30
};

struct Changes_75f920
{
    void Helper_23b240(Ref_75f920* a_ref, void* a_arg, void* a_extra, bool a_flagA, bool a_flagB);
    void Helper_2381a0();
    void Helper_23b540(Ref_75f920* a_ref, Ref_75f920* a_other);
    void Helper_23b5c0(BaseObject_75f920* a_base);
    void Helper_22c310(Form_75f920* a_item, void* a_extra, std::int32_t a_count, void* a_unk);
    void Helper_233f90(Outfit_75f920* a_outfit, std::uint16_t a_level);
    void Helper_233fd0(Outfit_75f920* a_outfit, PlayerCharacter_75f920* a_owner);
};

// The extra-data list of a reference.
struct ExtraList_75f920
{
    Changes_75f920* GetChanges_164c20();

    std::uint8_t unk00[0x10];  // 00
    std::uint8_t* presence;    // 10
};

struct Ref_75f920
{
    BaseObject_75f920* GetBase_69dcd0() const;

    std::uint8_t unk00[0x70];    // 00
    ExtraList_75f920 extraList;  // 70
};

struct Defaults_75f920
{
    std::uint8_t unk00[0x70];  // 00
    void* unk70;               // 70
    Ref_75f920* unk78;         // 78
    std::uint8_t unk80[0x8];   // 80
    Outfit_75f920* unk88;      // 88
};

extern Ref_75f920* g_ref_3230778;
extern Form_75f920* g_form_31df2b0;

struct PlayerCharacter_75f920 : Ref_75f920
{
    void Function75f920(bool a_skip);

    std::uint8_t unk88[0x728 - 0x88];  // 88
    Defaults_75f920* unk728;           // 728
};
