// Source exposure: mixed (the pinned image listing; thirdparty/scaleform/GRefCountImplCore.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImpl, GRefCountImplCore, GMemoryHeap, GNewOverrideBase, GPtr, g_globalHeap, Release, Adopt, get: from thirdparty/scaleform/GRefCountImplCore.h, labelled there
// Functione54ce0, ASStringNode_e54ce0, ASString_e54ce0, ASValue_e54ce0, ASEnv_e54ce0, PrimaryBase_e54ce0, SecondaryBase_e54ce0, TargetObj_e54ce0, LoaderObj_e54ce0, FnCall_e54ce0, g_errorFmt_1a2d5a0, Functiond41870, ReleaseNode, DropRefs, SetBool, ToString, ToString_d0ead0, GetMovieRoot, CheckThisPtr, LogScriptError, Arg, data, unk08, refCount, node, type, unk01, boolVal, unk00, unk10, unk18, result, thisPtr, env, nArgs, field10, field18, field20, a_val, a_env, a_len, a_flag, a_type, a_fmt, a_file, a_line, a_index, a_movieRoot, a_target, a_loader, a_text, a_method, a_fn: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/GRefCountImplCore.h"

struct ASStringNode_e54ce0
{
    // Frees the string node when its reference count drops to zero.
    void ReleaseNode();  // rva: 0xd0a7e0

    // Decrements the reference count and frees the node on zero.
    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    const char*   data;      // 00
    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
};
static_assert(offsetof(ASStringNode_e54ce0, refCount) == 0x10, "ASStringNode_e54ce0::refCount offset");

struct ASString_e54ce0
{
    // Releases the owned string node.
    ~ASString_e54ce0()
    {
        node->Release();
    }

    ASStringNode_e54ce0* node;  // 00
};

struct ASEnv_e54ce0
{
    // Returns the owning movie root for this ActionScript environment.
    void* GetMovieRoot();  // rva: 0xd27d70
};

struct ASValue_e54ce0
{
    // Releases any dynamic reference held by this value.
    void DropRefs();  // rva: 0xd0cd70

    // Converts this value to a string in the given environment.
    ASString_e54ce0 ToString(ASEnv_e54ce0* a_env) const
    {
        return ToString_d0ead0(a_env, -1, false);
    }

    // Converts this value to a string with explicit precision and debug flag.
    ASString_e54ce0 ToString_d0ead0(ASEnv_e54ce0* a_env, std::int32_t a_len, bool a_flag) const;  // rva: 0xd0ead0

    // Stores a boolean result after clearing any previous value.
    void SetBool(bool a_val)
    {
        DropRefs();
        type = 2;
        boolVal = a_val ? 1u : 0u;
    }

    std::uint8_t type;     // 00
    std::uint8_t unk01[7]; // 01
    std::uint8_t boolVal;  // 08
};
static_assert(offsetof(ASValue_e54ce0, boolVal) == 0x08, "ASValue_e54ce0::boolVal offset");

struct PrimaryBase_e54ce0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(PrimaryBase_e54ce0) == 0x20, "PrimaryBase_e54ce0 size");

struct SecondaryBase_e54ce0
{
    std::uint64_t unk00;  // 00
};

struct TargetObj_e54ce0 : public PrimaryBase_e54ce0, public SecondaryBase_e54ce0
{
};

// Reference-counted helper object created for the asynchronous load request.
class LoaderObj_e54ce0 : public GRefCountImpl
{
public:
    // Zero-initializes the loader state fields.
    LoaderObj_e54ce0() : field10(0), field18(0), field20(0) {}
    ~LoaderObj_e54ce0() override;  // 00

    std::uint32_t field10;  // 10
    std::uint64_t field18;  // 18
    std::uint32_t field20;  // 20
};
static_assert(sizeof(LoaderObj_e54ce0) == 0x28, "LoaderObj_e54ce0 size");

struct FnCall_e54ce0
{
    // Validates the receiver type tag for this native callback.
    bool CheckThisPtr(std::uint32_t a_type) const;  // rva: 0xd0c840

    // Logs a script error message for an invalid receiver.
    void LogScriptError(const char* a_fmt, const char* a_file = nullptr, std::int32_t a_line = 0) const;  // rva: 0xd0dd80

    // Returns the argument value at the given zero-based index.
    ASValue_e54ce0& Arg(std::uint32_t a_index) const;  // rva: 0xd0c7f0

    std::uint64_t       unk00;    // 00
    ASValue_e54ce0*     result;   // 08
    SecondaryBase_e54ce0* thisPtr;  // 10
    std::uint64_t       unk18[3]; // 18
    ASEnv_e54ce0*       env;      // 30
    std::uint32_t       nArgs;    // 38
};
static_assert(offsetof(FnCall_e54ce0, env) == 0x30, "FnCall_e54ce0::env offset");
static_assert(offsetof(FnCall_e54ce0, nArgs) == 0x38, "FnCall_e54ce0::nArgs offset");

// Error format text logged on receiver type mismatch.
extern const char g_errorFmt_1a2d5a0[];  // rva: 0x1a2d5a0

// Queues a load operation on the movie root using the newly created loader.
void Functiond41870(void* a_movieRoot, TargetObj_e54ce0* a_target, LoaderObj_e54ce0* a_loader, const char* a_text, std::uint32_t a_method);  // rva: 0xd41870

// Native callback that validates its receiver, converts the first argument to a string, and queues a load request.
void Functione54ce0(const FnCall_e54ce0& a_fn);  // compared: 0xe54ce0
