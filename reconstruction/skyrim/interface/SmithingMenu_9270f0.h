// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the small GFxValue helpers follow CommonLibSSE-NG; names as labelled below
// Adapted bodies: CharmedBaryon/CommonLibSSE-NG@b93280e: GFxValue::GFxValue (src/RE/G/GFxValue.cpp:476, :485 and :494, MIT), GFxValue::operator= (include/RE/G/GFxValue.h:318, MIT), GFxValue::SetMember, GFxValue::PushBack and GFxValue::ReleaseManagedValue (src/RE/G/GFxValue.cpp:824, :902 and :1008, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CraftingSubMenus::SmithingMenu: EXE_RTTI STANDIN; the owner is a guess from the entry size and the member at 0x160
// CraftingSubMenus::SmithingMenu, SmithingItemEntry, constructibleObject, unk160: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// SmithingItemEntry::item, SmithingItemEntry::unk08, SmithingItemEntry::unk18, SmithingItemEntry::unk1C, SmithingItemEntry::unk20, SmithingItemEntry::unk24, SmithingItemEntry::unk28, SmithingItemEntry::unk29, SmithingItemEntry::unk2A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that header types item as a form and unk20 and unk24 as integers, the image uses an inventory entry and floats
// SmithingMenu::Function9270f0, SmithingMenu::unk000, SmithingItemEntry::unk2B, a_object, a_entry, a_menu: GUESS(low)
// GFxValue, GFxValue::ObjectInterface, GFxValue::ValueUnion: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// GFxValue::GFxValue, GFxValue::~GFxValue, IsManagedValue, IsDisplayObject, ReleaseManagedValue, _objectInterface, _type, _value, number, boolean, string, obj, T: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kUndefined, kBoolean, kNumber, kString, kDisplayObject, kTypeMask, a_val, a_obj, a_data, a_name, a_value, a_isDObj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectInterface::ObjectRelease, ObjectInterface::SetMember, ObjectInterface::PushBack: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxValue::SetMember, GFxValue::PushBack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kManagedBitIndex, GFxValue::unk0C, a_characters, a_truth, a_number, g_string18eecd4, g_string1842800, g_string196f668: GUESS(low)
// InventoryEntryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class InventoryEntryData;

// A script value. Declared again because the merged bsscaleform/GFxValue.h can hold neither a text nor a truth value
// and lacks the member and array calls of the object interface.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectRelease(GFxValue* a_val, void* a_obj);                                          // callee at 0xcf6890
        bool SetMember(void* a_data, const char* a_name, const GFxValue& a_value, bool a_isDObj);  // callee at 0xcf8350
        bool PushBack(void* a_data, const GFxValue& a_value);                                      // callee at 0xcf6ab0
    };

    static constexpr std::uint32_t kUndefined = 0x00;
    static constexpr std::uint32_t kBoolean = 0x02;
    static constexpr std::uint32_t kNumber = 0x03;
    static constexpr std::uint32_t kString = 0x04;
    static constexpr std::uint32_t kDisplayObject = 0x08;
    static constexpr std::uint32_t kTypeMask = 0x8F;
    static constexpr std::uint32_t kManagedBitIndex = 6;

    // Starts as the undefined value.
    GFxValue() :
        _objectInterface(nullptr),
        _type(kUndefined)
    {}

    // Starts as a text; the characters stay with the caller.
    explicit GFxValue(const char* a_characters) :
        _objectInterface(nullptr),
        _type(kString)
    {
        _value.string = a_characters;
    }

    // Starts as a truth value.
    explicit GFxValue(bool a_truth) :
        _objectInterface(nullptr),
        _type(kBoolean)
    {
        _value.boolean = a_truth;
    }

    // Starts as a number.
    explicit GFxValue(double a_number) :
        _objectInterface(nullptr),
        _type(kNumber)
    {
        _value.number = a_number;
    }

    // Gives back the reference that a managed value holds.
    ~GFxValue() { ReleaseManagedValue(); }

    // Becomes a text; the characters stay with the caller.
    GFxValue& operator=(const char* a_characters)
    {
        ReleaseManagedValue();
        _type = kString;
        _value.string = a_characters;
        return *this;
    }

    // Becomes a number.
    GFxValue& operator=(double a_number)
    {
        ReleaseManagedValue();
        _type = kNumber;
        _value.number = a_number;
        return *this;
    }

    // Becomes a whole number, kept as a floating-point one.
    template <class T>
    GFxValue& operator=(T a_number)
    {
        return *this = static_cast<double>(a_number);
    }

    // Whether the value holds a reference that its object interface must get back.
    bool IsManagedValue() const { return ((_type >> kManagedBitIndex) & 1) != 0; }
    // Whether the value stands for an object on the stage.
    bool IsDisplayObject() const { return (_type & kTypeMask) == kDisplayObject; }

    // Sets a named member of the script object that this value refers to.
    bool SetMember(const char* a_name, const GFxValue& a_val)
    {
        return _objectInterface->SetMember(_value.obj, a_name, a_val, IsDisplayObject());
    }

    // Appends an element to the script array that this value refers to.
    bool PushBack(const GFxValue& a_val) { return _objectInterface->PushBack(_value.obj, a_val); }

    // Gives back a held reference; a value without one is left alone.
    void ReleaseManagedValue()
    {
        if (IsManagedValue()) {
            _objectInterface->ObjectRelease(this, _value.obj);
            _objectInterface = nullptr;
        }
    }

    union ValueUnion
    {
        double      number;
        bool        boolean;
        const char* string;
        void*       obj;
    };

    ObjectInterface* _objectInterface;  // 00
    std::uint32_t    _type;             // 08
    std::uint32_t    unk0C;             // 0C
    ValueUnion       _value;            // 10
};
static_assert(offsetof(GFxValue, _value) == 0x10, "GFxValue::_value offset");
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

extern const char g_string18eecd4[];  // external: 0x18eecd4
extern const char g_string1842800[];  // external: 0x1842800
extern const char g_string196f668[];  // external: 0x196f668

namespace CraftingSubMenus
{
    class SmithingMenu
    {
    public:
        // One item that can be improved.
        struct SmithingItemEntry
        {
            InventoryEntryData* item;                 // 00
            std::uint64_t       unk08;                // 08
            void*               constructibleObject;  // 10
            float               unk18;                // 18
            float               unk1C;                // 1C
            float               unk20;                // 20
            float               unk24;                // 24
            bool                unk28;                // 28
            bool                unk29;                // 29
            bool                unk2A;                // 2A
            std::uint8_t        unk2B[0x5];           // 2B
        };
        static_assert(offsetof(SmithingItemEntry, unk20) == 0x20, "SmithingItemEntry::unk20 offset");
        static_assert(offsetof(SmithingItemEntry, unk28) == 0x28, "SmithingItemEntry::unk28 offset");
        static_assert(offsetof(SmithingItemEntry, unk2A) == 0x2A, "SmithingItemEntry::unk2A offset");
        static_assert(sizeof(SmithingItemEntry) == 0x30, "SmithingItemEntry size");

        // Describes a_entry to the script object a_object.
        static void Function9270f0(GFxValue& a_object, const SmithingItemEntry& a_entry, const SmithingMenu* a_menu);  // compared: 0x9270f0

        std::uint8_t        unk000[0x160];  // 000
        InventoryEntryData* unk160;         // 160
    };
    static_assert(offsetof(SmithingMenu, unk160) == 0x160, "SmithingMenu::unk160 offset");
    static_assert(sizeof(SmithingMenu) == 0x168, "SmithingMenu size");
}
