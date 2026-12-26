// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a script function handler constructing a function reference return value.
// Functiond19180, DropValue_d19180, GetArg_d19180, ToInt32_d19180, Callback_d19180, ConstructFuncObj_d19180, SetFuncRef_d19180, ReleaseNotify_d19180, Value_d19180, Heap_d19180, Movie_d19180, Env_d19180, Params_d19180, FuncObj_d19180, FuncRef_d19180, FuncPtr_d19180: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Value_d19180 {
    std::uint8_t type00;
};

struct Heap_d19180 {
    virtual void VFunc00();
    virtual void VFunc08();
    virtual void VFunc10();
    virtual void VFunc18();
    virtual void VFunc20();
    virtual void VFunc28();
    virtual void VFunc30();
    virtual void VFunc38();
    virtual void VFunc40();
    virtual void VFunc48();
    virtual void* Alloc(std::size_t a_size, std::size_t a_align);
};

struct Movie_d19180 {
    std::uint64_t unk00[0xA4];
    Heap_d19180* heap520;
};

static_assert(offsetof(Movie_d19180, heap520) == 0x520, "Movie_d19180::heap520 offset");

struct Env_d19180 {
    std::uint64_t unk00[0x1E];
    Movie_d19180* movieF0;
};

static_assert(offsetof(Env_d19180, movieF0) == 0xF0, "Env_d19180::movieF0 offset");

struct Params_d19180 {
    std::uint64_t unk00;
    Value_d19180* retVal08;
    std::uint64_t unk10[4];
    Env_d19180* env30;
    std::int32_t argCount38;
};

static_assert(offsetof(Params_d19180, retVal08) == 0x08, "Params_d19180::retVal08 offset");
static_assert(offsetof(Params_d19180, env30) == 0x30, "Params_d19180::env30 offset");
static_assert(offsetof(Params_d19180, argCount38) == 0x38, "Params_d19180::argCount38 offset");

struct FuncObj_d19180;
struct FuncRef_d19180;

void DropValue_d19180(Value_d19180* a_val);
Value_d19180* GetArg_d19180(Params_d19180* a_params, std::int32_t a_index);
std::int32_t ToInt32_d19180(Value_d19180* a_val, Env_d19180* a_env);
void Callback_d19180(Params_d19180* a_params);
FuncObj_d19180* ConstructFuncObj_d19180(
    void* a_mem,
    Movie_d19180** a_movieSlot,
    void (*a_callback)(Params_d19180*));
void SetFuncRef_d19180(Value_d19180* a_retVal, const FuncRef_d19180* a_ref);
void ReleaseNotify_d19180(FuncObj_d19180* a_obj);

struct FuncObj_d19180 {
    std::uint64_t unk00[2];
    std::uint32_t refCount10;

    void AddRef() {
        refCount10 = (refCount10 + 1u) & 0x8FFFFFFFu;
    }

    void Release() {
        if ((refCount10 & 0x3FFFFFFu) != 0) {
            --refCount10;
            ReleaseNotify_d19180(this);
        }
    }
};

static_assert(offsetof(FuncObj_d19180, refCount10) == 0x10, "FuncObj_d19180::refCount10 offset");

struct FuncPtr_d19180 {
    FuncObj_d19180* ptr;

    explicit FuncPtr_d19180(FuncObj_d19180* a_ptr) : ptr(a_ptr) {}

    ~FuncPtr_d19180() {
        if (ptr) {
            ptr->Release();
        }
    }
};

struct FuncRef_d19180 {
    FuncObj_d19180* obj00;
    FuncObj_d19180* localCtx08;
    std::uint8_t flags10;

    explicit FuncRef_d19180(FuncObj_d19180* a_obj) {
        flags10 = 0;
        obj00 = a_obj;
        if (obj00) {
            obj00->AddRef();
        }
        localCtx08 = nullptr;
    }

    ~FuncRef_d19180() {
        if ((flags10 & 2u) == 0 && obj00) {
            obj00->Release();
        }
        obj00 = nullptr;
        if ((flags10 & 1u) == 0 && localCtx08) {
            localCtx08->Release();
        }
    }
};

static_assert(offsetof(FuncRef_d19180, localCtx08) == 0x08, "FuncRef_d19180::localCtx08 offset");
static_assert(offsetof(FuncRef_d19180, flags10) == 0x10, "FuncRef_d19180::flags10 offset");

void Functiond19180(Params_d19180* a_params);
