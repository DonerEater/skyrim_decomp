// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// AttachDisplayCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot_d449e0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the class the name map gives for 0xd449e0, with the address suffix
// Movie_d449e0, Environment_d449e0, StringContext_d449e0, GlobalContext_d449e0, StringManager_d449e0, StringNode_d449e0, String_d449e0, Value_d449e0, Character_d449e0, AddRef, Release, ReleaseNode, Function_d09c80, Function_d27e80, Function_d0dda0, Slot00 to Slot44, unk00, unk01, unk10, unk18, unk58, unkF0, unk4F8, node, refCount, type, value, a_node, a_name, a_value, a_arg3, a_arg4, a_arg5, a_arg6, a_environment, a_path, a_callback, a_userData: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct StringNode_d449e0
{
    // Takes one more reference.
    void AddRef() { ++refCount; }

    // Drops one reference; the last one hands the node back.
    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    void ReleaseNode();

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount;     // 10
};

// A counted reference to a pooled string node.
struct String_d449e0
{
    explicit String_d449e0(StringNode_d449e0* a_node) : node(a_node) { a_node->AddRef(); }
    ~String_d449e0() { node->Release(); }

    StringNode_d449e0* node;  // 00
};

struct StringManager_d449e0
{
    StringNode_d449e0* Function_d09c80(const char* a_path);
};

struct GlobalContext_d449e0
{
    std::uint8_t          unk00[0x4F8];  // 00
    StringManager_d449e0* unk4F8;        // 4F8
};

struct StringContext_d449e0
{
    GlobalContext_d449e0* unk00;  // 00
};

class Character_d449e0;
class Environment_d449e0;

struct Value_d449e0
{
    Value_d449e0() : type(0) {}
    ~Value_d449e0();

    Character_d449e0* Function_d0dda0(Environment_d449e0* a_environment) const;

    std::uint8_t  type;         // 00
    std::uint8_t  unk01[0x07];  // 01
    std::uint64_t value;        // 08
    std::uint64_t unk10;        // 10
    std::uint64_t unk18;        // 18
};
static_assert(sizeof(Value_d449e0) == 0x20, "Value_d449e0 size");

class Environment_d449e0
{
public:
    bool Function_d27e80(const String_d449e0& a_name, Value_d449e0* a_value, void* a_arg3, void* a_arg4, void* a_arg5,
                         std::uint32_t a_arg6);

    std::uint8_t         unk00[0xF0];  // 00
    StringContext_d449e0 unkF0;        // F0
};

class Character_d449e0
{
public:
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
    virtual void Slot1B();
    virtual Environment_d449e0* Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44(void (*a_callback)(void*), void* a_userData);
};

// guess: the top display object the movie root holds.
class Movie_d449e0 : public Character_d449e0
{
};

class GFxMovieRoot_d449e0
{
public:
    bool AttachDisplayCallback(const char* a_path, void (*a_callback)(void*), void* a_userData);  // compared: 0xd449e0

    std::uint8_t  unk00[0x58];  // 00
    Movie_d449e0* unk58;        // 58
};
