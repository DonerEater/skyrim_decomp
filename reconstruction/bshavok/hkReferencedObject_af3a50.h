// Source exposure: mixed (pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names, also through the included headers; names from the 2013 symbol map; locations in the FNV, FO3 and FO4 siblings, reported by the origin check and not opened).
// Code origin: original reconstruction written from the pinned image listing; declarations from CommonLibSSE-NG; the bodies named under "Adapted bodies" are adapted from it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkBaseObject, hkReferencedObject, hkStringPtr, hkRefPtr, hkArray, hkVector4, hkbBindable, hkbNode, memSizeAndFlags, referenceCount, _data, _ptr, _size, _capacityAndFlags, quad, a_rhs, a_ptr, kCapacityMask, a_x, a_y, a_z, a_w, finishing, hkFinishLoadedObjectFlag, reserve, hkHalf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, only what the constructors and destructors of Havok objects touch
// variableBindingSet, cachedBindables, areBindablesCached, userData, name, id, cloneState, hkbEventProperty, payload: CRASHLOGGER_PDB(59818@2026.10.24)
// hkQsTransform, translation, rotation, scale, hkAabb, min, max: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// hkbModifier, hkbGenerator, hkpWorldPostSimulationListener: EXE_RTTI
// hkArrayUtil, _reserve, _reserveMore, addReference, removeReference: SYMBOLS(tesv-2013-map)
// hkMemoryRouter, hkString: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views
// TlsGetValue: OBSERVED; imported by name
// g_vector19ba510, g_vector19ba670, g_vector19ba810, setZero, setAll, hkEnum8, hkEnum32, _storage, a_value, setPayload, AllocateBlock, FreeBlock, g_hkMemoryRouterTlsSlot, allocator58, CachedBindable, unk00, unk08, enable, adopt, a_index, a_other, a_payload, a_size: GUESS(low)
// removeReferenceUnlocked, getBlockAllocator, clear, reserveExactly, setSize, pushBack, pushBackCopy, copyConstruct, assign, hkPointerMap, clearAndDeallocate, destroy, unk0C, _bits, memCpy, IdentityInitializer, kIdentity, getIdentity, g_identity: GUESS(low)
// a_flag, a_place, a_string, a_allocator, a_array, a_numElements, a_elementSize, a_element, a_fill, a_data, a_source, a_dst, a_src, a_numBytes: GUESS(low)
// Adapted bodies: the hkRefPtr constructors, assignment and destructor are similar to CommonLibSSE-NG@b93280e include/RE/H/hkRefPtr.h:12-91, the constructors and the assignment (hkVector4::operator=) of hkVector4 to src/RE/H/hkVector4.cpp (MIT).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/compound/collection/storageextendedmesh/hkpstorageextendedmeshshape.cpp:750 resembles hkReferencedObject::operator new (operatornew in the origin check) (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/actor_o2_nood_variant.cpp:4378 resembles hkReferencedObject::operator new (operatornew in the origin check) (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141730000_8_o2.cpp:93 resembles hkRefPtr::hkRefPtr (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/hkPlanarPrelude.h:4840 resembles hkRefPtr::hkRefPtr (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141730000_8_o2.cpp:97 resembles hkRefPtr::~hkRefPtr (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_2_o2.cpp:600 resembles hkRefPtr::operator= (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418a0000_1_o2.cpp:141 resembles hkRefPtr::operator= (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2_2.cpp:1154 resembles hkArray::operator[] (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141730a00.cpp:58 resembles hkArray::operator[] (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141730000_8_o2.cpp:133 resembles hkArray::clear (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141910000_a_o2.cpp:113 resembles hkArray::reserve (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/dynamics/world/util/hkpworldoperationutil_rtm_variant.cpp:6475 resembles hkArray::reserveExactly (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414b0000_2_f4.cpp:52 resembles hkArray::reserveExactly (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00900000_o2.cpp:21164 resembles hkArray::setSize (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141750000_4_o2.cpp:246 resembles hkArray::setSize (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f20000_e_f4.cpp:75 resembles hkArray::setSize (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fd0000_6_o2.cpp:161 resembles hkArray::pushBack (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141730000_a_f4.cpp:244 resembles hkArray::copyConstruct (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/animation/animation/rig/hkaskeletonutils.cpp:608 resembles hkVector4::operator= (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_e_o2.cpp:17 resembles hkVector4::operator= (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141630000_3_o2.cpp:497 resembles hkVector4::setZero (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1418af720.cpp:29 resembles hkbEventProperty::hkbEventProperty (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1418af720.cpp:41 resembles hkbEventProperty::setPayload (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "bshavok/hkBool.h"
#include "bshavok/hkContainerHeapAllocator.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

