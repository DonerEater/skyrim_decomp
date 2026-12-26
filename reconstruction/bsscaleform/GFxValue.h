// Source exposure: mixed (the pinned image listing; community headers; the public Fallout 4 sibling, named by the origin check only).
// Code origin: mixed: SetMember and the five bodies on the second Adapted bodies line are adapted from CommonLibSSE-NG (MIT); every other body is original and follows the pinned image listing
// Adapted bodies: GFxValue::SetMember from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp (MIT). Changes: defined inside the class, without the assertion.
// Adapted bodies: GFxValue::IsObject, GFxValue::GetElement, GFxValue::GetMember, GFxValue::SetElement, GFxValue::Invoke, adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:692, :890, :818, :896 and :830 (MIT). Changes: defined inside the class, without the assertions, on the plain members and constants of this header. Nothing else is adapted: the origin check reports GFxValue::~GFxValue, IsManaged, IsDisplayObject, IsArray, GetMember and Invoke as similar to the sibling bodies cited below too, and those files were not opened while drafting.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a20000_b_f4.cpp:126 resembles GFxValue::~GFxValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140af0000_a_o2.cpp:198 resembles GFxValue::IsManaged (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141260000_7_f4.cpp:61 resembles GFxValue::IsDisplayObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b80000_4_f4.cpp:414 resembles GFxValue::IsArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_a_o2.cpp:754 resembles GFxValue::GetMember (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_c_o2.cpp:47 resembles GFxValue::Invoke (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::ObjectRelease: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::kManagedBit: GUESS(low); the index of the bit that the community header gives as a mask
// GFxValue::unk0C, a_string, a_data, a_name, a_value, a_object, a_isDObj: GUESS(low)
// GFxValue::IsManaged: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); chosen here, and the sibling has the same name
// GFxValue::~GFxValue: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); chosen here, and the sibling has the same name
// GFxValue::GFxValue, GFxValue::number, GFxValue::string, GFxValue::kNumber, GFxValue::kString, GFxValue::kDisplayObject, GFxValue::kTypeMask, GFxValue::IsDisplayObject, GFxValue::SetMember, GFxValue::ObjectInterface::SetMember: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::kNull, GFxValue::SetNull: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::objectInterface, GFxValue::type, GFxValue::value: GUESS(low)
// GFxValue::ObjectInterface::ObjectAddRef, GFxValue::ObjectInterface::GetElement, GFxValue::GetElement, GFxValue::IsArray, GFxValue::SetNumber, GFxValue::operator=, GFxValue::SetString, GFxValue::kBoolean, GFxValue::kArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::ObjectInterface::GetMember, GFxValue::ObjectInterface::SetElement, GFxValue::ObjectInterface::Invoke, GFxValue::GetMember, GFxValue::SetElement, GFxValue::Invoke, GFxValue::IsObject, GFxValue::kObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::ReleaseManaged, GFxValue::Contents, GFxValue::Contents::object, GFxValue::Contents::number, GFxValue::contents, GFxValue::boolean: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A script value; a managed one holds a reference that its object interface gives back.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectAddRef(GFxValue* a_value, void* a_object);   // callee at 0xcf6830
        void ObjectRelease(GFxValue* a_value, void* a_object);  // callee at 0xcf6890
        bool SetMember(void* a_data, const char* a_name, const GFxValue& a_value, bool a_isDObj);  // external: 0xcf8350
        bool GetElement(void* a_data, std::uint32_t a_idx, GFxValue* a_val) const;                 // callee at 0xcf5820
        bool GetMember(void* a_data, const char* a_name, GFxValue* a_val, bool a_isDObj) const;    // callee at 0xcf5a40
        bool SetElement(void* a_data, std::uint32_t a_idx, const GFxValue& a_value);               // callee at 0xcf8100
        // Calls a function of the script object. callee at 0xcf6160
        bool Invoke(void* a_data, GFxValue* a_result, const char* a_name, const GFxValue* a_args, std::size_t a_numArgs, bool a_isDObj);
    };

    // What a value holds, for copying it whatever its type is.
    union Contents
    {
        void* object;
        double number;
    };

    static constexpr std::uint32_t kManagedBit = 6;
    static constexpr std::uint32_t kNull = 1;    // the type of the null value
    static constexpr std::uint32_t kBoolean = 2;  // the type of a truth value
    static constexpr std::uint32_t kNumber = 3;  // the type of a number
    static constexpr std::uint32_t kString = 4;  // the type of a string
    static constexpr std::uint32_t kObject = 6;  // the type of a plain script object
    static constexpr std::uint32_t kArray = 7;  // the type of an array
    static constexpr std::uint32_t kDisplayObject = 8;  // the type of a clip on the stage
    static constexpr std::uint32_t kTypeMask = 0x8F;  // keeps bits 0 to 3 and bit 7; the managed bit is not among them

    // Starts as the undefined value.
    GFxValue() :
        objectInterface(nullptr),
        type(0)
    {}

    // Starts as a truth value.
    GFxValue(bool a_boolean) :
        objectInterface(nullptr),
        type(kBoolean),
        boolean(a_boolean)
    {}

    // Starts as a number.
    GFxValue(double a_number) :
        objectInterface(nullptr),
        type(kNumber),
        number(a_number)
    {}

    // Holds a string that the caller keeps alive.
    explicit GFxValue(const char* a_string) :
        objectInterface(nullptr),
        type(kString),
        string(a_string)
    {}

    // Copies the value and takes a reference of its own.
    GFxValue(const GFxValue& a_other) :
        objectInterface(nullptr),
        type(a_other.type),
        contents(a_other.contents)
    {
        if (a_other.IsManaged()) {
            objectInterface = a_other.objectInterface;
            objectInterface->ObjectAddRef(this, value);
        }
    }

    ~GFxValue()
    {
        if (IsManaged()) {
            objectInterface->ObjectRelease(this, value);
            objectInterface = nullptr;
        }
    }

    // Gives the held reference back, then copies the other value and takes a reference of its own.
    GFxValue& operator=(const GFxValue& a_other)
    {
        if (this != &a_other) {
            if (IsManaged()) {
                ReleaseManaged();
            }
            type = a_other.type;
            contents = a_other.contents;
            if (a_other.IsManaged()) {
                objectInterface = a_other.objectInterface;
                objectInterface->ObjectAddRef(this, value);
            }
        }
        return *this;
    }

    bool IsManaged() const { return ((type >> kManagedBit) & 1) != 0; }

    // Gives back the object of a managed value and becomes the null value.
    void SetNull()
    {
        if (IsManaged()) {
            objectInterface->ObjectRelease(this, value);
            objectInterface = nullptr;
        }
        type = kNull;
    }

    // Whether the value refers to a clip on the stage.
    bool IsDisplayObject() const { return (type & kTypeMask) == kDisplayObject; }

    // Whether the value is a script object of any kind; arrays and clips are objects as well.
    bool IsObject() const
    {
        switch (static_cast<std::int32_t>(type & kTypeMask)) {
        case kObject:
        case kArray:
        case kDisplayObject:
            return true;
        default:
            return false;
        }
    }

    // Whether the value is a script array.
    bool IsArray() const { return (type & kTypeMask) == kArray; }

    // Gives the held reference back.
    void ReleaseManaged()
    {
        objectInterface->ObjectRelease(this, value);
        objectInterface = nullptr;
    }

    // Turns the value into a number.
    void SetNumber(double a_number)
    {
        if (IsManaged()) {
            ReleaseManaged();
        }
        type = kNumber;
        number = a_number;
    }

    // Turns the value into a text, which has to outlive it.
    void SetString(const char* a_string)
    {
        if (IsManaged()) {
            ReleaseManaged();
        }
        type = kString;
        string = a_string;
    }

    // Sets a named member of the script object this value refers to.
    bool SetMember(const char* a_name, const GFxValue& a_value)
    {
        return objectInterface->SetMember(value, a_name, a_value, IsDisplayObject());
    }

    // Reads one element of the script array.
    bool GetElement(std::uint32_t a_index, GFxValue* a_result) const
    {
        return objectInterface->GetElement(value, a_index, a_result);
    }

    // Reads a named member of the script object.
    bool GetMember(const char* a_name, GFxValue* a_result) const
    {
        return objectInterface->GetMember(value, a_name, a_result, IsDisplayObject());
    }

    // Sets one element of the script array.
    bool SetElement(std::uint32_t a_index, const GFxValue& a_value)
    {
        return objectInterface->SetElement(value, a_index, a_value);
    }

    // Calls a named function of the script object.
    bool Invoke(const char* a_name, GFxValue* a_result, const GFxValue* a_args, std::size_t a_numArgs)
    {
        return objectInterface->Invoke(value, a_result, a_name, a_args, a_numArgs, IsDisplayObject());
    }

    ObjectInterface* objectInterface;  // 00
    std::uint32_t type;                // 08
    std::uint32_t unk0C;               // 0C
    union
    {
        void* value;    // 10
        bool boolean;  // 10
        double number;  // 10
        const char* string;  // 10
        Contents contents;  // 10
    };
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");
