// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StringNode_db3510, String_db3510, GlobalContext_db3510, Context_db3510, Value_db3510, StringField_db3510, BuiltinMem_db3510, Base0_db3510, Iface_db3510, GasObj_db3510, StringObj_db3510, Functiondb3510: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringNode_db3510
{
    void ResolveLower_d0aa20();  // callee at 0xd0aa20

    std::uint64_t      unk00;    // 00
    StringNode_db3510* lower08;  // 08
};
static_assert(offsetof(StringNode_db3510, lower08) == 0x08, "StringNode_db3510::lower08 offset");

struct String_db3510
{
    StringNode_db3510* node;  // 00
};

struct GlobalContext_db3510
{
    static constexpr std::size_t kBuiltin288 = 0x51u;
    static constexpr std::size_t kBuiltin290 = 0x52u;
    static constexpr std::size_t kBuiltin4F0 = 0x9Eu;

    String_db3510 builtins[0xA0];  // 000
};
static_assert(offsetof(GlobalContext_db3510, builtins) + GlobalContext_db3510::kBuiltin288 * sizeof(String_db3510) == 0x288, "kBuiltin288 offset");
static_assert(offsetof(GlobalContext_db3510, builtins) + GlobalContext_db3510::kBuiltin290 * sizeof(String_db3510) == 0x290, "kBuiltin290 offset");
static_assert(offsetof(GlobalContext_db3510, builtins) + GlobalContext_db3510::kBuiltin4F0 * sizeof(String_db3510) == 0x4F0, "kBuiltin4F0 offset");

struct Context_db3510
{
    // Compares a_name against builtin slot BuiltinIdx directly when version > 6, or via lowercase nodes otherwise.
    template <std::size_t BuiltinIdx>
    bool MatchesBuiltin(const String_db3510& a_name) const
    {
        const String_db3510& builtin = global00->builtins[BuiltinIdx];
        if (version08 > 6u) {
            return builtin.node == a_name.node;
        }
        if (a_name.node->lower08 == nullptr) {
            a_name.node->ResolveLower_d0aa20();
        }
        return builtin.node->lower08 == a_name.node->lower08;
    }

    GlobalContext_db3510* global00;   // 00
    std::uint8_t          version08;  // 08
};
static_assert(offsetof(Context_db3510, version08) == 0x08, "Context_db3510::version08 offset");

struct Value_db3510
{
    void DropRefs_d0cd70();  // callee at 0xd0cd70

    // Replaces the stored value with a 32-bit integer after dropping references if needed.
    void SetInt(std::int32_t a_value)
    {
        if (type00 >= 5u) {
            DropRefs_d0cd70();
        }
        type00   = 4u;
        intVal08 = a_value;
    }

    std::uint8_t  type00;    // 00
    std::uint32_t unk04;     // 04
    std::int32_t  intVal08;  // 08
};
static_assert(offsetof(Value_db3510, intVal08) == 0x08, "Value_db3510::intVal08 offset");

struct StringField_db3510
{
    std::int32_t GetLength_d0a470();  // callee at 0xd0a470

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(StringField_db3510) == 0x08, "StringField_db3510 size");

struct GasObj_db3510;

struct BuiltinMem_db3510
{
    bool HandleBuiltin_d12b80(GasObj_db3510* a_owner, Context_db3510* a_ctx, const String_db3510& a_name, Value_db3510* a_val, bool a_isFirst);  // callee at 0xd12b80

    std::uint64_t unk00;  // 00
};

struct Base0_db3510
{
    virtual ~Base0_db3510();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Base0_db3510) == 0x20, "Base0_db3510 size");

struct Iface_db3510
{
    virtual ~Iface_db3510();  // 00
    virtual bool GetMember_db3510(Context_db3510* a_ctx, const String_db3510& a_name, Value_db3510* a_val);  // 08

    std::uint8_t GetMemberBase_d12990(Context_db3510* a_ctx, const String_db3510& a_name, Value_db3510* a_val);  // callee at 0xd12990

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Iface_db3510) == 0x18, "Iface_db3510 size");

struct GasObj_db3510 : Base0_db3510, Iface_db3510
{
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
};
static_assert(sizeof(GasObj_db3510) == 0x68, "GasObj_db3510 size");

struct StringObj_db3510 : GasObj_db3510
{
    bool GetMember_db3510(Context_db3510* a_ctx, const String_db3510& a_name, Value_db3510* a_val) override;  // compared: 0xdb3510

    StringField_db3510 str68;     // 68
    BuiltinMem_db3510  member70;  // 70
};
static_assert(offsetof(StringObj_db3510, str68) == 0x68, "StringObj_db3510::str68 offset");
static_assert(offsetof(StringObj_db3510, member70) == 0x70, "StringObj_db3510::member70 offset");

bool Functiondb3510(StringObj_db3510* a_self, Context_db3510* a_ctx, const String_db3510& a_name, Value_db3510* a_val);
