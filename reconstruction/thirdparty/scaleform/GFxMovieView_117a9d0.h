// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxMovieView, Value117a9d0, ObjectInterface117a9d0, Provider117a9d0, kStr1A28420: GUESS(low) STANDIN
// InvokeNoReturn, Function117a9d0, ObjectAddRef, ObjectRelease, Slot00, Slot01, IsManaged, ReleaseManaged, objectInterface, type, unk0C, value, string, kString, kManagedBit, a_methodName, a_args, a_numArgs, a_text, a_provider, a_value, a_object, a_other, a_outArgs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char kStr1A28420[];  // external: 0x1a28420

class Value117a9d0;

class ObjectInterface117a9d0
{
public:
    void ObjectAddRef(Value117a9d0* a_value, void* a_object);   // external: 0xcf6830
    void ObjectRelease(Value117a9d0* a_value, void* a_object);  // external: 0xcf6890
};

class Value117a9d0
{
public:
    static constexpr std::uint32_t kString = 4;
    static constexpr std::uint32_t kManagedBit = 6;

    explicit Value117a9d0(const char* a_text) :
        objectInterface(nullptr),
        type(kString),
        string(a_text)
    {
    }

    ~Value117a9d0()
    {
        ReleaseManaged();
    }

    Value117a9d0& operator=(const Value117a9d0& a_other)
    {
        if (this != &a_other) {
            ReleaseManaged();
            type = a_other.type;
            value = a_other.value;
            if (a_other.IsManaged()) {
                objectInterface = a_other.objectInterface;
                objectInterface->ObjectAddRef(this, value);
            }
        }
        return *this;
    }

    bool IsManaged() const { return ((type >> kManagedBit) & 1u) != 0; }

    void ReleaseManaged()
    {
        if (IsManaged()) {
            objectInterface->ObjectRelease(this, value);
            objectInterface = nullptr;
        }
    }

    ObjectInterface117a9d0* objectInterface;  // 00
    std::uint32_t           type;             // 08
    std::uint32_t           unk0C;            // 0C
    union
    {
        void*       value;   // 10
        const char* string;  // 10
    };
};
static_assert(sizeof(Value117a9d0) == 0x18, "Value117a9d0 size");

class Provider117a9d0
{
public:
    virtual void          Slot00();                           // 00
    virtual std::uint32_t Slot01(Value117a9d0** a_outArgs);   // 01
};

class GFxMovieView
{
public:
    void InvokeNoReturn(const char* a_methodName, const Value117a9d0* a_args, std::uint32_t a_numArgs);  // external: 0xd00380
    void Function117a9d0(const char* a_text, Provider117a9d0* a_provider);                             // compared: 0x117a9d0
};