extern std::uint32_t g_hkMemoryRouterTlsSlot;

// The calling thread's memory router; only the heap allocator for small blocks is reached here.
struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* allocator58;  // 58

    // The calling thread's allocator for small blocks.
    static hkMemoryAllocator& getBlockAllocator()
    {
        return *static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot))->allocator58;
    }
    static void* AllocateBlock(std::size_t a_size);
    static void  FreeBlock(void* a_ptr, std::size_t a_size);
};

// Takes a block of the given size from the calling thread's router.
inline void* hkMemoryRouter::AllocateBlock(std::size_t a_size)
{
    auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
    return router->allocator58->BlockAlloc(static_cast<int>(a_size));
}

// Gives a block of the given size back to the calling thread's router.
inline void hkMemoryRouter::FreeBlock(void* a_ptr, std::size_t a_size)
{
    auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
    router->allocator58->BlockFree(a_ptr, static_cast<int>(a_size));
}

// Passed to the constructors that run on an object that was loaded from a file.
struct hkFinishLoadedObjectFlag
{
    std::int32_t finishing;  // 00
};

class hkBaseObject
{
public:
    virtual ~hkBaseObject() {}
};

class hkReferencedObject : public hkBaseObject
{
public:
    // A new object, also a copy, is untagged (size 0xFFFF) and holds one reference.
    hkReferencedObject() :
        memSizeAndFlags(0xFFFF),
        referenceCount(1)
    {}
    hkReferencedObject(const hkReferencedObject&) :
        memSizeAndFlags(0xFFFF),
        referenceCount(1)
    {}
    // A loaded object keeps its header.
    hkReferencedObject(hkFinishLoadedObjectFlag) {}
    ~hkReferencedObject() override {}

    // The block remembers its size, so that the last release can give it back.
    static void* operator new(std::size_t a_size)
    {
        auto* object = static_cast<hkReferencedObject*>(hkMemoryRouter::AllocateBlock(a_size));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }
    static void* operator new(std::size_t, void* a_place) { return a_place; }

    void addReference() const;             // callee at 0xaa26b0
    void removeReference() const;          // callee at 0xaa2770
    void removeReferenceUnlocked() const;  // callee at 0xaa2890

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

// Is told when a world has made a step. The function for that is not declared here, only the destructor.
class hkpWorldPostSimulationListener
{
public:
    virtual ~hkpWorldPostSimulationListener() {}
};

class hkStringPtr
{
public:
    hkStringPtr();                                     // callee at 0xaa76c0
    hkStringPtr(const char* a_string);                 // callee at 0xaa76e0
    hkStringPtr(const hkStringPtr& a_rhs);             // callee at 0xaa7740
    hkStringPtr(hkFinishLoadedObjectFlag a_flag);      // callee at 0xaa77c0
    ~hkStringPtr();                                    // callee at 0xaa77d0
    hkStringPtr& operator=(const char* a_string);      // callee at 0xaa77f0
    hkStringPtr& operator=(const hkStringPtr& a_rhs);  // callee at 0xaa7820

    const char* _data;  // 00
};

// A counted pointer.
template <class T>
class hkRefPtr
{
public:
    hkRefPtr() : _ptr(nullptr) {}
    hkRefPtr(T* a_ptr) : _ptr(a_ptr)
    {
        if (a_ptr) {
            a_ptr->addReference();
        }
    }
    // A loaded pointer already points to its object.
    hkRefPtr(hkFinishLoadedObjectFlag) {}
    hkRefPtr(const hkRefPtr& a_rhs)
    {
        if (a_rhs._ptr) {
            a_rhs._ptr->addReference();
        }
        _ptr = a_rhs._ptr;
    }
    ~hkRefPtr()
    {
        if (_ptr) {
            _ptr->removeReference();
        }
        _ptr = nullptr;
    }

