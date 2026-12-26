// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RefObject_d1c240, FuncRef_d1c240, Value_d1c240, Closure_d1c240, LookupValue_d1c240, ReleaseObject_d1c240: GUESS(low)
#pragma once

#include <cstdint>

struct RefObject_d1c240;
extern void ReleaseObject_d1c240(RefObject_d1c240* obj);

struct RefObject_d1c240 {
    std::uint8_t unk00[0x10];
    std::uint32_t refCount;

    inline void Release()
    {
        if ((refCount & 0x3FFFFFFu) != 0) {
            --refCount;
            ReleaseObject_d1c240(this);
        }
    }
};

struct FuncRef_d1c240 {
    RefObject_d1c240* fn;
    RefObject_d1c240* localFrame;
    std::uint8_t flags;

    inline FuncRef_d1c240()
    {
        flags = 0;
        fn = nullptr;
        localFrame = nullptr;
    }

    inline ~FuncRef_d1c240()
    {
        if (!(flags & 2u) && fn) {
            fn->Release();
        }
        fn = nullptr;
        if (!(flags & 1u) && localFrame) {
            localFrame->Release();
        }
        localFrame = nullptr;
    }

    FuncRef_d1c240& operator=(const FuncRef_d1c240& rhs);
};

struct Value_d1c240 {
    std::uint8_t kind;

    FuncRef_d1c240 ToFunction(void* env) const;
};

extern void* LookupValue_d1c240(const Value_d1c240* value, void* env);

class Closure_d1c240 {
public:
    Closure_d1c240(void* owner, const Value_d1c240* value, void* env, std::uint32_t arg5, std::uint32_t arg6);
    virtual ~Closure_d1c240();

    void* owner;
    void* target;
    FuncRef_d1c240 funcRef;
    void* env;
    std::uint32_t field38;
    std::uint32_t field3C;
};
