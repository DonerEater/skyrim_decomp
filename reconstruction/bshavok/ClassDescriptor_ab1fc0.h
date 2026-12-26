// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Variant_ab1fc0, Member_ab1fc0, ClassDescriptor_ab1fc0, g_zeroDefault_ab1fc0, ReadValue_ab1fc0, GetClass, GetEnum, GetEnumValue, GetDefault, type00, ptrVal10, intVal10, meta18, type18, members28, defaults38, unk00, unk04, unk19, unk30, a_out, a_src, a_type, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const std::uint8_t g_zeroDefault_ab1fc0[];

struct Variant_ab1fc0
{
    std::int32_t type00;       // 0x00
    std::uint8_t unk04[0x0C];  // 0x04
    union
    {
        void*        ptrVal10;
        std::int32_t intVal10;
    };                         // 0x10
    void* meta18;              // 0x18
};
static_assert(offsetof(Variant_ab1fc0, ptrVal10) == 0x10, "ptrVal10 offset");
static_assert(offsetof(Variant_ab1fc0, meta18) == 0x18, "meta18 offset");

struct Member_ab1fc0
{
    // Returns the referenced class descriptor for pointer members.
    void* GetClass() const;

    // Returns the enum descriptor for enum or flags members.
    void* GetEnum() const;

    // Reads the integer enum value stored at a_src.
    std::int32_t GetEnumValue(const void* a_src) const;

    std::uint8_t unk00[0x18];  // 0x00
    std::uint8_t type18;       // 0x18
    std::uint8_t unk19[0x0F];  // 0x19
};
static_assert(offsetof(Member_ab1fc0, type18) == 0x18, "type18 offset");
static_assert(sizeof(Member_ab1fc0) == 0x28, "Member_ab1fc0 size");

// Reads a default value of primitive type a_type from a_src into a_out.
std::int32_t ReadValue_ab1fc0(Variant_ab1fc0* a_out, const void* a_src, std::uint32_t a_type);

class ClassDescriptor_ab1fc0
{
public:
    // Retrieves the default value for member a_index into a_out, returning 0 on success.
    std::int32_t GetDefault(std::int32_t a_index, Variant_ab1fc0* a_out) const;

    std::uint8_t         unk00[0x28];  // 0x00
    const Member_ab1fc0* members28;    // 0x28
    std::uint8_t         unk30[0x08];  // 0x30
    const std::int32_t*  defaults38;   // 0x38
};
static_assert(offsetof(ClassDescriptor_ab1fc0, members28) == 0x28, "members28 offset");
static_assert(offsetof(ClassDescriptor_ab1fc0, defaults38) == 0x38, "defaults38 offset");
