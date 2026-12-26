// Source exposure: binary-analysis (compared function from the pinned image).
// Code origin: original reconstruction from binary analysis.
// SPDX-License-Identifier: CC0-1.0
// HandleRefBase_2dbbe0, Form_2dbbe0, TerrainManager_2dbbe0, WorldSpace_2dbbe0, ObjectRef_2dbbe0, RefPtr_2dbbe0, SetEntry_2dbbe0, Registry_2dbbe0, WorldState_2dbbe0, g_registry_2dbbe0, g_worldState_2dbbe0, RefSet_2dbbe0, Visitor_2dbbe0, Function2dbbe0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct HandleRefBase_2dbbe0
{
    virtual void Slot00();
    virtual void DeleteThis();

    long refCount08;
};

struct Form_2dbbe0
{
    bool HasFlag6() const { return ((flags10 >> 6) & 1u) != 0u; }

    std::uint8_t  unk00[0x10];
    std::uint32_t flags10;
    std::uint8_t  unk14[0x06];
    std::uint8_t  formType1A;
};
static_assert(offsetof(Form_2dbbe0, formType1A) == 0x1A, "Form_2dbbe0 formType1A offset");

struct TerrainManager_2dbbe0
{
    void AddRef_516740(struct ObjectRef_2dbbe0* a_ref);
};

struct WorldSpace_2dbbe0
{
    TerrainManager_2dbbe0* GetTerrainManager_30db20();
};

struct ObjectRef_2dbbe0
{
    WorldSpace_2dbbe0* GetWorldSpace_2f3e00();

    std::uint8_t         unk00[0x20];
    HandleRefBase_2dbbe0 refBase20;
    std::uint8_t         unk30[0x10];
    Form_2dbbe0*         baseForm40;
};
static_assert(offsetof(ObjectRef_2dbbe0, refBase20) == 0x20, "ObjectRef_2dbbe0 refBase20 offset");
static_assert(offsetof(ObjectRef_2dbbe0, baseForm40) == 0x40, "ObjectRef_2dbbe0 baseForm40 offset");

struct RefPtr_2dbbe0
{
    static ObjectRef_2dbbe0* Acquire(ObjectRef_2dbbe0* a_object)
    {
        if (a_object != nullptr) {
            // Atomic refcount increment on referenced object.
            _InterlockedIncrement(&a_object->refBase20.refCount08);
        }
        return a_object;
    }

    RefPtr_2dbbe0(const RefPtr_2dbbe0& a_other) : ptr00(a_other.ptr00)
    {
        ptr00 = Acquire(a_other.ptr00);
    }

    ~RefPtr_2dbbe0()
    {
        if (ptr00 != nullptr) {
            HandleRefBase_2dbbe0* const base = &ptr00->refBase20;
            // Atomic refcount decrement releasing object when low 10-bit count hits zero.
            if (((_InterlockedExchangeAdd(&base->refCount08, -1) - 1) & 0x3FF) == 0) {
                base->DeleteThis();
            }
        }
    }

    ObjectRef_2dbbe0* ptr00;
};

struct SetEntry_2dbbe0
{
    RefPtr_2dbbe0    ref00;
    SetEntry_2dbbe0* next08;
};
static_assert(sizeof(SetEntry_2dbbe0) == 0x10, "SetEntry_2dbbe0 size");

struct Registry_2dbbe0
{
    void Notify_296720(ObjectRef_2dbbe0* a_ref);
};

struct WorldState_2dbbe0
{
    void* GetActiveCell_1a2610();

    std::uint8_t unk00[0xC0];
    void*        interiorCellC0;
};
static_assert(offsetof(WorldState_2dbbe0, interiorCellC0) == 0xC0, "WorldState_2dbbe0 interiorCellC0 offset");

extern Registry_2dbbe0*   g_registry_2dbbe0;
extern WorldState_2dbbe0* g_worldState_2dbbe0;

struct RefSet_2dbbe0
{
    struct Iterator
    {
        Iterator(SetEntry_2dbbe0* a_cur, SetEntry_2dbbe0* a_end) : cur00(a_cur), end08(a_end) {}

        Iterator& operator++()
        {
            do {
                ++cur00;
            } while (cur00 < end08 && cur00->next08 == nullptr);
            return *this;
        }

        bool operator!=(const Iterator& a_other) const { return cur00 != a_other.cur00; }

        SetEntry_2dbbe0* cur00;
        SetEntry_2dbbe0* end08;
    };

    static SetEntry_2dbbe0* FirstUsed(SetEntry_2dbbe0* a_cur, SetEntry_2dbbe0* a_end)
    {
        bool found = false;
        while (!found && a_cur < a_end) {
            if (a_cur->next08 != nullptr) {
                found = true;
            } else {
                ++a_cur;
            }
        }
        return a_cur;
    }

    Iterator Begin() const
    {
        Iterator it(nullptr, nullptr);
        SetEntry_2dbbe0* const table = entries20;
        if (table != nullptr) {
            it.cur00 = table;
            it.end08 = table + capacity04;
            it.cur00 = FirstUsed(it.cur00, it.end08);
        }
        return it;
    }

    Iterator End() const
    {
        SetEntry_2dbbe0* const end = entries20 != nullptr ? entries20 + capacity04 : nullptr;
        return Iterator(end, end);
    }

    std::uint32_t    unk00;
    std::uint32_t    capacity04;
    std::uint8_t     unk08[0x18];
    SetEntry_2dbbe0* entries20;
};
static_assert(offsetof(RefSet_2dbbe0, entries20) == 0x20, "RefSet_2dbbe0 entries20 offset");

struct Visitor_2dbbe0
{
    void operator()(RefPtr_2dbbe0 a_ref) const
    {
        if (a_ref.ptr00 != nullptr) {
            g_registry_2dbbe0->Notify_296720(a_ref.ptr00);
            if (g_worldState_2dbbe0->interiorCellC0 == nullptr &&
                g_worldState_2dbbe0->GetActiveCell_1a2610() != nullptr) {
                Form_2dbbe0* const base = a_ref.ptr00->baseForm40;
                if (base->HasFlag6() || base->formType1A == 0x26u) {
                    WorldSpace_2dbbe0* const ws = a_ref.ptr00->GetWorldSpace_2f3e00();
                    if (ws != nullptr) {
                        ObjectRef_2dbbe0* const ref = a_ref.ptr00;
                        ws->GetTerrainManager_30db20()->AddRef_516740(ref);
                    }
                }
            }
        }
    }
};

std::uint32_t Function2dbbe0(const RefSet_2dbbe0* a_set, const Visitor_2dbbe0& a_visitor);  // compared: 0x2dbbe0
