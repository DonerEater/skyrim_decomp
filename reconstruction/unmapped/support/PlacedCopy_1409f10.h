// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PlacedCopy_1409f10, PlacedCopyBase_1409f10, CopyTo, ByteSize, Unk02, Unk03, Unk04, a_memory, value08, value10: GUESS(low); an object that copies itself into given memory
// Use: GUESS(low); the image holds this code twice, and the number tells the copies apart
#pragma once

#include <cstdint>

// The base class: a table of virtual functions and one value. Its table is at 0x1b10480; every slot after the
// destructor is pure there.
class PlacedCopyBase_1409f10
{
public:
    PlacedCopyBase_1409f10(const PlacedCopyBase_1409f10& a_source) :
        value08(a_source.value08)
    {}
    virtual ~PlacedCopyBase_1409f10();                                 // 00
    virtual PlacedCopyBase_1409f10* CopyTo(void* a_memory) const = 0;  // 01
    virtual void                    Unk02() = 0;                       // 02
    virtual void                    Unk03() = 0;                       // 03
    virtual void                    Unk04() = 0;                       // 04
    virtual std::uint32_t           ByteSize() const = 0;              // 05

    std::uint32_t value08;  // 08
};

// The derived class adds a second value. The tables are at 0x1b105e8 and 0x1b10618.
template <int Use>
class PlacedCopy_1409f10 : public PlacedCopyBase_1409f10
{
public:
    PlacedCopy_1409f10(const PlacedCopy_1409f10& a_source) :
        PlacedCopyBase_1409f10(a_source),
        value10(a_source.value10)
    {}
    ~PlacedCopy_1409f10() override;
    PlacedCopyBase_1409f10* CopyTo(void* a_memory) const override;
    void                    Unk02() override;
    void                    Unk03() override;
    void                    Unk04() override;
    // The number of bytes a copy needs: 0x140b4f0 and 0x140b500 both return the size of this class, 0x18.
    std::uint32_t ByteSize() const override { return sizeof(PlacedCopy_1409f10); }

    std::uint32_t value10;  // 10
};
static_assert(sizeof(PlacedCopy_1409f10<1>) == 0x18, "PlacedCopy_1409f10 size");
