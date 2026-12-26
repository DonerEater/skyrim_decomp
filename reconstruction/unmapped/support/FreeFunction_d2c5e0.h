// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// StringNode_d2c5e0, StringNode_d2c5e0::header00, StringNode_d2c5e0::refCount, StringNode_d2c5e0::Release, StringRef_d2c5e0, StringRef_d2c5e0::primary, StringRef_d2c5e0::secondary, StringRef_d2c5e0::flags, StringRef_d2c5e0::tail11, Value_d2c5e0, Value_d2c5e0::type, Value_d2c5e0::storage, Value_d2c5e0::ToString, Env_d2c5e0, Env_d2c5e0::Resolve, Key_d2c5e0, ObjectIface_d2c5e0, ObjectIface_d2c5e0::Slot01 to ObjectIface_d2c5e0::Slot03, ObjectIface_d2c5e0::GetMember, Object_d2c5e0, Object_d2c5e0::header00, Object_d2c5e0::iface, Functiond2c5e0, a_env, a_str, a_arg4, a_arg5, a_key, a_val, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Env_d2c5e0;
struct Key_d2c5e0;

struct StringNode_d2c5e0
{
    void Release();  // compared callee: 0xcf6c80

    std::uint8_t  header00[0x10];  // 00
    std::uint32_t refCount;        // 10
};
static_assert(offsetof(StringNode_d2c5e0, refCount) == 0x10, "StringNode_d2c5e0::refCount offset");

struct StringRef_d2c5e0
{
    ~StringRef_d2c5e0()
    {
        if ((flags & 2) == 0) {
            StringNode_d2c5e0* const node = primary;
            if (node != nullptr && (node->refCount & 0x3FFFFFFu) != 0) {
                --node->refCount;
                node->Release();
            }
        }
        primary = nullptr;
        if ((flags & 1) == 0) {
            StringNode_d2c5e0* const node = secondary;
            if (node != nullptr && (node->refCount & 0x3FFFFFFu) != 0) {
                --node->refCount;
                node->Release();
            }
        }
    }

    StringNode_d2c5e0* primary;    // 00
    StringNode_d2c5e0* secondary;  // 08
    std::uint8_t       flags;      // 10
    std::uint8_t       tail11[7];  // 11
};
static_assert(sizeof(StringRef_d2c5e0) == 0x18, "StringRef_d2c5e0 size");

struct Value_d2c5e0
{
    Value_d2c5e0() : type(0) {}
    ~Value_d2c5e0();  // compared callee: 0xd0be30

    StringRef_d2c5e0 ToString(Env_d2c5e0* a_env);  // compared callee: 0xd0df40

    std::uint8_t type;           // 00
    std::uint8_t storage[0x27];  // 01
};
static_assert(sizeof(Value_d2c5e0) == 0x28, "Value_d2c5e0 size");

struct Env_d2c5e0
{
    void* Resolve(const StringRef_d2c5e0& a_str, std::uint32_t a_arg4, std::uint32_t a_arg5);  // compared callee: 0xd2bff0
};

class ObjectIface_d2c5e0
{
public:
    virtual ~ObjectIface_d2c5e0();  // 00
    virtual void Slot01();          // 01
    virtual void Slot02();          // 02
    virtual void Slot03();          // 03
    virtual bool GetMember(Env_d2c5e0* a_env, Key_d2c5e0* a_key, Value_d2c5e0* a_val);  // 04 (+0x20)
};

struct Object_d2c5e0
{
    std::uint8_t       header00[0x20];  // 00
    ObjectIface_d2c5e0 iface;           // 20
};
static_assert(offsetof(Object_d2c5e0, iface) == 0x20, "Object_d2c5e0::iface offset");

void* Functiond2c5e0(Env_d2c5e0* a_env, Object_d2c5e0* a_obj, Key_d2c5e0* a_key, std::uint32_t a_arg4,
                     std::uint32_t a_arg5);  // compared: 0xd2c5e0
