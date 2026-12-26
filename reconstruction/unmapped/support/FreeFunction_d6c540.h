// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// PropFlags_d6c540, Value_d6c540, StringName_d6c540, Heap_d6c540, GlobalContext_d6c540, Env_d6c540, RefCountBase_d6c540, ObjectInterface_d6c540, ArrayObject_d6c540, Ptr_d6c540, FnCall_d6c540: STANDIN GUESS(low)
// ToNumber_d0e090, SetAsObject_d0d6d0, ReleaseInternal_cf6c80, Resize_d6d6a0, PushArgs_d6c760, Arg_d0c7f0, AddRef, Release, IsNumber, GetPtr, Functiond6c540: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Env_d6c540;
struct FnCall_d6c540;
class ArrayObject_d6c540;

struct PropFlags_d6c540
{
    explicit PropFlags_d6c540(std::uint8_t a_flags) : flags00(a_flags) {}

    std::uint8_t flags00;  // 00
};
static_assert(sizeof(PropFlags_d6c540) == 0x01, "PropFlags_d6c540 size");

struct Value_d6c540
{
    explicit Value_d6c540(std::int32_t a_val) : type00(4), int08(a_val) {}
    ~Value_d6c540();  // external: 0xd0be30

    double ToNumber_d0e090(Env_d6c540* a_env) const;       // external: 0xd0e090
    void   SetAsObject_d0d6d0(ArrayObject_d6c540* a_obj);  // external: 0xd0d6d0

    bool IsNumber() const { return type00 == 3 || type00 == 4; }

    std::uint8_t  type00;  // 00
    std::uint8_t  unk01[7];
    std::int32_t  int08;   // 08
    std::uint32_t unk0C;   // 0C
    std::uint64_t unk10;   // 10
};
static_assert(offsetof(Value_d6c540, int08) == 0x08, "Value_d6c540::int08 offset");
static_assert(sizeof(Value_d6c540) == 0x18, "Value_d6c540 size");

struct StringName_d6c540
{
    void* node00;  // 00
};

class Heap_d6c540
{
public:
    virtual void  Vfn00() = 0;
    virtual void  Vfn01() = 0;
    virtual void  Vfn02() = 0;
    virtual void  Vfn03() = 0;
    virtual void  Vfn04() = 0;
    virtual void  Vfn05() = 0;
    virtual void  Vfn06() = 0;
    virtual void  Vfn07() = 0;
    virtual void  Vfn08() = 0;
    virtual void  Vfn09() = 0;
    virtual void* Alloc(std::size_t a_size, std::size_t a_align) = 0;  // +0x50
};

struct GlobalContext_d6c540
{
    std::uint8_t      unk00[0x4F0];   // 000
    StringName_d6c540 lengthName4F0;  // 4F0
    std::uint8_t      unk4F8[0x28];   // 4F8
    Heap_d6c540*      heap520;        // 520
};
static_assert(offsetof(GlobalContext_d6c540, lengthName4F0) == 0x4F0, "GlobalContext_d6c540::lengthName4F0 offset");
static_assert(offsetof(GlobalContext_d6c540, heap520) == 0x520, "GlobalContext_d6c540::heap520 offset");

struct Env_d6c540
{
    std::uint8_t          unk00[0xF0];  // 00
    GlobalContext_d6c540* globalF0;     // F0
};
static_assert(offsetof(Env_d6c540, globalF0) == 0xF0, "Env_d6c540::globalF0 offset");

class RefCountBase_d6c540
{
public:
    virtual ~RefCountBase_d6c540();

    void ReleaseInternal_cf6c80();  // external: 0xcf6c80

    void AddRef()
    {
        refCount10 = (refCount10 + 1) & 0x8FFFFFFFu;
    }

    void Release()
    {
        if ((refCount10 & 0x03FFFFFFu) != 0) {
            --refCount10;
            ReleaseInternal_cf6c80();
        }
    }

