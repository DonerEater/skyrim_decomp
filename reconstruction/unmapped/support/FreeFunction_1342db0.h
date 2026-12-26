// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x1374c20 (unmapped/support/FreeFunction_1374c20): source copied, names replaced by placeholders.
// Value_1342db0, Target_1342db0, val80, flag4C8, AssignValue_1342db0, Factory_1342db0, GetTarget, Host_1342db0, factory21FC0, Function1342db0: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

struct Value_1342db0 {
    std::uint8_t unk00[0x8];
};

struct Target_1342db0 {
    std::uint8_t unk00[0x80];
    std::shared_ptr<Value_1342db0> val80;
    std::uint8_t unk90[0x438];
    std::uint8_t flag4C8;
};

static_assert(offsetof(Target_1342db0, val80) == 0x80, "Target_1342db0::val80 offset");

static_assert(offsetof(Target_1342db0, flag4C8) == 0x4C8, "Target_1342db0::flag4C8 offset");

struct Factory_1342db0 {
    virtual void Vfunc00() = 0;
    virtual void Vfunc01() = 0;
    virtual void Vfunc02() = 0;
    virtual std::unique_ptr<Target_1342db0> GetTarget() = 0;
};

struct Host_1342db0 {
    std::uint8_t unk00[0x21FC0];
    Factory_1342db0* factory21FC0;

    std::unique_ptr<Target_1342db0> Function1342db0(std::shared_ptr<Value_1342db0>* srcVal);
};

static_assert(offsetof(Host_1342db0, factory21FC0) == 0x21FC0, "Host_1342db0::factory21FC0 offset");

// Move-assigns *srcVal into target->val80 and sets target->flag4C8.
static inline void AssignValue_1342db0(Target_1342db0* target, std::shared_ptr<Value_1342db0>* srcVal);

// Move-assigns *srcVal into target->val80 and sets target->flag4C8.
static inline void AssignValue_1342db0(Target_1342db0* target, std::shared_ptr<Value_1342db0>* srcVal) {
    target->val80 = std::move(*srcVal);
    target->flag4C8 = 1u;
}
