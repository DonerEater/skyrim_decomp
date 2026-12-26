// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Item_7619f0, Owner_7619f0, Param_7619f0, IVisitor_7619f0, MatchVisitor_7619f0, ArrayAlloc_7619f0, ArrayBase_7619f0, ItemArray_7619f0, Extra_7619f0, Player_7619f0, g_player_7619f0, Function7619f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_7619f0;
struct Owner_7619f0;

struct Param_7619f0 {
    void Detach_397810(Owner_7619f0* owner);
};

struct IVisitor_7619f0 {
    virtual std::int32_t Visit00(Item_7619f0* item) = 0;
};

struct MatchVisitor_7619f0 : IVisitor_7619f0 {
    explicit MatchVisitor_7619f0(Param_7619f0* a_param) : param08(a_param), matched10(nullptr) {}
    std::int32_t Visit00(Item_7619f0* item) override;

    Param_7619f0* param08;
    Item_7619f0* matched10;
};
static_assert(sizeof(MatchVisitor_7619f0) == 0x18, "MatchVisitor_7619f0 size");
static_assert(offsetof(MatchVisitor_7619f0, matched10) == 0x10, "MatchVisitor_7619f0 matched10 offset");

struct ArrayAlloc_7619f0 {
    void* data00;
    std::uint32_t capacity08;
};
static_assert(sizeof(ArrayAlloc_7619f0) == 0x10, "ArrayAlloc_7619f0 size");

struct ArrayBase_7619f0 {
    void MoveElements_ce0980(void* data, std::uint32_t toIdx, std::uint32_t fromIdx, std::uint32_t count, std::uint32_t elemSize);

    std::uint32_t size00;
};
static_assert(sizeof(ArrayBase_7619f0) == 0x04, "ArrayBase_7619f0 size");

struct ItemArray_7619f0 : ArrayAlloc_7619f0, ArrayBase_7619f0 {
    Item_7619f0** Data() const { return static_cast<Item_7619f0**>(data00); }

    void ForEach(IVisitor_7619f0& visitor, std::uint32_t count) const
    {
        Item_7619f0** cur = Data();
        Item_7619f0** const end = cur + count;
        for (; cur != end; ++cur) {
            if (visitor.Visit00(*cur) != 1) {
                break;
            }
        }
    }

    std::uint32_t Find(Item_7619f0* target) const
    {
        const std::uint32_t count = size00;
        std::uint32_t found = 0xFFFFFFFFu;
        for (std::uint32_t i = 0u; i < count && found == 0xFFFFFFFFu; ) {
            const std::uint32_t cur = i;
            if (Data()[i++] == target) {
                found = cur;
            }
        }
        return found;
    }

    void RemoveItem(Item_7619f0* target)
    {
        const std::uint32_t found = Find(target);
        if (found != 0xFFFFFFFFu) {
            void* const buf = data00;
            const std::uint32_t count = size00;
            if (count == 1u) {
                if (buf != nullptr) {
                    size00 = 0u;
                }
            } else {
                MoveElements_ce0980(buf, found, found + 1u, count - found - 1u, sizeof(Item_7619f0*));
                --size00;
            }
        }
    }
};
static_assert(sizeof(ItemArray_7619f0) == 0x18, "ItemArray_7619f0 size");
static_assert(offsetof(ItemArray_7619f0, size00) == 0x10, "ItemArray_7619f0 size00 offset");

struct Owner_7619f0 {
    std::uint8_t unk00[0x4C0];
    ItemArray_7619f0 arr4C0;
};
static_assert(offsetof(Owner_7619f0, arr4C0) == 0x4C0, "Owner_7619f0 arr4C0 offset");

struct Extra_7619f0 {
    void Notify_23e450();
};

