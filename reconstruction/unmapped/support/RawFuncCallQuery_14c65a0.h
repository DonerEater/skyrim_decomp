// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RefObj_14c65a0, SmartPtr_14c65a0, FixedString_14c65a0, FixedStringCS_14c65a0, TypeInfo_14c65a0, Variable_14c65a0, ScrapArray_14c65a0, ArrayHeapAllocator_14c65a0, ArrayBase_14c65a0, ArrayAllocatorFunctor_14c65a0, Array_14c65a0, BaseQuery_14c65a0, RawFuncCallQuery_14c65a0: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

struct RefObj_14c65a0
{
    void IncRef()
    {
        // atomic: shared intrusive reference count
        _InterlockedIncrement(&refCount);
    }

    long refCount;  // 00
};

template <class T>
class SmartPtr_14c65a0
{
public:
    SmartPtr_14c65a0(const SmartPtr_14c65a0& a_other) :
        ptr(a_other.ptr)
    {
        if (a_other.ptr != nullptr) {
            a_other.ptr->IncRef();
        }
    }

    ~SmartPtr_14c65a0();  // external: 0x3404c0

    T* ptr;  // 00
};
static_assert(sizeof(SmartPtr_14c65a0<RefObj_14c65a0>) == 0x08, "SmartPtr_14c65a0 size");

class FixedString_14c65a0
{
public:
    FixedString_14c65a0(const FixedString_14c65a0& a_other);  // external: 0xeb1040
    ~FixedString_14c65a0();                                   // external: 0x1c69f0

    const char* data;  // 00
};
static_assert(sizeof(FixedString_14c65a0) == 0x08, "FixedString_14c65a0 size");

class FixedStringCS_14c65a0 : public FixedString_14c65a0
{
public:
    FixedStringCS_14c65a0(const FixedStringCS_14c65a0& a_other) :
        FixedString_14c65a0(a_other)
    {
    }
};
static_assert(sizeof(FixedStringCS_14c65a0) == 0x08, "FixedStringCS_14c65a0 size");

struct TypeInfo_14c65a0
{
    explicit TypeInfo_14c65a0(std::uint32_t a_type) :
        raw(0)
    {
        type = a_type;
    }

    union
    {
        std::uint32_t type;
        std::uint64_t raw;
    };  // 00
};

class Variable_14c65a0
{
public:
    Variable_14c65a0(const Variable_14c65a0& a_other) :
        varType(0),
        value(0)
    {
        Assign(a_other);
    }

    ~Variable_14c65a0();  // external: 0x340550

    void Assign(const Variable_14c65a0& a_other);  // external: 0x1491b00

    TypeInfo_14c65a0 varType;  // 00
    std::uint64_t value;       // 08
};
static_assert(sizeof(Variable_14c65a0) == 0x10, "Variable_14c65a0 size");

struct ScrapArray_14c65a0
{
    void* allocator;         // 00
    Variable_14c65a0* data;  // 08
    std::uint32_t capacity;  // 10
    std::uint32_t unk14;     // 14
    std::uint32_t size;      // 18
};
static_assert(offsetof(ScrapArray_14c65a0, data) == 0x08, "ScrapArray_14c65a0::data offset");
static_assert(offsetof(ScrapArray_14c65a0, size) == 0x18, "ScrapArray_14c65a0::size offset");

class ArrayHeapAllocator_14c65a0
{
public:
    ArrayHeapAllocator_14c65a0();   // external: 0xce0cb0
    ~ArrayHeapAllocator_14c65a0();  // external: 0xce0f30

    void* data;              // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(ArrayHeapAllocator_14c65a0) == 0x10, "ArrayHeapAllocator_14c65a0 size");

class ArrayBase_14c65a0
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const = 0;  // 00
        virtual bool Reallocate(
            std::uint32_t a_minNewSizeInItems,
            std::uint32_t a_frontCopyCount,
            std::uint32_t a_shiftCount,
            std::uint32_t a_backCopyCount,
            std::uint32_t a_elemSize) const = 0;  // 01
        virtual void Deallocate() const = 0;      // 02
        virtual ~IAllocatorFunctor() {}           // 03
    };

    ArrayBase_14c65a0();   // external: 0xce0970
    ~ArrayBase_14c65a0();  // external: 0xce0ca0

    bool InitialReserve(const IAllocatorFunctor& a_functor, std::uint32_t a_room, std::uint32_t a_elemSize);  // external: 0xce09f0
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);  // external: 0xce0a20

    std::uint32_t size;  // 00
};
static_assert(sizeof(ArrayBase_14c65a0) == 0x04, "ArrayBase_14c65a0 size");

