// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function917610, Function9174d0, SetEntry, a_entry, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GFxValue_917610;

struct ObjectInterface_917610
{
    bool SetMember(void* a_data, const char* a_name, const GFxValue_917610& a_value, bool a_isDisplayObj);
    void ObjectRelease(GFxValue_917610* a_value, void* a_data);
    bool HasMember(void* a_data, const char* a_name, bool a_isDisplayObj);
    bool DeleteMember(void* a_data, const char* a_name, bool a_isDisplayObj);

    std::uint64_t unk00;  // 00
};

struct GFxValue_917610
{
    // Constructs a numeric value initialized to a_number.
    inline explicit GFxValue_917610(double a_number)
        : objectInterface00(nullptr)
        , type08(3)
        , number10(a_number)
    {
    }

    // Releases managed object resources when the managed flag bit is set.
    inline ~GFxValue_917610()
    {
        if (IsManaged()) {
            objectInterface00->ObjectRelease(this, data10);
        }
    }

    // Returns true when this value holds a managed reference.
    inline bool IsManaged() const
    {
        return ((type08 >> 6) & 1u) != 0;
    }

    // Returns true when this value holds an object, array, or display object.
    inline bool IsObject() const
    {
        return ((type08 & 0x8Fu) - 6u) <= 2u;
    }

    // Returns true when this value is a display object.
    inline bool IsDisplayObject() const
    {
        return (type08 & 0x8Fu) == 8u;
    }

    // Sets a named property on this object value.
    inline bool SetMember(const char* a_name, const GFxValue_917610& a_value)
    {
        return objectInterface00->SetMember(data10, a_name, a_value, IsDisplayObject());
    }

    // Returns true when this object value contains a named property.
    inline bool HasMember(const char* a_name) const
    {
        return objectInterface00->HasMember(data10, a_name, IsDisplayObject());
    }

    // Removes a named property from this object value.
    inline bool DeleteMember(const char* a_name)
    {
        return objectInterface00->DeleteMember(data10, a_name, IsDisplayObject());
    }

    ObjectInterface_917610* objectInterface00;  // 00
    std::uint32_t           type08;             // 08
    std::uint32_t           unk0C;              // 0C
    union
    {
        double number10;
        void*  data10;
    };                                          // 10
};
static_assert(sizeof(GFxValue_917610) == 0x18, "GFxValue_917610 size");

struct ItemCard_917610
{
    void SetForm(void* a_item);                  // callee at 0x948740
    void SetEntry(void* a_entry, bool a_flag);  // callee at 0x9472c0, declared as ItemCard::Function9472c0 in skyrim/interface/BarterMenu_9013c0.h; guess: fills the card from an inventory entry

    GFxValue_917610 obj00;  // 00
};

struct Menu_917610
{
    virtual ~Menu_917610();                         // 00
    virtual void VSlot1();                          // 08
    virtual void VSlot2();                          // 10
    virtual void VSlot3();                          // 18
    virtual void VSlot4();                          // 20
    virtual void VSlot5();                          // 28
    virtual void VSlot6();                          // 30
    virtual void OnCardUpdated(ItemCard_917610*);   // 38

    std::uint64_t    unk08;      // 08
    std::uint64_t    unk10;      // 10
    std::uint64_t    unk18;      // 18
    std::uint64_t    unk20;      // 20
    ItemCard_917610* card28;     // 28
    std::uint64_t    unk30[10];  // 30
    GFxValue_917610  root80;     // 80
    std::uint64_t    unk98[12];  // 98
    std::uint8_t     flagF8;     // F8
};
static_assert(offsetof(Menu_917610, card28) == 0x28, "Menu_917610::card28 offset");
static_assert(offsetof(Menu_917610, root80) == 0x80, "Menu_917610::root80 offset");
static_assert(offsetof(Menu_917610, flagF8) == 0xF8, "Menu_917610::flagF8 offset");

extern const char g_strA_917610[];  // global at 0x19739bc
extern const char g_strB_917610[];  // global at 0x1974148
extern const char g_strC_917610[];  // global at 0x1974150

void Function9174d0(Menu_917610* a_self, void* a_entry);  // compared: 0x9174d0
void Function917610(Menu_917610* a_self, void* a_item);  // compared: 0x917610
