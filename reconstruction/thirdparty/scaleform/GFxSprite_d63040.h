// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, after its twin GFxEditTextCharacter_d94da0; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxSprite, GFxSprite::IsFocusEnabled, GASStringNode, GASStringNode::ReleaseNode, GASValue, GASValue::~GASValue, GASValue::ToBool: CRASHLOGGER_PDB(59818@2026.10.24)
// GASObjectInterface, GASObjectInterface::GASObjectInterface_0B, GASObject, GASRefCountBase, GASStringContext, GASEnvironment, GASStringContext::globalContext, GASGlobalContext, GASStringManager, GFxSprite::__proto__: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASString, GASStringManager::Functiond09b20, GASStringNode::AddRef, GASStringNode::Release, GASObjectInterface::InterfaceSlot01, GASObjectInterface::InterfaceSlot02, GASObjectInterface::InterfaceSlot03, GASObjectInterface::InterfaceSlot04, GASObjectInterface::InterfaceSlot05, GASObjectInterface::InterfaceSlot06, GASObjectInterface::InterfaceSlot07, GASObjectInterface::InterfaceSlot08, GASObjectInterface::InterfaceSlot09, GASObjectInterface::InterfaceSlot0A, Functiond5b700, g_focusEnabledName, focusEnabled, environment, stringContext, stringManager, refCount, node, type, kUndefined, kUnk0A, unk00, unk01, unk08, unk14, unkB0, unkF8, unk278: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GASStringNode
{
    void ReleaseNode();  // callee at 0xd0a7e0

    void AddRef() { ++refCount; }
    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;     // 14
};

class GASString
{
public:
    explicit GASString(GASStringNode* a_node) : node(a_node) { node->AddRef(); }
    ~GASString() { node->Release(); }

    GASStringNode* node;  // 00
};

class GASStringManager
{
public:
    GASStringNode* Functiond09b20(const char* a_text, std::uint32_t a_arg2, std::uint32_t a_arg3);  // callee at 0xd09b20
};

class GASGlobalContext
{
public:
    std::uint8_t      unk00[0x4F8];   // 000
    GASStringManager* stringManager;  // 4F8
};
static_assert(offsetof(GASGlobalContext, stringManager) == 0x4F8, "stringManager sits at 0x4F8");

class GASStringContext
{
public:
    GASGlobalContext* globalContext;  // 00
};

class GASEnvironment
{
public:
    std::uint8_t     unk00[0xF0];    // 000
    GASStringContext stringContext;  // 0F0
    std::uint8_t     unkF8[0x18];    // 0F8
};
static_assert(offsetof(GASEnvironment, stringContext) == 0xF0, "stringContext sits at 0xF0");

class GASValue
{
public:
    static constexpr std::uint8_t kUndefined = 0;
    static constexpr std::uint8_t kUnk0A     = 0x0A;

    GASValue() : type(kUndefined) {}
    ~GASValue();  // callee at 0xd0be30

    bool ToBool(GASEnvironment* a_environment) const;  // callee at 0xd0dde0

    std::uint8_t type;         // 00
    std::uint8_t unk01[0x1F];  // 01
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

class GASRefCountBase
{
public:
    virtual ~GASRefCountBase();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(GASRefCountBase) == 0x20, "GASRefCountBase size");

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();
    virtual void InterfaceSlot01();
    virtual void InterfaceSlot02();
    virtual void InterfaceSlot03();
    virtual void InterfaceSlot04();
    virtual void InterfaceSlot05();
    virtual void InterfaceSlot06();
    virtual void InterfaceSlot07();
    virtual void InterfaceSlot08();
    virtual void InterfaceSlot09();
    virtual void InterfaceSlot0A();
    virtual bool GASObjectInterface_0B(GASStringContext* a_context, const GASString& a_name, GASValue* a_value);  // 0B
};

class GASObject : public GASRefCountBase, public GASObjectInterface
{
};

class GFxSprite
{
public:
    bool IsFocusEnabled();  // compared: 0xd63040

    bool Functiond5b700();  // callee at 0xd5b700

    std::uint8_t   unk00[0xA8];   // 000
    GASObject*     __proto__;     // 0A8
    std::uint8_t   unkB0[0xB8];   // 0B0
    GASEnvironment environment;   // 168
    std::uint8_t   unk278[0xD1];  // 278
    std::uint8_t   focusEnabled;  // 349
};
static_assert(offsetof(GFxSprite, __proto__) == 0xA8, "__proto__ sits at 0xA8");
static_assert(offsetof(GFxSprite, environment) == 0x168, "environment sits at 0x168");
static_assert(offsetof(GFxSprite, environment.stringContext) == 0x258, "stringContext sits at 0x258");
static_assert(offsetof(GFxSprite, focusEnabled) == 0x349, "focusEnabled sits at 0x349");

extern const char g_focusEnabledName[];  // rva: 0x1a297f0
