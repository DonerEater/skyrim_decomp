// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond199d0, Env_d199d0, Movie_d199d0, StateHandler_d199d0, StringNode_d199d0, ScriptString_d199d0, Value_d199d0, HandlerPtr_d199d0, StateBag_d199d0, MovieRoot_d199d0, FnCall_d199d0, ReleaseStringNode_d199d0, ReleaseHandler_d199d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Env_d199d0;
struct Movie_d199d0;
struct StateHandler_d199d0;
struct StringNode_d199d0;

void ReleaseStringNode_d199d0(StringNode_d199d0* node);  // callee: 0xd0a7e0
void ReleaseHandler_d199d0(StateHandler_d199d0* handler);  // callee: 0xcf3250

// Reference-counted interned string node.
struct StringNode_d199d0 {
    const char* data;  // 0x00
    std::uint8_t unk08[8];
    std::uint32_t refCount;  // 0x10

    void Release()
    {
        if (--refCount == 0) {
            ReleaseStringNode_d199d0(this);
        }
    }
};

// Owning handle to an interned script string node.
struct ScriptString_d199d0 {
    StringNode_d199d0* node;  // 0x00

    ~ScriptString_d199d0()
    {
        node->Release();
    }

    const char* ToCStr() const
    {
        return node->data;
    }
};

// Script argument value supporting string conversion.
struct Value_d199d0 {
    ScriptString_d199d0 ToString(Env_d199d0* env) const
    {
        return ToStringImpl(env, -1, false);
    }

    ScriptString_d199d0 ToStringImpl(Env_d199d0* env, std::int32_t precision, bool debug) const;  // callee: 0xd0ead0
};

// Virtual callback handler retrieved from the movie state bag.
struct StateHandler_d199d0 {
    virtual void Vfn00();  // 0x00
    virtual void Vfn08();  // 0x08
    virtual void Vfn10();  // 0x10
    virtual void Vfn18();  // 0x18
    virtual void Vfn20();  // 0x20
    virtual void Vfn28();  // 0x28
    virtual void Vfn30();  // 0x30
    virtual void Vfn38();  // 0x38
    virtual void Vfn40();  // 0x40
    virtual void Vfn48();  // 0x48
    virtual void Vfn50();  // 0x50
    virtual void Vfn58();  // 0x58
    virtual void Vfn60();  // 0x60
    virtual void Vfn68();  // 0x68
    virtual void Vfn70();  // 0x70
    virtual void Vfn78();  // 0x78
    virtual void Vfn80();  // 0x80
    virtual void Vfn88();  // 0x88
    virtual void Vfn90();  // 0x90
    virtual void Vfn98();  // 0x98
    virtual void VfnA0();  // 0xA0
    virtual void VfnA8();  // 0xA8
    virtual void VfnB0();  // 0xB0
    virtual void VfnB8();  // 0xB8
    virtual void VfnC0();  // 0xC0
    virtual void InvokeCallback(Movie_d199d0* movie, const char* arg0, const char* arg1);  // 0xC8
};

// Scoped smart pointer releasing a state handler on destruction.
struct HandlerPtr_d199d0 {
    StateHandler_d199d0* ptr;  // 0x00

    explicit HandlerPtr_d199d0(StateHandler_d199d0* p) : ptr(p) {}

    ~HandlerPtr_d199d0()
    {
        if (ptr != nullptr) {
            ReleaseHandler_d199d0(ptr);
        }
    }
};

// Embedded state bag interface on a movie instance.
struct StateBag_d199d0 {
    virtual void Vfn00();  // 0x00
    virtual void Vfn08();  // 0x08
    virtual void Vfn10();  // 0x10
    virtual StateHandler_d199d0* GetStateAddRef(std::int32_t stateType);  // 0x18
};

// Movie object containing an embedded state bag.
struct Movie_d199d0 {
    std::uint8_t unk00[0x10];
    StateBag_d199d0 stateBag;  // 0x10
};

// Movie root interface exposing the active movie instance.
struct MovieRoot_d199d0 {
    virtual void Vfn00();  // 0x00
    virtual void Vfn08();  // 0x08
    virtual void Vfn10();  // 0x10
    virtual void Vfn18();  // 0x18
    virtual void Vfn20();  // 0x20
    virtual void Vfn28();  // 0x28
    virtual void Vfn30();  // 0x30
    virtual void Vfn38();  // 0x38
    virtual void Vfn40();  // 0x40
    virtual void Vfn48();  // 0x48
    virtual void Vfn50();  // 0x50
    virtual void Vfn58();  // 0x58
    virtual void Vfn60();  // 0x60
    virtual void Vfn68();  // 0x68
    virtual void Vfn70();  // 0x70
    virtual void Vfn78();  // 0x78
    virtual void Vfn80();  // 0x80
    virtual void Vfn88();  // 0x88
    virtual void Vfn90();  // 0x90
    virtual void Vfn98();  // 0x98
    virtual void VfnA0();  // 0xA0
    virtual Movie_d199d0* GetMovie();  // 0xA8
};

// Script execution environment referencing the movie root.
struct Env_d199d0 {
    std::uint8_t unk00[0xE8];
    MovieRoot_d199d0* movieRoot;  // 0xE8
};

// Native script call descriptor carrying environment and argument count.
struct FnCall_d199d0 {
    std::uint8_t unk00[0x30];
    Env_d199d0* env;  // 0x30
    std::int32_t argc;  // 0x38

    const Value_d199d0& Arg(std::int32_t index) const;  // callee: 0xd0c7f0
};

void Functiond199d0(const FnCall_d199d0& fn);  // compared: 0xd199d0
