// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function106afd0, Node_106afd0, Context_106afd0, Obj_106afd0, g_mode_106afd0_tls_0x9e8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_mode_106afd0_tls_0x9e8;

struct Node_106afd0
{
    void RecalculateWorldTransform();

    std::uint64_t unk00;
};

struct Context_106afd0
{
    std::uint32_t unk00;
    std::uint32_t flags04;
};
static_assert(offsetof(Context_106afd0, flags04) == 0x04, "Context_106afd0::flags04 offset");

struct Obj_106afd0
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2A();
    virtual void VFunc158();
    virtual void VFunc160();
    virtual void VFunc168();
    virtual void Unk2E();
    virtual bool VFunc178();

    inline bool HasFlagBit(std::uint32_t bit) const
    {
        return ((flags18 >> bit) & 1U) != 0;
    }

    inline void SetFlagBit(std::uint32_t bit, bool on)
    {
        if (on) {
            flags18 |= static_cast<std::uint16_t>(1U << bit);
        } else {
            flags18 &= static_cast<std::uint16_t>(~(1U << bit));
        }
    }

    std::uint64_t unk08;
    Node_106afd0* node;
    std::uint16_t flags18;
};
static_assert(offsetof(Obj_106afd0, node) == 0x10, "Obj_106afd0::node offset");
static_assert(offsetof(Obj_106afd0, flags18) == 0x18, "Obj_106afd0::flags18 offset");

// Updates bit 5 of obj->flags18 from ctx->flags04 bit 13 and dispatches state-dependent transform updates.
void Function106afd0(Obj_106afd0* obj, const Context_106afd0* ctx);  // compared: 0x106afd0