    // Takes the new reference before it gives the old one back, so assigning an object to itself is safe.
    hkRefPtr& operator=(const hkRefPtr& a_rhs)
    {
        if (a_rhs._ptr) {
            a_rhs._ptr->addReference();
        }
        if (_ptr) {
            _ptr->removeReference();
        }
        _ptr = a_rhs._ptr;
        return *this;
    }
    hkRefPtr& operator=(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->addReference();
        }
        if (_ptr) {
            _ptr->removeReference();
        }
        _ptr = a_ptr;
        return *this;
    }

    // Takes over the reference a new object is created with.
    void adopt(T* a_ptr)
    {
        if (_ptr && _ptr != a_ptr) {
            _ptr->removeReference();
        }
        _ptr = a_ptr;
    }

    T* _ptr;  // 00
};

namespace hkString
{
    void memCpy(void* a_dst, const void* a_src, int a_numBytes);  // callee at 0xaa5f70
}

class hkArrayUtil
{
public:
    static void _reserve(hkMemoryAllocator& a_allocator, void* a_array, int a_numElements, int a_elementSize);  // callee at 0xaa36f0
    static void _reserveMore(hkMemoryAllocator& a_allocator, void* a_array, int a_elementSize);                 // callee at 0xaa3780
};

// A growing array; the top bit of the capacity says that the array does not own its data.
template <class T>
class hkArray
{
public:
    enum : std::int32_t
    {
        kCapacityMask = 0x3FFFFFFF
    };

    hkArray() :
        _data(nullptr),
        _size(0),
        _capacityAndFlags(static_cast<std::int32_t>(0x80000000u))
    {}
    // A loaded array already has its elements.
    hkArray(hkFinishLoadedObjectFlag) {}
    // hot path: Havok inlines the release of its arrays into every destructor that owns one
    __forceinline ~hkArray()
    {
        T* data = _data;
        for (int i = _size - 1; i >= 0; --i) {
            data[i].~T();
        }
        _size = 0;
        if (_capacityAndFlags >= 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(_data, (_capacityAndFlags & kCapacityMask) * static_cast<std::int32_t>(sizeof(T)));
        }
        _data = nullptr;
        _capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
    }

    hkArray(const hkArray&) = delete;

    static void operator delete(void* a_ptr, std::size_t a_size) { hkMemoryRouter::FreeBlock(a_ptr, a_size); }

    T&       operator[](int a_index) { return _data[a_index]; }
    const T& operator[](int a_index) const { return _data[a_index]; }

    // Replaces the block when it is too small, then copies the plain elements.
    // hot path: Havok inlines array copies into the copy constructors of its objects
    __forceinline hkArray& operator=(const hkArray& a_rhs)
    {
        const int capacity = _capacityAndFlags & kCapacityMask;
        if (capacity < a_rhs._size) {
            if (_capacityAndFlags >= 0) {
                hkContainerHeapAllocator::getAllocator().BufFree(_data, capacity * static_cast<int>(sizeof(T)));
            }
            int numBytes = a_rhs._size * static_cast<int>(sizeof(T));
            _data = static_cast<T*>(hkContainerHeapAllocator::getAllocator().BufAlloc(numBytes));
            _capacityAndFlags = numBytes / static_cast<int>(sizeof(T));
        }
        const int size = a_rhs._size;
        _size = size;
        const T* source = a_rhs._data;
        T*       data = _data;
        for (int i = 0; i < size; ++i) {
            data[i] = source[i];
        }
        return *this;
    }

    // Destroys the elements but keeps the block.
    void clear()
    {
        T* data = _data;
        for (int i = _size - 1; i >= 0; --i) {
            data[i].~T();
        }
        _size = 0;
    }

