// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NameRef_ed83e0, PrimaryHandle_ed83e0, SecondaryHandle_ed83e0, Resolver_ed83e0, RefCountBase_ed83e0, ResourceEntry_ed83e0: GUESS(low); constructs a resource entry and queries a resolver for two resource handles
#pragma once

#include <cstdint>

struct NameRef_ed83e0
{
    // Constructs a copy of other's pooled name handle.
    NameRef_ed83e0(const NameRef_ed83e0& other);  // external: 0xeb1040

    // Destroys the pooled name handle.
    ~NameRef_ed83e0();  // external: 0xeb1100

    const char* text;
};

struct PrimaryHandle_ed83e0
{
    // Initializes an empty primary handle.
    PrimaryHandle_ed83e0() : ptr(nullptr) {}

    // Releases the primary handle on destruction.
    ~PrimaryHandle_ed83e0();  // external: 0xec9f50

    void* ptr;
};

struct SecondaryHandle_ed83e0
{
    // Initializes an empty secondary handle.
    SecondaryHandle_ed83e0() : ptr(nullptr) {}

    // Releases the secondary handle on destruction.
    ~SecondaryHandle_ed83e0();  // external: 0x1270b0

    void* ptr;
};

struct Resolver_ed83e0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual std::uint32_t OpenSecondary(const char* name, SecondaryHandle_ed83e0* outHandle, std::uint64_t* outSize, bool flag);  // slot 3 (0x18)
    virtual std::uint32_t OpenPrimary(const char* name, PrimaryHandle_ed83e0* outHandle, std::uint64_t* outSize, bool flag);  // slot 4 (0x20)

    // Opens the primary resource when name holds a non-null path; returns non-zero on failure.
    std::uint32_t TryOpenPrimary(const NameRef_ed83e0& name, PrimaryHandle_ed83e0* outHandle)
    {
        const char* path = name.text;
        std::uint64_t size = 0;
        if (!path)
        {
            return 1;
        }
        return OpenPrimary(path, outHandle, &size, false);
    }

    // Opens the secondary resource when name holds a non-null path; returns non-zero on failure.
    std::uint32_t TryOpenSecondary(const NameRef_ed83e0& name, SecondaryHandle_ed83e0* outHandle)
    {
        const char* path = name.text;
        std::uint64_t size = 0;
        if (!path)
        {
            return 1;
        }
        return OpenSecondary(path, outHandle, &size, false);
    }
};

struct RefCountBase_ed83e0
{
    // Initializes the intrusive reference count to zero.
    RefCountBase_ed83e0() : refCount(0) {}

    std::uint32_t refCount;
};

class ResourceEntry_ed83e0 : public RefCountBase_ed83e0
{
public:
    // Initializes the entry with name and resolver, opening the primary and fallback handles.
    ResourceEntry_ed83e0(const NameRef_ed83e0& name, Resolver_ed83e0* resolverIn);  // compared: 0xed83e0

    // Virtual slot establishing the vtable.
    virtual void Slot00();

    void* field10;
    NameRef_ed83e0 entryName;
    PrimaryHandle_ed83e0 primaryHandle;
    SecondaryHandle_ed83e0 secondaryHandle;
    Resolver_ed83e0* resolver;
    void* field38;
    std::int32_t index;
};
