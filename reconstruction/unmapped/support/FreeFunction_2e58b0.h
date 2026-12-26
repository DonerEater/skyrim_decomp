// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// HandleRef_2e58b0, Node_2e58b0, Root_2e58b0, Cell_2e58b0, Handle_2e58b0, Actor_2e58b0, Reference_2e58b0, Pointer_2e58b0, helpers, Function_2e58b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class HandleRef_2e58b0
{
public:
    virtual void Slot00_2e58b0();
    virtual void DeleteThis_2e58b0();

    void IncRefCount_2e58b0()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount08);
    }

    void DecRefCount_2e58b0()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount08) & 0x3FF) == 0) {
            DeleteThis_2e58b0();
        }
    }

    long          refCount08;
    std::uint32_t unk0C;
};

class Node_2e58b0
{
public:
    virtual void Slot00_2e58b0();
    virtual void Slot01_2e58b0();
    virtual void Slot02_2e58b0();
    virtual void Slot03_2e58b0();
    virtual void Slot04_2e58b0();
    virtual void Slot05_2e58b0();
    virtual void Slot06_2e58b0();
    virtual void Slot07_2e58b0();
    virtual void Slot08_2e58b0();
    virtual void Slot09_2e58b0();
    virtual void Slot0A_2e58b0();
    virtual void Slot0B_2e58b0();
    virtual void Slot0C_2e58b0();
    virtual void Slot0D_2e58b0();
    virtual void Slot0E_2e58b0();
    virtual void Slot0F_2e58b0();
    virtual void Slot10_2e58b0();
    virtual void Slot11_2e58b0();
    virtual void Slot12_2e58b0();
    virtual void Slot13_2e58b0();
    virtual void Slot14_2e58b0();
    virtual void Slot15_2e58b0();
    virtual void Slot16_2e58b0();
    virtual void Slot17_2e58b0();
    virtual void Slot18_2e58b0();
    virtual void Slot19_2e58b0();
    virtual void Slot1A_2e58b0();
    virtual void Slot1B_2e58b0();
    virtual void Slot1C_2e58b0();
    virtual void Slot1D_2e58b0();
    virtual void Slot1E_2e58b0();
    virtual void Slot1F_2e58b0();
    virtual void Slot20_2e58b0();
    virtual void Slot21_2e58b0();
    virtual void Slot22_2e58b0();
    virtual void Slot23_2e58b0();
    virtual void Slot24_2e58b0();
    virtual void Slot25_2e58b0();
    virtual void Slot26_2e58b0();
    virtual void Slot27_2e58b0();
    virtual void Slot28_2e58b0();
    virtual void Slot29_2e58b0();
    virtual void Slot2A_2e58b0();
    virtual void Slot2B_2e58b0();
    virtual void Slot2C_2e58b0();
    virtual void Slot2D_2e58b0();
    virtual void Slot2E_2e58b0();
    virtual void Slot2F_2e58b0();
    virtual void Slot30_2e58b0();
    virtual void Slot31_2e58b0();
    virtual void Slot32_2e58b0();
    virtual void Slot33_2e58b0();
    virtual void Slot34_2e58b0();
    virtual void Attach_2e58b0(Node_2e58b0* a_child, bool a_first);
};

struct Root_2e58b0
{
    std::uint8_t unk00[0x118];
    Node_2e58b0** children118;
    std::uint16_t capacity120;
    std::uint16_t unk122;
    std::uint16_t size124;

    Node_2e58b0* GetChild_2e58b0(std::uint16_t a_index) const
    {
        return a_index < size124 ? children118[a_index] : nullptr;
    }
};

static_assert(offsetof(Root_2e58b0, size124) == 0x124, "layout");

struct Cell_2e58b0
{
    Root_2e58b0* GetRoot_2e58b0();
};

struct Handle_2e58b0
{
    Handle_2e58b0();

    std::uint32_t value00;
};

class Actor_2e58b0;