    // Makes room for a number of elements, at least doubling the block.
    void reserve(int a_numElements)
    {
        const int capacity = _capacityAndFlags & kCapacityMask;
        if (capacity < a_numElements) {
            const int doubled = capacity * 2;
            hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), this, a_numElements < doubled ? doubled : a_numElements, sizeof(T));
        }
    }

    // Makes room for a number of elements and no more.
    void reserveExactly(int a_numElements)
    {
        if ((_capacityAndFlags & kCapacityMask) < a_numElements) {
            hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), this, a_numElements, sizeof(T));
        }
    }

    // Changes the number of plain elements; new ones keep what is in the memory.
    void setSize(int a_numElements)
    {
        reserve(a_numElements);
        _size = a_numElements;
    }

    // Changes the number of plain elements and fills the new ones.
    // hot path: animation controls resize their track weights when they are made
    __forceinline void setSize(int a_numElements, const T& a_fill)
    {
        reserve(a_numElements);
        T*        first = _data + _size;
        const int added = a_numElements - _size;
        for (int i = 0; i < added; ++i) {
            first[i] = a_fill;
        }
        _size = a_numElements;
    }

    void pushBack(const T& a_element)
    {
        if (_size == (_capacityAndFlags & kCapacityMask)) {
            hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), this, sizeof(T));
        }
        _data[_size] = a_element;
        ++_size;
    }

    // The same for elements with a constructor of their own.
    void pushBackCopy(const T& a_element)
    {
        if (_size == (_capacityAndFlags & kCapacityMask)) {
            hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), this, sizeof(T));
        }
        new (&_data[_size]) T(a_element);
        ++_size;
    }

    // Constructs elements in raw memory as copies of others.
    static void copyConstruct(T* a_data, int a_numElements, const T* a_source)
    {
        for (int i = 0; i < a_numElements; ++i) {
            new (&a_data[i]) T(a_source[i]);
        }
    }

    // Assigns over the elements this array has, destroys the ones it has too many and constructs the ones it lacks.
    // hot path: as above
    __forceinline void assign(const hkArray& a_rhs)
    {
        const int oldSize = _size;
        const int newSize = a_rhs._size;
        const int assigned = newSize > oldSize ? oldSize : newSize;
        reserve(newSize);
        T* surplus = _data + newSize;
        for (int i = oldSize - newSize - 1; i >= 0; --i) {
            surplus[i].~T();
        }
        const T* source = a_rhs._data;
        T*       data = _data;
        for (int i = 0; i < assigned; ++i) {
            data[i] = source[i];
        }
        copyConstruct(_data + assigned, newSize - assigned, a_rhs._data + assigned);
        _size = newSize;
    }

    T*           _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};

// A hash map from pointers to pointers; a new one is empty.
struct hkPointerMap
{
    hkPointerMap() :
        unk00(nullptr),
        unk08(0),
        unk0C(-1)
    {}
    ~hkPointerMap()
    {
        clearAndDeallocate(hkContainerHeapAllocator::getAllocator());
        destroy();
    }
    static void operator delete(void* a_ptr, std::size_t a_size) { hkMemoryRouter::FreeBlock(a_ptr, a_size); }

    void clearAndDeallocate(hkMemoryAllocator& a_allocator);  // callee at 0xaa66b0
    void destroy();                                           // callee at 0xaa6510

    void*        unk00;  // 00
    std::int32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
};
static_assert(sizeof(hkPointerMap) == 0x10, "hkPointerMap size");

// Four floats in one register.
struct hkVector4
{
    hkVector4() {}
    // hot path: vectors are built in registers
    hkVector4(float a_x, float a_y, float a_z, float a_w) : quad(_mm_setr_ps(a_x, a_y, a_z, a_w)) {}
    hkVector4(const hkVector4& a_rhs) : quad(a_rhs.quad) {}
    hkVector4& operator=(const hkVector4& a_rhs)
    {
        quad = a_rhs.quad;
        return *this;
    }

    // hot path: as above, one register operation
    void setZero() { quad = _mm_setzero_ps(); }
    // hot path: as above, one register operation
    void setAll(float a_value) { quad = _mm_set1_ps(a_value); }

    __m128 quad;  // 00
};

extern const hkVector4 g_vector19ba510;  // 0x19ba510, the identity rotation (0, 0, 0, 1)
extern const hkVector4 g_vector19ba670;  // 0x19ba670, four zeros
extern const hkVector4 g_vector19ba810;  // 0x19ba810, also (0, 0, 0, 1)

// A box along the axes.
struct hkAabb
{
    hkVector4 min;  // 00
    hkVector4 max;  // 10
};

// A position, a rotation and a scale.
struct hkQsTransform
{
    enum IdentityInitializer
    {
        kIdentity
    };

