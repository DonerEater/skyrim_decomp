// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_typeName_a24c80, g_fmtWrongType_a24c80, g_fmtNotFound_a24c80, Format_118990, FixedStr_a24c80, TypeInfo_a24c80, Var_a24c80, SettingName_a24c80, Setting_a24c80, SettingMgr_a24c80, GetSettingMgr_1499e0, VM_a24c80, Arg_a24c80, PackString_a24c80, Functiona24c80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_typeName_a24c80[];
extern const char g_fmtWrongType_a24c80[];
extern const char g_fmtNotFound_a24c80[];

int Format_118990(char* dst, std::size_t dstSize, const char* fmt, ...);

struct FixedStr_a24c80 {
    explicit FixedStr_a24c80(const char* text);
    ~FixedStr_a24c80();

    const char* data00;
};
static_assert(sizeof(FixedStr_a24c80) == 0x08, "FixedStr_a24c80 size");

struct TypeInfo_a24c80 {
    TypeInfo_a24c80() : raw00(0u) {}
    explicit TypeInfo_a24c80(std::uint32_t kind) : raw00(0u) { low00 = kind; }

    union {
        std::uint64_t raw00;
        std::uint32_t low00;
    };
};
static_assert(sizeof(TypeInfo_a24c80) == 0x08, "TypeInfo_a24c80 size");

struct Var_a24c80 {
    Var_a24c80()
    {
        TypeInfo_a24c80 t;
        t.low00 = 2u;
        type00 = t;
        data08 = 0u;
    }

    ~Var_a24c80()
    {
        Reset_1491a00();
    }

    void SetString_14906d0(const FixedStr_a24c80& str);
    void Reset_1491a00();

    TypeInfo_a24c80 type00;
    std::uint64_t data08;
};
static_assert(sizeof(Var_a24c80) == 0x10, "Var_a24c80 size");

struct SettingName_a24c80 {
    std::int32_t GetType_fc25d0() const;

    std::uint64_t unk00;
};

struct Setting_a24c80 {
    std::uint64_t unk00;
    const char* strVal08;
    const SettingName_a24c80* name10;
};
static_assert(offsetof(Setting_a24c80, strVal08) == 0x08, "Setting_a24c80 strVal08 offset");
static_assert(offsetof(Setting_a24c80, name10) == 0x10, "Setting_a24c80 name10 offset");

struct SettingMgr_a24c80 {
    Setting_a24c80* Find_36d960(const char* name);
};

SettingMgr_a24c80* GetSettingMgr_1499e0();

struct VM_a24c80 {
    virtual void Slot00();
    virtual void Slot08();
    virtual void LogError10(const char* msg, std::uint32_t stackId, std::uint32_t severity);
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual void Slot50();
    virtual void Slot58();
    virtual void Slot60();
    virtual void Slot68();
    virtual void Slot70();
    virtual void Slot78();
    virtual void Slot80();
    virtual void Slot88();
    virtual void Slot90();
    virtual void Slot98();
    virtual void SlotA0();
    virtual void SlotA8();
    virtual void SlotB0();
    virtual void SlotB8();
    virtual void SlotC0();
    virtual void SlotC8();
    virtual void SlotD0();
    virtual void SlotD8();
    virtual void SlotE0();
    virtual void SlotE8();
    virtual void SlotF0();
    virtual void SlotF8();
    virtual void Slot100();
    virtual void Slot108();
    virtual void Slot110();
    virtual void Slot118();
    virtual void Slot120();
    virtual void Slot128();
    virtual void Slot130();
    virtual void Slot138();
    virtual void Slot140();
    virtual void Slot148();
    virtual void Slot150();
    virtual void ReturnValue158(std::uint32_t stackId, const Var_a24c80& val);
};

struct Arg_a24c80 {
    const char* name00;
};

inline Var_a24c80 PackString_a24c80(const FixedStr_a24c80& str)
{
    Var_a24c80 var;
    var.SetString_14906d0(str);
    return var;
}

bool Functiona24c80(VM_a24c80* vm, std::uint32_t stackId, void* unused, const Arg_a24c80* arg);  // compared: 0xa24c80
