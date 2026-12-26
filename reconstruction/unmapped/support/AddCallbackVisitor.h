// Source exposure: mixed (CrashLogger PDB name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AddCallbackVisitor, AddCallbackVisitor::Process: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImpl117b440, GPtr117b440, GString117b440, CallbackDefn117b440, CallbackPair117b440, CallbackHash117b440, AddRef, Release, ToCStr, BernsteinHashFunction, SetAt, pObject, pCallback, name, defn, raw, ptr, handler, hash: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct GRefCountImpl117b440
{
    void AddRef();   // 0xcf31e0
    void Release();  // 0xcf3250
};

template <class T>
struct GPtr117b440
{
    // Initializes an empty reference-counted pointer.
    GPtr117b440() :
        ptr(nullptr)
    {
    }

    // Releases the held reference-counted object if non-null.
    ~GPtr117b440()
    {
        if (ptr)
        {
            ptr->Release();
        }
    }

    // Retains a_other, releases the previous object, and stores a_other.
    GPtr117b440& operator=(T* a_other)
    {
        if (a_other)
        {
            a_other->AddRef();
        }
        if (ptr)
        {
            ptr->Release();
        }
        ptr = a_other;
        return *this;
    }

    T* ptr;  // 00
};

struct GString117b440
{
    // Returns the null-terminated character buffer stored after the tagged string header.
    const char* ToCStr() const
    {
        return reinterpret_cast<const char*>((raw & ~std::uintptr_t(3)) + 0xC);
    }

    static std::size_t BernsteinHashFunction(const void* a_data, std::size_t a_size, std::size_t a_seed = 0x1505);  // 0xcfe210

    std::uintptr_t raw;  // 00
};

struct CallbackDefn117b440
{
    GPtr117b440<GRefCountImpl117b440> pObject;    // 00
    void*                            pCallback;  // 08
};

struct CallbackPair117b440
{
    const GString117b440* name;  // 00
    CallbackDefn117b440*  defn;  // 08
};

struct CallbackHash117b440
{
    void SetAt(CallbackHash117b440* a_self, const CallbackPair117b440& a_pair, std::size_t a_hash);  // 0x117ae60
};

class AddCallbackVisitor
{
public:
    virtual ~AddCallbackVisitor() = default;                                                  // 00
    virtual void Process(const GString117b440& a_methodName, void* a_callback);               // 01, compared: 0x117b440

    GRefCountImpl117b440* handler;  // 08
    CallbackHash117b440*  hash;     // 10
};
static_assert(offsetof(AddCallbackVisitor, handler) == 0x08, "AddCallbackVisitor::handler offset");
static_assert(offsetof(AddCallbackVisitor, hash) == 0x10, "AddCallbackVisitor::hash offset");
