// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondb9bc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Env_db9bc0;
struct RefObject_db9bc0;
struct Obj_db9bc0;

struct BuiltInTable_db9bc0
{
    std::uint64_t unk00[0x53];     // 000
    std::uint64_t listeners298;    // 298
};
static_assert(offsetof(BuiltInTable_db9bc0, listeners298) == 0x298, "BuiltInTable_db9bc0::listeners298 offset");

struct StringCtx_db9bc0
{
    BuiltInTable_db9bc0* table00;  // 00
};

struct Env_db9bc0
{
    std::uint64_t    unk00[0x1E];  // 00
    StringCtx_db9bc0 scF0;         // F0
};
static_assert(offsetof(Env_db9bc0, scF0) == 0xF0, "Env_db9bc0::scF0 offset");

struct Value_db9bc0
{
    // Constructs an undefined value.
    inline Value_db9bc0()
        : type00(0)
    {
    }

    ~Value_db9bc0();  // callee at 0xd0be30

    RefObject_db9bc0* ToRefObject(Env_db9bc0* a_env);  // callee at 0xd0e3b0
    Obj_db9bc0*       ToObject(Env_db9bc0* a_env);     // callee at 0xd0e5f0

    std::uint8_t  type00;  // 00
    std::uint8_t  unk01;   // 01
    std::uint16_t unk02;   // 02
    std::uint32_t unk04;   // 04
    std::uint64_t data08;  // 08
    std::uint64_t unk10;   // 10
};
static_assert(sizeof(Value_db9bc0) == 0x18, "Value_db9bc0 size");

struct RefBase_db9bc0
{
    virtual ~RefBase_db9bc0();  // 00
    void ReleaseSlow();         // callee at 0xcf6c80

    // Increments the lower reference-count bits while preserving the high flag bit.
    inline void AddRef()
    {
        refCount10 = (refCount10 + 1u) & 0x8FFFFFFFu;
    }

    // Decrements the reference count and notifies ReleaseSlow when nonzero.
    inline void Release()
    {
        if ((refCount10 & 0x3FFFFFFu) != 0) {
            --refCount10;
            ReleaseSlow();
        }
    }

    std::uint64_t unk08;       // 08
    std::uint32_t refCount10;  // 10
    std::uint32_t unk14;       // 14
    std::uint64_t unk18;       // 18
};
static_assert(sizeof(RefBase_db9bc0) == 0x20, "RefBase_db9bc0 size");

struct ObjIface_db9bc0
{
    virtual ~ObjIface_db9bc0();           // 00
    virtual void VSlot1();                // 08
    virtual int  GetObjectType() const;   // 10
};

struct RefObject_db9bc0 : RefBase_db9bc0, ObjIface_db9bc0
{
};

struct ArrayObj_db9bc0 : RefObject_db9bc0
{
    void RemoveElements(std::int32_t a_idx, std::int32_t a_count);  // callee at 0xd6d290

    // Returns the element pointer at a_idx.
    inline Value_db9bc0* GetElement(std::int32_t a_idx) const
    {
        return data70[a_idx];
    }

    // Returns the number of elements in the array.
    inline std::int32_t GetCount() const
    {
        return static_cast<std::int32_t>(size78);
    }

    std::uint64_t  unk28[9];  // 28
    Value_db9bc0** data70;    // 70
    std::size_t    size78;    // 78
};
static_assert(offsetof(ArrayObj_db9bc0, data70) == 0x70, "ArrayObj_db9bc0::data70 offset");
static_assert(offsetof(ArrayObj_db9bc0, size78) == 0x78, "ArrayObj_db9bc0::size78 offset");

template <class T>
struct RefPtr_db9bc0
{
    // Initializes an empty smart pointer.
    inline RefPtr_db9bc0()
        : ptr(nullptr)
    {
    }

    // Releases the held reference if non-null.
    inline ~RefPtr_db9bc0()
    {
        if (ptr != nullptr) {
            ptr->Release();
        }
    }

    // Acquires a reference to a_ptr and stores it.
    inline void Acquire(T* a_ptr)
    {
        if (a_ptr != nullptr) {
            a_ptr->AddRef();
        }
        ptr = a_ptr;
    }

    // Returns the held pointer.
    inline T* operator->() const
    {
        return ptr;
    }

    T* ptr;  // 00
};

struct Obj_db9bc0
{
    virtual void VSlot0();   // 00
    virtual void VSlot1();   // 08
    virtual void VSlot2();   // 10
    virtual void VSlot3();   // 18
    virtual void VSlot4();   // 20
    virtual void VSlot5();   // 28
    virtual void VSlot6();   // 30
    virtual void VSlot7();   // 38
    virtual void VSlot8();   // 40
    virtual void VSlot9();   // 48
    virtual void VSlot10();  // 50
    virtual bool GetMember(StringCtx_db9bc0* a_sc, const std::uint64_t* a_name, Value_db9bc0* a_out);  // 58
};

bool Functiondb9bc0(Env_db9bc0* a_env, Obj_db9bc0* a_target, Obj_db9bc0* a_listener);  // compared: 0xdb9bc0