    hkQsTransform() {}
    hkQsTransform(const hkQsTransform& a_rhs) :
        translation(a_rhs.translation),
        rotation(a_rhs.rotation),
        scale(a_rhs.scale)
    {}
    hkQsTransform(IdentityInitializer)
    {
        translation.setZero();
        rotation = g_vector19ba510;
        scale = hkVector4(1.0f, 1.0f, 1.0f, 1.0f);
    }

    static const hkQsTransform& getIdentity() { return g_identity; }

    static hkQsTransform g_identity;  // 0x325a8b0

    hkVector4 translation;  // 00
    hkVector4 rotation;     // 10
    hkVector4 scale;        // 20
};

// The upper half of a float.
struct hkHalf
{
    hkHalf() {}
    hkHalf(float a_value) :
        _bits(static_cast<std::int16_t>(*reinterpret_cast<std::int32_t*>(&a_value) >> 16))
    {}

    std::int16_t _bits;  // 00
};

// An enumerator stored in one byte.
struct hkEnum8
{
    hkEnum8() {}
    hkEnum8(std::int8_t a_value) : _storage(a_value) {}

    std::int8_t _storage;  // 00
};

// An enumerator stored in four bytes.
struct hkEnum32
{
    hkEnum32(std::int32_t a_value) : _storage(a_value) {}

    std::int32_t _storage;  // 00
};

class hkbBindable : public hkReferencedObject
{
public:
    struct CachedBindable
    {
        void* unk00;  // 00
        void* unk08;  // 08
    };

    hkbBindable() :
        areBindablesCached(false)
    {}
    // After loading, only the cache is built anew.
    hkbBindable(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag),
        variableBindingSet(a_flag),
        areBindablesCached(false)
    {}
    // A copy shares the bindings and fills its own cache later.
    hkbBindable(const hkbBindable& a_other) :
        hkReferencedObject(a_other),
        variableBindingSet(a_other.variableBindingSet),
        areBindablesCached(false)
    {}

    hkRefPtr<hkReferencedObject> variableBindingSet;  // 10
    hkArray<CachedBindable>      cachedBindables;     // 18
    hkBool                       areBindablesCached;  // 28
};
static_assert(sizeof(hkbBindable) == 0x30, "hkbBindable size");

class hkbNode : public hkbBindable
{
public:
    hkbNode() :
        userData(0),
        id(-1),
        cloneState(0)
    {}
    hkbNode(hkFinishLoadedObjectFlag a_flag) :
        hkbBindable(a_flag),
        name(a_flag),
        id(-1)
    {}
    hkbNode(const hkbNode& a_other);  // callee at 0xadbd30

    std::uint64_t userData;    // 30
    hkStringPtr   name;        // 38
    std::int16_t  id;          // 40
    hkEnum8       cloneState;  // 42
};
static_assert(sizeof(hkbNode) == 0x48, "hkbNode size");

// A node that changes a pose; it can be switched off.
class hkbModifier : public hkbNode
{
public:
    hkbModifier() :
        enable(true)
    {}
    hkbModifier(const hkbModifier& a_other) :
        hkbNode(a_other),
        enable(a_other.enable)
    {}

    hkBool enable;  // 48
};
static_assert(sizeof(hkbModifier) == 0x50, "hkbModifier size");

// A node that produces a pose.
class hkbGenerator : public hkbNode
{
public:
    hkbGenerator() {}
    hkbGenerator(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}
    hkbGenerator(const hkbGenerator& a_other) : hkbNode(a_other) {}
};
static_assert(sizeof(hkbGenerator) == 0x48, "hkbGenerator size");

// The event a node sends: its number and an optional payload.
struct hkbEventProperty
{
    hkbEventProperty() :
        id(-1),
        payload(nullptr)
    {}
    hkbEventProperty(const hkbEventProperty& a_other) :
        id(a_other.id),
        payload(nullptr)
    {
        setPayload(a_other.payload);
    }

    // Takes the new reference before it gives the old one back.
    void setPayload(hkReferencedObject* a_payload)
    {
        if (a_payload) {
            a_payload->addReference();
        }
        if (payload) {
            payload->removeReference();
        }
        payload = a_payload;
    }

    std::int32_t        id;       // 00
    hkReferencedObject* payload;  // 08
};
static_assert(sizeof(hkbEventProperty) == 0x10, "hkbEventProperty size");
