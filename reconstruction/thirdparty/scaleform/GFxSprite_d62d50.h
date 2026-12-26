// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GFxSprite_d62d50, HasEventHandler, HasClipEventHandler, GetEnvironment, Slot00, object0A8, environment, movieClip318: GUESS(low) STANDIN
// StringNode_d62d50, refCount, size, Release, ReleaseNode, StringRef_d62d50, node, StringContext_d62d50, Environment_d62d50, GetContext, stringContext: GUESS(low) STANDIN
// EventId_d62d50, GetFunctionName, Value_d62d50, type, ObjectInterface_d62d50, GetMember, Object_d62d50, iface: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// One interned string with an intrusive reference count and its length.
struct StringNode_d62d50
{
    void ReleaseNode();  // callee at 0xd0a7e0, declared only

    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    std::uint8_t unk00[0x10];
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t size;  // 18
};

// A counted reference to an interned string.
struct StringRef_d62d50
{
    ~StringRef_d62d50()
    {
        node->Release();
    }

    StringNode_d62d50* node;
};

struct StringContext_d62d50
{
    std::uint8_t unk00[0x10];
};

struct Environment_d62d50
{
    StringContext_d62d50* GetContext()
    {
        return &stringContext;
    }

    std::uint8_t unk00[0xF0];
    StringContext_d62d50 stringContext;  // F0
    std::uint8_t unk100[0xA0];
};

// The id of a movie event; it names the script method that handles it.
struct EventId_d62d50
{
    StringRef_d62d50 GetFunctionName(StringContext_d62d50* a_context) const;  // callee at 0xd27890, declared only
};

// A script value; the default one is undefined.
struct Value_d62d50
{
    Value_d62d50() : type(0)
    {
    }

    ~Value_d62d50();  // callee at 0xd0be30, declared only

    std::uint8_t type;  // 00
    std::uint8_t unk01[0x1F];
};

struct ObjectInterface_d62d50
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual bool GetMember(StringContext_d62d50* a_context, const StringRef_d62d50& a_name, Value_d62d50* a_value);  // 0B
};

struct Object_d62d50
{
    std::uint8_t unk00[0x20];
    ObjectInterface_d62d50 iface;  // 20
};

struct GFxSprite_d62d50
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual Environment_d62d50* GetEnvironment();  // 1B

    bool HasClipEventHandler(const EventId_d62d50& a_event);  // callee at 0xd359f0, declared only
    bool HasEventHandler(const EventId_d62d50& a_event);  // compared: 0xd62d50

    std::uint8_t unk008[0xA0];
    Object_d62d50* object0A8;  // 0A8
    std::uint8_t unk0B0[0xB8];
    Environment_d62d50 environment;  // 168
    std::uint8_t unk308[0x10];
    Object_d62d50* movieClip318;  // 318
};
