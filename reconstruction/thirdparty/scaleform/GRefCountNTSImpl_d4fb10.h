// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore, GRefCountImpl: EXE_RTTI
// GRefCountNTSImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImpl::AddRef, GRefCountImpl::Release, GRefCountNTSImpl::AddRef, GRefCountNTSImpl::Release, GPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, object: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class GRefCountImplCore
{
public:
    GRefCountImplCore() : refCount(1) {}
    virtual ~GRefCountImplCore();  // callee at 0xcf3100

    // volatile: shared between threads
    volatile long refCount;  // 08
};
class GRefCountImpl : public GRefCountImplCore
{
public:
    void AddRef();   // callee at 0xcf31e0
    void Release();  // callee at 0xcf3250
};
class GRefCountNTSImpl
{
public:
    GRefCountNTSImpl() : refCount(1) {}
    virtual ~GRefCountNTSImpl();

    void AddRef() { refCount++; }
    void Release();  // callee at 0xcf3270

    // volatile: assumed to be declared like the count of GRefCountImplCore, which CommonLibSSE-NG declares volatile
    volatile std::int32_t refCount;  // 08
};
// Counts an owner of an object.
template <class T>
class GPtr
{
public:
    GPtr() : object(nullptr) {}
    // Holds one count of the object.
    GPtr(T* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        object = a_object;
    }
    // Holds one more count of the same object.
    GPtr(const GPtr& a_other)
    {
        if (a_other.object) {
            a_other.object->AddRef();
        }
        object = a_other.object;
    }
    // Gives the count back.
    ~GPtr()
    {
        if (object) {
            object->Release();
        }
    }
    GPtr& operator=(T* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        if (object) {
            object->Release();
        }
        object = a_object;
        return *this;
    }

    T* object;  // 00
};