struct ArrayAllocatorFunctor_14c65a0 : public ArrayBase_14c65a0::IAllocatorFunctor
{
    explicit ArrayAllocatorFunctor_14c65a0(ArrayHeapAllocator_14c65a0* a_storage) :
        storage(a_storage)
    {
    }

    ~ArrayAllocatorFunctor_14c65a0() override {}  // external unwind: 0x10fd00

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const override;
    bool Reallocate(
        std::uint32_t a_minNewSizeInItems,
        std::uint32_t a_frontCopyCount,
        std::uint32_t a_shiftCount,
        std::uint32_t a_backCopyCount,
        std::uint32_t a_elemSize) const override;
    void Deallocate() const override;

    ArrayHeapAllocator_14c65a0* storage;  // 08
};
static_assert(sizeof(ArrayAllocatorFunctor_14c65a0) == 0x10, "ArrayAllocatorFunctor_14c65a0 size");

class Array_14c65a0 : public ArrayHeapAllocator_14c65a0, public ArrayBase_14c65a0
{
public:
    explicit Array_14c65a0(const ScrapArray_14c65a0& a_other)
    {
        InitialReserveStorage(a_other.size);
        if (a_other.size != 0) {
            const Variable_14c65a0* it = a_other.data;
            const Variable_14c65a0* const end = it + a_other.size;
            for (; it != end; ++it) {
                Add(*it);
            }
        }
    }

    void InitialReserveStorage(std::uint32_t a_count)
    {
        ArrayAllocatorFunctor_14c65a0 functor(this);
        InitialReserve(functor, a_count, sizeof(Variable_14c65a0));
    }

    void Add(const Variable_14c65a0& a_item)
    {
        const std::uint32_t index = AddUninitialized(
            ArrayAllocatorFunctor_14c65a0(this),
            capacity,
            sizeof(Variable_14c65a0));
        if (index != 0xFFFFFFFFu) {
            ::new (static_cast<Variable_14c65a0*>(data) + index) Variable_14c65a0(a_item);
        }
    }
};
static_assert(sizeof(Array_14c65a0) == 0x18, "Array_14c65a0 size");

class BaseQuery_14c65a0
{
public:
    BaseQuery_14c65a0() :
        refCount(0)
    {
    }

    virtual ~BaseQuery_14c65a0();  // external: 0x14c79c0

    std::int32_t refCount;  // 08
    std::uint32_t unk0C;    // 0C
};
static_assert(sizeof(BaseQuery_14c65a0) == 0x10, "BaseQuery_14c65a0 size");

class RawFuncCallQuery_14c65a0 : public BaseQuery_14c65a0
{
public:
    RawFuncCallQuery_14c65a0(
        std::uint32_t a_callType,
        const SmartPtr_14c65a0<RefObj_14c65a0>& a_objType,
        const FixedStringCS_14c65a0& a_name,
        const Variable_14c65a0& a_self,
        const ScrapArray_14c65a0& a_args);  // compared: 0x14c65a0

    std::uint32_t callType;                   // 10
    std::uint32_t unk14;                      // 14
    SmartPtr_14c65a0<RefObj_14c65a0> objType; // 18
    FixedStringCS_14c65a0 name;               // 20
    Variable_14c65a0 self;                    // 28
    Array_14c65a0 args;                       // 38
};
static_assert(offsetof(RawFuncCallQuery_14c65a0, callType) == 0x10, "RawFuncCallQuery_14c65a0::callType offset");
static_assert(offsetof(RawFuncCallQuery_14c65a0, objType) == 0x18, "RawFuncCallQuery_14c65a0::objType offset");
static_assert(offsetof(RawFuncCallQuery_14c65a0, name) == 0x20, "RawFuncCallQuery_14c65a0::name offset");
static_assert(offsetof(RawFuncCallQuery_14c65a0, self) == 0x28, "RawFuncCallQuery_14c65a0::self offset");
static_assert(offsetof(RawFuncCallQuery_14c65a0, args) == 0x38, "RawFuncCallQuery_14c65a0::args offset");
