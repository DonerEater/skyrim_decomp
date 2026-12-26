// Source exposure: mixed (the pinned image listing; through GRefCountNTSImpl_d4fb10.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EventValue, object, type, ScriptObject, Unk01, Unk02, SetArgument, OwnedObject, ObjectFactory, Create, FactoryOwner, unk00, factory, GFxEnvironment, RaiseEvent, unk0000, owner, unk0148, environment: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountNTSImpl_d4fb10.h"

struct EventValue
{
    void*        object;  // 00
    std::uint8_t type;    // 08
};
class ScriptObject : public GRefCountImpl
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void SetArgument(void* a_environment, const EventValue& a_value);  // 03
};
// Takes over an object that was just made.
struct OwnedObject
{
    explicit OwnedObject(ScriptObject* a_object) : object(a_object) {}
    // Gives the object back.
    ~OwnedObject()
    {
        if (object) {
            object->Release();
        }
    }

    ScriptObject* object;  // 00
};
class ObjectFactory
{
public:
    virtual ~ObjectFactory();
    virtual void          Unk01();
    virtual void          Unk02();
    virtual ScriptObject* Create(std::uint32_t a_kind);  // 03
};
struct FactoryOwner
{
    std::uint8_t  unk00[0x10];  // 00
    ObjectFactory factory;      // 10
};
class GFxEnvironment
{
public:
    void RaiseEvent();

    std::uint8_t  unk0000[0x140];   // 0000
    FactoryOwner* owner;            // 0140
    std::uint8_t  unk0148[0x2358];  // 0148
    void*         environment;      // 24A0
};
