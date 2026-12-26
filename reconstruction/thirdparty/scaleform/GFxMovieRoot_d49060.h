// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxMovieRoot, GFxMovieRoot::GetVariable, GFxValue: CRASHLOGGER_PDB(59818@2026.10.24)
// StringNode_d49060, StringHandle_d49060, ScriptValue_d49060, StringManager_d49060, StringContext_d49060, Env_d49060, MovieClip_d49060, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, GetEnv, CreateString, ReleaseNode, LookupVariable, ConvertASValue, strMgr4F8, strCtxF0, refCount, node, type, movie58, unk00, unk01, a_mgr, a_str, a_name, a_out, a_arg3, a_arg4, a_arg5, a_flags, a_env, a_in, a_outVal, a_varPath: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GFxValue;

struct StringNode_d49060
{
    std::uint8_t  unk00[0x10];  // 0x00
    std::uint32_t refCount;     // 0x10

    // Releases this string node when its reference count reaches zero.
    void ReleaseNode();
};
static_assert(offsetof(StringNode_d49060, refCount) == 0x10, "refCount offset");

struct StringManager_d49060
{
    // Interns a_str and returns its string node.
    StringNode_d49060* CreateString(const char* a_str);
};

struct StringHandle_d49060
{
    StringNode_d49060* node;  // 0x00

    // Interns a_str through a_mgr and retains the resulting string node.
    StringHandle_d49060(StringManager_d49060* a_mgr, const char* a_str)
    {
        node = a_mgr->CreateString(a_str);
        ++node->refCount;
    }

    // Releases the retained string node.
    ~StringHandle_d49060()
    {
        StringNode_d49060* cur = node;
        if (--cur->refCount == 0) {
            cur->ReleaseNode();
        }
    }
};

struct ScriptValue_d49060
{
    std::uint8_t type;         // 0x00
    std::uint8_t unk01[0x1F];  // 0x01

    // Initializes an undefined script value.
    ScriptValue_d49060() : type(0) {}

    // Releases any dynamic payload held by this script value.
    ~ScriptValue_d49060();
};
static_assert(sizeof(ScriptValue_d49060) == 0x20, "ScriptValue_d49060 size");

struct StringContext_d49060
{
    std::uint8_t          unk00[0x4F8];  // 0x000
    StringManager_d49060* strMgr4F8;     // 0x4F8
};
static_assert(offsetof(StringContext_d49060, strMgr4F8) == 0x4F8, "strMgr4F8 offset");

struct Env_d49060
{
    // Resolves a_name in this environment into a_out.
    bool LookupVariable(const StringHandle_d49060* a_name, ScriptValue_d49060* a_out, void* a_arg3, void* a_arg4, void* a_arg5, std::uint32_t a_flags);

    std::uint8_t          unk00[0xF0];  // 0x00
    StringContext_d49060* strCtxF0;     // 0xF0
};
static_assert(offsetof(Env_d49060, strCtxF0) == 0xF0, "strCtxF0 offset");

class MovieClip_d49060
{
public:
    virtual void        Slot00() = 0;
    virtual void        Slot01() = 0;
    virtual void        Slot02() = 0;
    virtual void        Slot03() = 0;
    virtual void        Slot04() = 0;
    virtual void        Slot05() = 0;
    virtual void        Slot06() = 0;
    virtual void        Slot07() = 0;
    virtual void        Slot08() = 0;
    virtual void        Slot09() = 0;
    virtual void        Slot0A() = 0;
    virtual void        Slot0B() = 0;
    virtual void        Slot0C() = 0;
    virtual void        Slot0D() = 0;
    virtual void        Slot0E() = 0;
    virtual void        Slot0F() = 0;
    virtual void        Slot10() = 0;
    virtual void        Slot11() = 0;
    virtual void        Slot12() = 0;
    virtual void        Slot13() = 0;
    virtual void        Slot14() = 0;
    virtual void        Slot15() = 0;
    virtual void        Slot16() = 0;
    virtual void        Slot17() = 0;
    virtual void        Slot18() = 0;
    virtual void        Slot19() = 0;
    virtual void        Slot1A() = 0;
    virtual void        Slot1B() = 0;
    virtual Env_d49060* GetEnv() = 0;
};

class GFxMovieRoot
{
public:
    // Converts an internal script value into a public GFxValue.
    void ConvertASValue(Env_d49060* a_env, const ScriptValue_d49060* a_in, GFxValue* a_out);

    // Evaluates a_varPath against the root movie clip and writes the result to a_outVal.
    bool GetVariable(GFxValue* a_outVal, const char* a_varPath);

    std::uint8_t      unk00[0x58];  // 0x00
    MovieClip_d49060* movie58;      // 0x58
};
static_assert(offsetof(GFxMovieRoot, movie58) == 0x58, "movie58 offset");