    std::uint64_t unk08;       // 08
    std::uint32_t refCount10;  // 10
    std::uint32_t unk14;       // 14
    std::uint64_t unk18;       // 18
};
static_assert(offsetof(RefCountBase_d6c540, refCount10) == 0x10, "RefCountBase_d6c540::refCount10 offset");
static_assert(sizeof(RefCountBase_d6c540) == 0x20, "RefCountBase_d6c540 size");

class ObjectInterface_d6c540
{
public:
    virtual ~ObjectInterface_d6c540();                                                                                           // +0x00
    virtual void          Vfn01();                                                                                               // +0x08
    virtual std::uint32_t GetObjectType() const;                                                                                 // +0x10
    virtual bool          SetMemberRaw(Env_d6c540* a_env, const StringName_d6c540& a_name, const Value_d6c540& a_val, const PropFlags_d6c540& a_flags);  // +0x18
    virtual void          Vfn04();                                                                                               // +0x20
    virtual void          Vfn05();                                                                                               // +0x28
    virtual void          Vfn06();                                                                                               // +0x30
    virtual void          Vfn07();                                                                                               // +0x38
    virtual void          Vfn08();                                                                                               // +0x40
    virtual void          Vfn09();                                                                                               // +0x48
    virtual void          Vfn10();                                                                                               // +0x50
    virtual void          Vfn11();                                                                                               // +0x58
    virtual void          Vfn12();                                                                                               // +0x60
    virtual void          Vfn13();                                                                                               // +0x68
    virtual void          Vfn14();                                                                                               // +0x70
    virtual void          Vfn15();                                                                                               // +0x78
    virtual bool          IsSuper() const;                                                                                       // +0x80
};

class ArrayObject_d6c540 : public RefCountBase_d6c540, public ObjectInterface_d6c540
{
public:
    static void* operator new(std::size_t a_size, Heap_d6c540* a_heap)
    {
        return a_heap->Alloc(a_size, 0);
    }
    static void operator delete(void*, Heap_d6c540*) {}

    explicit ArrayObject_d6c540(Env_d6c540* a_env);  // external: 0xd6aaf0

    void Resize_d6d6a0(std::int32_t a_size);        // external: 0xd6d6a0
    void PushArgs_d6c760(const FnCall_d6c540* a_fn);  // external: 0xd6c760

    std::uint8_t unk28[0x70];  // 28
};
static_assert(sizeof(ArrayObject_d6c540) == 0x98, "ArrayObject_d6c540 size");

template <class T>
class Ptr_d6c540
{
public:
    Ptr_d6c540() : ptr00(nullptr) {}
    ~Ptr_d6c540()
    {
        if (ptr00) {
            ptr00->Release();
        }
    }

    Ptr_d6c540& operator=(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->AddRef();
        }
        if (ptr00) {
            ptr00->Release();
        }
        ptr00 = a_ptr;
        return *this;
    }

    Ptr_d6c540& operator=(T& a_ref)
    {
        if (ptr00) {
            ptr00->Release();
        }
        ptr00 = &a_ref;
        return *this;
    }

    T* operator->() const { return ptr00; }
    T* GetPtr() const { return ptr00; }

private:
    T* ptr00;
};

struct FnCall_d6c540
{
    Value_d6c540* Arg_d0c7f0(std::uint32_t a_index) const;  // external: 0xd0c7f0

    std::uint64_t           unk00;      // 00
    Value_d6c540*           result08;   // 08
    ObjectInterface_d6c540* thisPtr10;  // 10
    std::uint8_t            unk18[0x18];
    Env_d6c540*             env30;      // 30
    std::int32_t            nArgs38;    // 38
};
static_assert(offsetof(FnCall_d6c540, result08) == 0x08, "FnCall_d6c540::result08 offset");
static_assert(offsetof(FnCall_d6c540, thisPtr10) == 0x10, "FnCall_d6c540::thisPtr10 offset");
static_assert(offsetof(FnCall_d6c540, env30) == 0x30, "FnCall_d6c540::env30 offset");
static_assert(offsetof(FnCall_d6c540, nArgs38) == 0x38, "FnCall_d6c540::nArgs38 offset");

void Functiond6c540(const FnCall_d6c540& a_fn);  // compared: 0xd6c540
