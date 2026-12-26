// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner927d50, Owner927d50::UpdateIngredients, Value927d50, Value927d50::IsManaged, Value927d50::IsDisplayObject, Value927d50::Invoke, Payload927d50, ObjectInterface927d50, ObjectInterface927d50::ObjectAddRef, ObjectInterface927d50::Invoke, objectInterface, type, payload, kBoolean, kString, kDisplayObject, kTypeMask, text, boolean, pointer, unk00, menuObject, kUpdateIngredients1973a18, args, a_data, a_value, a_name, a_result, a_args, a_argCount, a_isDisplayObject, a_other, a_text, a_flag, a_title, a_ingredients: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>

class Value927d50;

// What a script value holds, depending on its type.
union Payload927d50
{
    const char* text;
    bool        boolean;
    void*       pointer;
};

struct ObjectInterface927d50
{
    void ObjectAddRef(Value927d50* a_value, void* a_data);  // callee at 0xcf6830
    bool Invoke(void* a_data, Value927d50* a_result, const char* a_name, const Value927d50* a_args, std::uint64_t a_argCount,
                bool a_isDisplayObject);  // callee at 0xcf6160
};

// A script value. Values of a managed type share an object that counts its users.
class Value927d50
{
public:
    static constexpr std::uint32_t kBoolean = 2;
    static constexpr std::uint32_t kString = 4;
    static constexpr std::uint32_t kDisplayObject = 8;
    static constexpr std::uint32_t kTypeMask = 0x8F;

    Value927d50(const char* a_text) : objectInterface(nullptr), type(kString) { payload.text = a_text; }
    Value927d50(bool a_flag) : objectInterface(nullptr), type(kBoolean) { payload.boolean = a_flag; }
    Value927d50(const Value927d50& a_other) : objectInterface(nullptr), type(a_other.type), payload(a_other.payload)
    {
        if (a_other.IsManaged()) {
            objectInterface = a_other.objectInterface;
            objectInterface->ObjectAddRef(this, payload.pointer);
        }
    }
    ~Value927d50();  // callee at 0x575960

    bool IsManaged() const { return (type >> 6) & 1; }
    bool IsDisplayObject() const { return (type & kTypeMask) == kDisplayObject; }

    // Calls the named function of the script object.
    bool Invoke(const char* a_name, Value927d50* a_result, const Value927d50* a_args, std::uint64_t a_argCount)
    {
        return objectInterface->Invoke(payload.pointer, a_result, a_name, a_args, a_argCount, IsDisplayObject());
    }

    ObjectInterface927d50* objectInterface;  // 00
    std::uint32_t          type;             // 08
    Payload927d50          payload;          // 10
};
static_assert(offsetof(Value927d50, type) == 0x08, "Value927d50::type offset");
static_assert(offsetof(Value927d50, payload) == 0x10, "Value927d50::payload offset");
static_assert(sizeof(Value927d50) == 0x18, "Value927d50 size");

extern const char kUpdateIngredients1973a18[];  // data at 0x1973a18

// A crafting menu with its script object.
class Owner927d50
{
public:
    void UpdateIngredients(const char* a_title, const Value927d50& a_ingredients, bool a_flag);  // compared: 0x927d50

    std::uint8_t unk00[0x38];  // 00
    Value927d50  menuObject;   // 38
};
static_assert(offsetof(Owner927d50, menuObject) == 0x38, "Owner927d50::menuObject offset");
