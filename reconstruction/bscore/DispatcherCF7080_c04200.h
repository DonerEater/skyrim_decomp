// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: DispatcherCF7080::Func00cf7080.
// DispatcherCF7080: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); sibling name, identity with this function unproven
// m_cBooleanValue, m_iOwnerObjectOffset, m_type, m_iOwnerOffset, getOwner, m_kPointA, m_kPointB, IsCollisionEnabled, addPair, m_handlers, pairs, numPairs, filter, typeA, typeB: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); adapted from the file named in the .cpp
// DispatcherCF7080::Func00cf7080, hkBoolCF7080, HandleCF7080, PairCF7080, FilterCF7080, HandlerCF7080, a, b: GUESS(low)
// pair: GUESS(low)
#pragma once

struct PairCF7080;

struct hkBoolCF7080
{
    char m_cBooleanValue;
};
struct HandleCF7080
{
    unsigned int m_iOwnerObjectOffset;
    signed char m_type;
    signed char m_iOwnerOffset;
    // The object that holds this handle.
    const void* getOwner() const
    {
        return reinterpret_cast<const char*>(this) + m_iOwnerOffset;
    }
};
struct PairCF7080
{
    HandleCF7080* m_kPointA;
    HandleCF7080* m_kPointB;
};
struct FilterCF7080
{
    virtual ~FilterCF7080();
    virtual hkBoolCF7080 IsCollisionEnabled(const void* a, const void* b) const;
};
struct HandlerCF7080
{
    virtual ~HandlerCF7080();
    virtual void addPair(PairCF7080& pair);
};
struct DispatcherCF7080
{
    HandlerCF7080* m_handlers[8][8];
    void Func00cf7080(PairCF7080* pairs, int numPairs, const FilterCF7080* filter);
};
