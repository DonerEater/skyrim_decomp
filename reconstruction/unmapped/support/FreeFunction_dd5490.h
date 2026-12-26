// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondd5490, Context_dd5490, State_dd5490, Movie_dd5490, GStringData_dd5490, GString_dd5490, Heap_dd5490, ScriptValue_dd5490, ObjectInterface_dd5490, g_prefix_dd5490, g_midSep_dd5490, g_varName_dd5490, g_tailSep_dd5490, g_globalHeap_dd5490: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Heap_dd5490
{
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0A() = 0;
    virtual void Slot0B() = 0;
    virtual void Free(void* a_ptr) = 0;  // 60
};

extern Heap_dd5490* g_globalHeap_dd5490;  // external: 0x3275ae0
extern const char   g_prefix_dd5490[];    // external: 0x1a38c40
extern const char   g_midSep_dd5490[];    // external: 0x1a38c68
extern const char   g_varName_dd5490[];   // external: 0x1a38ad8
extern const char   g_tailSep_dd5490[];   // external: 0x1b584c0

struct GStringData_dd5490
{
    std::size_t size;      // 00
    long        refCount;  // 08
};

struct GString_dd5490
{
    std::uintptr_t dataBits;  // 00

    GString_dd5490();  // external: 0xcfc9d0

    // Decrements the shared string reference count and frees the backing block when it hits zero.
    ~GString_dd5490()
    {
        auto* data = reinterpret_cast<GStringData_dd5490*>(dataBits & ~static_cast<std::uintptr_t>(3u));
        // Atomically decrement the string buffer reference count before freeing.
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&data->refCount), -1) == 1) {
            g_globalHeap_dd5490->Free(data);
        }
    }

    GString_dd5490& Assign(const char* a_str);                             // external: 0xcfd440
    GString_dd5490& Append(const GString_dd5490& a_other);                 // external: 0xcfd8e0
    void            AppendString(const char* a_str, std::int64_t a_len);   // external: 0xcfdd30
};

struct ScriptValue_dd5490;

struct ObjectInterface_dd5490
{
    void Release(ScriptValue_dd5490* a_value, void* a_object);  // external: 0xcf6890
};

struct ScriptValue_dd5490
{
    ObjectInterface_dd5490* iface;  // 00
    std::uint32_t           type;   // 08
    union
    {
        double number;
        void*  object;
    };  // 10

    // Returns whether bit 6 (the managed-object flag) is set in a_type.
    static bool IsManagedType(std::uint32_t a_type) { return ((a_type >> 6) & 1u) != 0u; }

    explicit ScriptValue_dd5490(double a_number) :
        iface(nullptr),
        type(3u),
        number(a_number)
    {}

    // Releases managed script objects before clearing the interface pointer.
    ~ScriptValue_dd5490()
    {
        if (IsManagedType(type)) {
            iface->Release(this, object);
            iface = nullptr;
        }
    }
};

struct Movie_dd5490
{
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0A() = 0;
    virtual void Slot0B() = 0;
    virtual void Slot0C() = 0;
    virtual void Slot0D() = 0;
    virtual void Slot0E() = 0;
    virtual void Slot0F() = 0;
    virtual bool SetVariable(const char* a_name, const ScriptValue_dd5490* a_value, std::uint32_t a_setType) = 0;  // 80

    void GetName(GString_dd5490* a_out);  // external: 0xd485e0
};

struct State_dd5490
{
    Movie_dd5490*  movie;     // 00
    std::uint64_t  field08;   // 08
    std::uint64_t  field10;   // 10
    GString_dd5490 name;      // 18
    GString_dd5490 message;   // 20
};

struct Context_dd5490
{
    std::uint64_t field00[15];  // 00
    State_dd5490* state;        // 78
};

void Functiondd5490(Context_dd5490* a_self, std::uint64_t a_arg2, std::uint64_t a_arg3, const char* a_detail);  // compared: 0xdd5490