class Primary_2e58b0
{
public:
    virtual void Slot00_2e58b0();
    virtual void Slot01_2e58b0();
    virtual void Slot02_2e58b0();
    virtual void Slot03_2e58b0();
    virtual void Slot04_2e58b0();
    virtual void Slot05_2e58b0();
    virtual void Slot06_2e58b0();
    virtual void Slot07_2e58b0();
    virtual void Slot08_2e58b0();
    virtual void Slot09_2e58b0();
    virtual void Slot0A_2e58b0();
    virtual void Slot0B_2e58b0();
    virtual void Slot0C_2e58b0();
    virtual void Slot0D_2e58b0();
    virtual void Slot0E_2e58b0();
    virtual void Slot0F_2e58b0();
    virtual void Slot10_2e58b0();
    virtual void Slot11_2e58b0();
    virtual void Slot12_2e58b0();
    virtual void Slot13_2e58b0();
    virtual void Slot14_2e58b0();
    virtual void Slot15_2e58b0();
    virtual void Slot16_2e58b0();
    virtual void Slot17_2e58b0();
    virtual void Slot18_2e58b0();
    virtual void Slot19_2e58b0();
    virtual void Slot1A_2e58b0();
    virtual void Slot1B_2e58b0();
    virtual void Slot1C_2e58b0();
    virtual void Slot1D_2e58b0();
    virtual void Slot1E_2e58b0();
    virtual void Slot1F_2e58b0();
    virtual void Slot20_2e58b0();
    virtual void Slot21_2e58b0();
    virtual void Slot22_2e58b0();
    virtual void Slot23_2e58b0();
    virtual void Slot24_2e58b0();
    virtual void Slot25_2e58b0();
    virtual void Slot26_2e58b0();
    virtual void Slot27_2e58b0();
    virtual void Slot28_2e58b0();
    virtual void Slot29_2e58b0();
    virtual void Slot2A_2e58b0();
    virtual void Slot2B_2e58b0();
    virtual void Slot2C_2e58b0();
    virtual void Slot2D_2e58b0();
    virtual void Slot2E_2e58b0();
    virtual void Slot2F_2e58b0();
    virtual void Slot30_2e58b0();
    virtual void Slot31_2e58b0();
    virtual void Slot32_2e58b0();
    virtual void Slot33_2e58b0();
    virtual void Slot34_2e58b0();
    virtual void Slot35_2e58b0();
    virtual void Slot36_2e58b0();
    virtual void Slot37_2e58b0();
    virtual void Slot38_2e58b0();
    virtual void Slot39_2e58b0();
    virtual void Slot3A_2e58b0();
    virtual void Slot3B_2e58b0();
    virtual void Slot3C_2e58b0();
    virtual void Slot3D_2e58b0();
    virtual void Slot3E_2e58b0();
    virtual void Slot3F_2e58b0();
    virtual void Slot40_2e58b0();
    virtual void Slot41_2e58b0();
    virtual void Slot42_2e58b0();
    virtual void Slot43_2e58b0();
    virtual void Slot44_2e58b0();
    virtual void Slot45_2e58b0();
    virtual void Slot46_2e58b0();
    virtual void Slot47_2e58b0();
    virtual void Slot48_2e58b0();
    virtual void Slot49_2e58b0();
    virtual void Slot4A_2e58b0();
    virtual void Slot4B_2e58b0();
    virtual void Slot4C_2e58b0();
    virtual void Slot4D_2e58b0();
    virtual void Slot4E_2e58b0();
    virtual void Slot4F_2e58b0();
    virtual void Slot50_2e58b0();
    virtual void Slot51_2e58b0();
    virtual void Slot52_2e58b0();
    virtual void Slot53_2e58b0();
    virtual void Slot54_2e58b0();
    virtual void Slot55_2e58b0();
    virtual void Slot56_2e58b0();
    virtual void Slot57_2e58b0();
    virtual void Slot58_2e58b0();
    virtual void Slot59_2e58b0();
    virtual void Slot5A_2e58b0();
    virtual void Slot5B_2e58b0();
    virtual void Slot5C_2e58b0();
    virtual void Slot5D_2e58b0();
    virtual void Slot5E_2e58b0();
    virtual void Slot5F_2e58b0();
    virtual void Slot60_2e58b0();
    virtual void Slot61_2e58b0();
    virtual void Slot62_2e58b0();
    virtual void Slot63_2e58b0();
    virtual void Slot64_2e58b0();
    virtual void Slot65_2e58b0();
    virtual void Slot66_2e58b0();
    virtual void Slot67_2e58b0();
    virtual void Slot68_2e58b0();
    virtual void Slot69_2e58b0();
    virtual void Slot6A_2e58b0();
    virtual void Slot6B_2e58b0();
    virtual void Slot6C_2e58b0();
    virtual void Slot6D_2e58b0();
    virtual void Slot6E_2e58b0();
    virtual void Slot6F_2e58b0();
    virtual Node_2e58b0* GetNode_2e58b0();

    std::uint8_t unk08[0x12];
    std::uint8_t formType1A;
    std::uint8_t unk1B[0x05];
};

class Reference_2e58b0 : public Primary_2e58b0, public HandleRef_2e58b0
{
public:
    std::uint8_t unk30[0x30];
    Cell_2e58b0* cell60;

    Actor_2e58b0* AsActor_2e58b0();
    Handle_2e58b0 GetHandle_2e58b0();
};

static_assert(offsetof(Reference_2e58b0, cell60) == 0x60, "layout");

class Actor_2e58b0 : public Reference_2e58b0
{
};

inline Actor_2e58b0* Reference_2e58b0::AsActor_2e58b0()
{
    return formType1A == 0x3E ? static_cast<Actor_2e58b0*>(this) : nullptr;
}

class Pointer_2e58b0
{
public:
    explicit Pointer_2e58b0(Reference_2e58b0* a_reference) :
        ptr00(a_reference)
    {
        if (ptr00) {
            ptr00->IncRefCount_2e58b0();
        }
    }

    ~Pointer_2e58b0()
    {
        if (ptr00) {
            ptr00->DecRefCount_2e58b0();
        }
    }

    Reference_2e58b0* ptr00;
};

struct Owner_2e58b0
{
    Reference_2e58b0* GetReference_2e58b0();
};

void Update_2e58b0(const Handle_2e58b0& a_handle);

void Function_2e58b0(Owner_2e58b0* a_owner);
