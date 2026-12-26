// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GetNumericPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// Holder33cdf0, Node33cdf0, Type33cdf0, Sink33cdf0: STANDIN GUESS(low)
// Function44bcd0, g_sink31dfb70, g_kind_31e91a8, g_kind_31e9198, g_kind_31e91a0, k_fmt1838ee8, Function33cdf0_tls_0x600, Function33cdf0_tls_0x640, TestBit33cdf0, flags, unk0A, intValue, floatValue, kind, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, SlotB, ref, unk2, unk3, result, holder, node, bit, fmt: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct Holder33cdf0;

struct Type33cdf0 {
    void* kind;
};

class Node33cdf0 {
public:
    virtual ~Node33cdf0();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    // Returns the type descriptor of the node.
    virtual Type33cdf0* SlotB();
    std::uint16_t flags;
    std::uint8_t  unk0A[6];
    union {
        std::int32_t intValue;
        float        floatValue;
    };
};
static_assert(offsetof(Node33cdf0, flags) == 0x08, "flags sit at 0x08");
static_assert(offsetof(Node33cdf0, intValue) == 0x10, "value sits at 0x10");

struct Sink33cdf0 {
    // Prints a formatted console line.
    void Print(const char* fmt, ...);  // external
};

// Tests one bit of a flag word taken by value.
inline bool TestBit33cdf0(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1) != 0;
}

// Unnamed accessor returning the node held by the holder.
Node33cdf0* Function44bcd0(Holder33cdf0* holder);  // 0x44bcd0
extern Sink33cdf0* g_sink31dfb70;  // 0x31dfb70
extern void* g_kind_31e91a8;  // 0x31e91a8
extern void* g_kind_31e9198;  // 0x31e9198
extern void* g_kind_31e91a0;  // 0x31e91a0
extern const char k_fmt1838ee8[];
__declspec(thread) extern bool Function33cdf0_tls_0x600;
__declspec(thread) extern Holder33cdf0* Function33cdf0_tls_0x640;

// Reads the numeric value of the current package data.
bool GetNumericPackageData(void* ref, void* unk2, void* unk3, double* result);  // compared: 0x33cdf0
