// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Place213ec0, IsInterior, Form213ec0, Cell213ec0, Reference213ec0, reference, unk20, isInterior, cellFlags, form, formType, kCell, kInteriorBit, kReference3D, kReference3E, kReference3F, kReference40, kReference41, kReference42, kReference43, kReference44, kReference45, kReference46, parentCell, unk00, unk1B: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Form213ec0
{
    // The form types of a cell and of the references that are placed in one.
    static constexpr std::uint8_t kCell = 0x3C;
    static constexpr std::uint8_t kReference3D = 0x3D;
    static constexpr std::uint8_t kReference3E = 0x3E;
    static constexpr std::uint8_t kReference3F = 0x3F;
    static constexpr std::uint8_t kReference40 = 0x40;
    static constexpr std::uint8_t kReference41 = 0x41;
    static constexpr std::uint8_t kReference42 = 0x42;
    static constexpr std::uint8_t kReference43 = 0x43;
    static constexpr std::uint8_t kReference44 = 0x44;
    static constexpr std::uint8_t kReference45 = 0x45;
    static constexpr std::uint8_t kReference46 = 0x46;

    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(sizeof(Form213ec0) == 0x20, "Form213ec0 size");

struct Cell213ec0 : public Form213ec0
{
    static constexpr std::uint8_t kInteriorBit = 1;

    std::uint8_t unk20[0x20];  // 20
    std::uint8_t cellFlags;    // 40
};
static_assert(offsetof(Cell213ec0, cellFlags) == 0x40, "Cell213ec0::cellFlags offset");

struct Reference213ec0 : public Form213ec0
{
    std::uint8_t unk20[0x40];  // 20
    Cell213ec0*  parentCell;   // 60
};
static_assert(offsetof(Reference213ec0, parentCell) == 0x60, "Reference213ec0::parentCell offset");

class Place213ec0
{
public:
    // Tells whether the form is an interior cell or in one.
    bool IsInterior() const;  // compared: 0x213ec0

    std::uint8_t unk00[0x48];  // 00
    Form213ec0*  form;         // 48
};
