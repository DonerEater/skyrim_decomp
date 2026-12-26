// Source exposure: mixed (names and declarations from the sibling decompilation; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkDataClassDict_c61960, isSuperClass, hkDataRefCounted_c61960, hkDataClassImpl_c61960, hkDataWorldDict_c61960, ObjectTracker_c61960, InternedString_c61960, InternedStringRefCounted_c61960, hkCachedHashMap_c61960, hkStringMapOperations_c61960, hkContainerHeapAllocator_c61960, strDup_c61960, hkBool_c61960, hkBool: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// hkDataClassDict_c61960: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

struct hkStringMapOperations_c61960
{
};

struct hkContainerHeapAllocator_c61960
{
};

template <class T0, class T1>
class hkCachedHashMap_c61960
{
public:
    std::uint64_t getWithDefault(std::uint64_t key, std::uint64_t def) const;
    void insert(std::uint64_t key, std::uint64_t val);

    void* m_elem;       // 00
    int m_numElems;     // 08
    int m_hashMod;      // 0c
    T0 m_ops;           // 10
};

extern "C" char* strDup_c61960(const char* src);

struct InternedString_c61960
{
    InternedString_c61960() : m_cachedString(nullptr) {}
    explicit InternedString_c61960(const char* s) : m_cachedString(s) {}

    // Returns the interned C string pointer.
    const char* getString() const { return m_cachedString; }

    const char* m_cachedString;  // 00
};

class hkDataRefCounted_c61960
{
public:
    virtual ~hkDataRefCounted_c61960();

    std::uint32_t m_memSizeAndExternalCount;  // 08
    int m_count;                              // 0c
};

class hkDataClassImpl_c61960 : public hkDataRefCounted_c61960
{
public:
    virtual void v1();
    virtual const char* getName() const;
    virtual void v3();
    virtual hkDataClassImpl_c61960* getSuperClass() const;
};

struct ObjectTracker_c61960
{
    std::uint64_t unk00[15];  // 00
    hkCachedHashMap_c61960<hkStringMapOperations_c61960, hkContainerHeapAllocator_c61960> m_interns;  // 78

    // Looks up or inserts a duplicated copy of sin in the intern table.
    InternedString_c61960 intern(const char* sin)
    {
        if (sin != nullptr) {
            char* s = reinterpret_cast<char*>(m_interns.getWithDefault(reinterpret_cast<std::uint64_t>(sin), 0));
            if (s == nullptr) {
                s = strDup_c61960(sin);
                m_interns.insert(reinterpret_cast<std::uint64_t>(s), reinterpret_cast<std::uint64_t>(s));
            }
            return InternedString_c61960(s);
        }
        return InternedString_c61960();
    }
};

class hkDataWorldDict_c61960
{
public:
    virtual ~hkDataWorldDict_c61960();
    virtual void a();

    std::uint64_t unk08;             // 08
    ObjectTracker_c61960* m_tracker; // 10
};

struct InternedStringRefCounted_c61960
{
    std::uint64_t unk00[2];  // 00
    const char* m_str;       // 10

    // Returns the stored C string pointer.
    const char* getString() const { return m_str; }
};

struct hkBool_c61960
{
    char m_bool;  // 00
};

class hkDataClassDict_c61960 : public hkDataClassImpl_c61960
{
public:
    hkDataWorldDict_c61960* m_world;            // 10
    InternedStringRefCounted_c61960* m_name;    // 18

    // Interns a string via the owning world's object tracker.
    InternedString_c61960 intern(const char* in) const { return m_world->m_tracker->intern(in); }

    virtual hkBool_c61960 isSuperClass(const hkDataClassImpl_c61960* k) const;
};
