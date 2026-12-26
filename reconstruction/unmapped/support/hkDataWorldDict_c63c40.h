// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkDataWorldDict_c63c40, ObjectTracker_c63c40, trackClass, hkDataClassImpl_c63c40, hkDataClassDict_c63c40, hkCachedHashMap_c63c40, hkStringMap_c63c40, hkSerializeMultiMap_c63c40, hkStringMapOperations_c63c40, hkContainerHeapAllocator_c63c40, hkMemoryAllocator_c63c40, hkPointerMap_c63c40, hkBool_c63c40: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
#pragma once

#include <cstdint>

struct hkStringMapOperations_c63c40
{
};

struct hkContainerHeapAllocator_c63c40
{
};

struct hkMemoryAllocator_c63c40
{
};

struct hkBool_c63c40
{
    char m_bool;  // 00

    // Converts the 1-byte Havok boolean wrapper to bool.
    operator bool() const { return m_bool != 0; }
};

class hkDataWorldDict_c63c40;

class hkDataClassImpl_c63c40
{
public:
    virtual ~hkDataClassImpl_c63c40();
    virtual hkDataWorldDict_c63c40* getWorld() const;
    virtual const char* getName() const;
    virtual int getVersion() const;
    virtual hkDataClassImpl_c63c40* getParent() const;
};

class hkDataClassDict_c63c40 : public hkDataClassImpl_c63c40
{
};

template <typename K, typename V, typename ALLOC>
class hkPointerMap_c63c40
{
};

template <typename OPS, typename ALLOC>
class hkCachedHashMap_c63c40
{
public:
    typedef class Dummy* Iterator;

    Iterator findKey(std::uint64_t key) const;
    hkBool_c63c40 isValid(Iterator it) const;
    void insert(std::uint64_t key, std::uint64_t val);

    void* m_elem;    // 00
    int m_numElems;  // 08
    int m_hashMod;   // 0c
    int unk10;       // 10
};

template <typename V, typename ALLOC = hkContainerHeapAllocator_c63c40>
class hkStringMap_c63c40
{
public:
    typedef typename hkCachedHashMap_c63c40<hkStringMapOperations_c63c40, ALLOC>::Iterator Iterator;

    // Looks up a C string key in the underlying cached hash map.
    Iterator findKey(const char* key) const { return m_map.findKey(reinterpret_cast<std::uint64_t>(key)); }

    // Checks whether an iterator refers to a valid entry.
    hkBool_c63c40 isValid(Iterator it) const { return m_map.isValid(it); }

    // Inserts a C string key and value pointer pair.
    void insert(const char* key, V val)
    {
        m_map.insert(reinterpret_cast<std::uint64_t>(key), reinterpret_cast<std::uint64_t>(val));
    }

    hkCachedHashMap_c63c40<hkStringMapOperations_c63c40, ALLOC> m_map;  // 00
};

template <typename K, typename V, typename M>
class hkSerializeMultiMap_c63c40
{
public:
    unsigned int __declspec(noalias) insert(K k, const V& v);
};

class hkDataWorldDict_c63c40
{
public:
    class ObjectTracker_c63c40
    {
    public:
        void trackClass(hkDataClassDict_c63c40* klass);

        hkMemoryAllocator_c63c40* m_allocator;  // 00
        hkStringMap_c63c40<hkDataClassDict_c63c40*> m_classes;  // 08
        hkSerializeMultiMap_c63c40<hkDataClassDict_c63c40*, hkDataClassDict_c63c40*, hkPointerMap_c63c40<hkDataClassDict_c63c40*, int, hkContainerHeapAllocator_c63c40>> m_derivedFromParent;  // 20
    };
};