struct Player_7619f0 {
    virtual void Slot000();
    virtual void Slot008();
    virtual void Slot010();
    virtual void Slot018();
    virtual void Slot020();
    virtual void Slot028();
    virtual void Slot030();
    virtual void Slot038();
    virtual void Slot040();
    virtual void Slot048();
    virtual void Slot050();
    virtual void Slot058();
    virtual void Slot060();
    virtual void Slot068();
    virtual void Slot070();
    virtual void Slot078();
    virtual void Slot080();
    virtual void Slot088();
    virtual void Slot090();
    virtual void Slot098();
    virtual void Slot0A0();
    virtual void Slot0A8();
    virtual void Slot0B0();
    virtual void Slot0B8();
    virtual void Slot0C0();
    virtual void Slot0C8();
    virtual void Slot0D0();
    virtual void Slot0D8();
    virtual void Slot0E0();
    virtual void Slot0E8();
    virtual void Slot0F0();
    virtual void Slot0F8();
    virtual void Slot100();
    virtual void Slot108();
    virtual void Slot110();
    virtual void Slot118();
    virtual void Slot120();
    virtual void Slot128();
    virtual void Slot130();
    virtual void Slot138();
    virtual void Slot140();
    virtual void Slot148();
    virtual void Slot150();
    virtual void Slot158();
    virtual void Slot160();
    virtual void Slot168();
    virtual void Slot170();
    virtual void Slot178();
    virtual void Slot180();
    virtual void Slot188();
    virtual void Slot190();
    virtual void Slot198();
    virtual void Slot1A0();
    virtual void Slot1A8();
    virtual void Slot1B0();
    virtual void Slot1B8();
    virtual void Slot1C0();
    virtual void Slot1C8();
    virtual void Slot1D0();
    virtual void Slot1D8();
    virtual void Slot1E0();
    virtual void Slot1E8();
    virtual void Slot1F0();
    virtual void Slot1F8();
    virtual void Slot200();
    virtual void Slot208();
    virtual void Slot210();
    virtual void Slot218();
    virtual void Slot220();
    virtual void Slot228();
    virtual void Slot230();
    virtual void Slot238();
    virtual void Slot240();
    virtual void Slot248();
    virtual void Slot250();
    virtual void Slot258();
    virtual void Slot260();
    virtual void Slot268();
    virtual void Slot270();
    virtual void Slot278();
    virtual void Slot280();
    virtual void Slot288();
    virtual void Slot290();
    virtual void Slot298();
    virtual void Slot2A0();
    virtual void Slot2A8();
    virtual void Slot2B0();
    virtual void Slot2B8();
    virtual void Slot2C0();
    virtual void Slot2C8();
    virtual void Slot2D0();
    virtual void Slot2D8();
    virtual void Slot2E0();
    virtual void Slot2E8();
    virtual void Slot2F0();
    virtual void Slot2F8();
    virtual void Slot300();
    virtual void Slot308();
    virtual void Slot310();
    virtual void Slot318();
    virtual void Slot320();
    virtual void Slot328();
    virtual void Slot330();
    virtual void Slot338();
    virtual void Slot340();
    virtual void Slot348();
    virtual void Slot350();
    virtual void Slot358();
    virtual void Slot360();
    virtual void Slot368();
    virtual void Slot370();
    virtual void Slot378();
    virtual void Slot380();
    virtual void Slot388();
    virtual void Slot390();
    virtual void Slot398();
    virtual void Slot3A0();
    virtual void Slot3A8();
    virtual void Slot3B0();
    virtual void Slot3B8();
    virtual void Slot3C0();
    virtual void Slot3C8();
    virtual void Slot3D0();
    virtual void Slot3D8();
    virtual void Slot3E0();
    virtual void Slot3E8();
    virtual void Slot3F0();
    virtual void Slot3F8();
    virtual void Slot400();
    virtual void Slot408();
    virtual void Slot410();
    virtual void Slot418();
    virtual void Slot420();
    virtual void Slot428();
    virtual void Slot430();
    virtual void Slot438();
    virtual void Slot440();
    virtual void Slot448();
    virtual void Slot450();
    virtual void Slot458();
    virtual void Slot460();
    virtual void Slot468();
    virtual void Slot470();
    virtual void Slot478();
    virtual void Slot480();
    virtual void Slot488();
    virtual void Slot490();
    virtual void Slot498();
    virtual void Slot4A0();
    virtual void Slot4A8();
    virtual void Slot4B0();
    virtual void Slot4B8();
    virtual void Slot4C0();
    virtual void Slot4C8();
    virtual void Slot4D0();
    virtual void Slot4D8();
    virtual void Slot4E0();
    virtual void Slot4E8();
    virtual void Slot4F0();
    virtual void Slot4F8();
    virtual void Slot500();
    virtual void Slot508();
    virtual void Slot510();
    virtual void Slot518();
    virtual void Slot520();
    virtual void Slot528();
    virtual void Slot530();
    virtual void Slot538();
    virtual void Slot540();
    virtual void Slot548();
    virtual void Slot550();
    virtual void Slot558();
    virtual void Slot560();
    virtual void Slot568();
    virtual void Slot570();
    virtual void Slot578();
    virtual void Slot580();
    virtual void Slot588();
    virtual void Slot590();
    virtual void Slot598();
    virtual void Slot5A0();
    virtual void Slot5A8();
    virtual void Slot5B0();
    virtual void Slot5B8();
    virtual void Slot5C0();
    virtual void Slot5C8();
    virtual void Slot5D0();
    virtual void Slot5D8();
    virtual void Slot5E0();
    virtual void Slot5E8();
    virtual void Slot5F0();
    virtual void Slot5F8();
    virtual void Slot600();
    virtual void Slot608();
    virtual void Slot610();
    virtual void Slot618();
    virtual void Slot620();
    virtual void Slot628();
    virtual void Slot630();
    virtual void Slot638();
    virtual void Slot640();
    virtual void Slot648();
    virtual void OnUpdate650();

    Extra_7619f0* GetExtra_22b2e0();
};

extern Player_7619f0* g_player_7619f0;

void Function7619f0(Owner_7619f0* self, Param_7619f0* param);  // compared: 0x7619f0
