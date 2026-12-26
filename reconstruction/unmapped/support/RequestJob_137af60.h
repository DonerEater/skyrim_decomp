// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; the included log header took function boundaries from the CrashLogger PDB).
// Code origin: written from the pinned image listing; the declaration of Function1326980 is the one in unmapped/support/CallableBase_13aab60.h of the open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0); the base classes are from Object130a390.h in unmapped/support.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// RequestJob, RequestJob137af60, RequestJob13dcf70, ResponseSink137af60, Request137af60: GUESS(low) STANDIN; the original classes are unknown
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Function13d67d0, unk008, unk3B0, owner, flag160, flag161, request, unk178, a_unk, a_response, response, failure, entry, child: GUESS(low)
// ChildArray137af60, heap, count, storage, Local, begin, end: GUESS(low) STANDIN; the children of a composite as one container
// AsAtomic137af60, ResultOf137af60, UpdateChild137af60, a_member, a_child: GUESS(low); steps that the updates share
// g_names20d61a0, g_format1afc0e8, g_format1b0c800, kErrorLevel137af60: GUESS(low)
// Function1326980, Function12fc3a0, MethodName137af60, a_result, a_job, a_request: GUESS(low)
// BufferedComposite130a390, Node130a390, CompositeBase130a390, PrimaryBase130a390, UniquePtr, Obj12f8170, Obj12f81e0, gLogChannel_20d5020, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, ChildVector130a390: declared and labelled in the included headers
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>

#include "../wrappers/NullCheckedLogForwarders.h"
#include "FreeFunction_1258680.h"
#include "Obj12f8170.h"
#include "Obj12f81e0.h"
#include "Object130a390.h"

// The children of a composite, in place or on the heap. The merged CompositeBase130a390 declares the same three members one by
// one, as children, childCount and inlineChildren, and has no functions for them.
class ChildArray137af60
{
public:
    // The room for the children that are kept in place.
    bnet::UniquePtr<PrimaryBase130a390>* Local() { return reinterpret_cast<bnet::UniquePtr<PrimaryBase130a390>*>(storage); }

    // The first child.
    bnet::UniquePtr<PrimaryBase130a390>* begin()
    {
        if (!heap.empty()) {
            return heap.data();
        }
        return Local();
    }

    // The place after the last child.
    bnet::UniquePtr<PrimaryBase130a390>* end()
    {
        if (!heap.empty()) {
            return heap.data() + count;
        }
        return Local() + count;
    }

    ChildVector130a390 heap;   // 00, empty while the children fit in place
    std::size_t        count;  // 18
    // Room for ten children in place.
    alignas(void*) std::uint8_t storage[10 * sizeof(bnet::UniquePtr<PrimaryBase130a390>)];  // 20
};
static_assert(offsetof(CompositeBase130a390, childCount) - offsetof(CompositeBase130a390, children) == offsetof(ChildArray137af60, count), "ChildArray137af60::count offset");
static_assert(offsetof(CompositeBase130a390, inlineChildren) - offsetof(CompositeBase130a390, children) == offsetof(ChildArray137af60, storage), "ChildArray137af60::storage offset");
static_assert(sizeof(ChildArray137af60) == 0xC0, "ChildArray137af60 size");

// Gives atomic access to a member that several threads use. The merged Object130a390.h declares these members as volatile and
// names the atomic writes in the image; the cast is needed because it does not declare them as atomics.
template <class T>
inline volatile std::atomic<T>& AsAtomic137af60(volatile T& a_member)  // volatile: the merged Object130a390.h declares the members so
{
    static_assert(sizeof(std::atomic<T>) == sizeof(T), "an atomic has the size of its value");
    return reinterpret_cast<volatile std::atomic<T>&>(a_member);  // volatile: the merged Object130a390.h declares the members so
}

// The result that a job has so far; zero while nothing failed.
inline std::uint64_t ResultOf137af60(PrimaryBase130a390& a_job)
{
    return AsAtomic137af60(a_job.unk08).load();
}

// Updates a child unless it is done, after a first call that every child gets once. Returns whether it is done now.
inline bool UpdateChild137af60(PrimaryBase130a390& a_child)
{
    if (!a_child.Slot06()) {
        if (!AsAtomic137af60(a_child.flag10).load()) {
            a_child.Slot02();
            AsAtomic137af60(a_child.flag10) = true;
        }
        a_child.Slot03();
    }
    return a_child.Slot06();
}

// The level at which a failed request is logged.
constexpr int kErrorLevel137af60 = 0;

// Wide texts, one for each value of the request's unk3B0. guess: the names of the HTTP methods.
extern const wchar_t* g_names20d61a0[];

// The formats of the two log messages. Each takes a text and two wide texts.
extern const char g_format1afc0e8[];
extern const char g_format1b0c800[];

// Presumably returns the name of a result.
const char* Function1326980(std::uint64_t a_result);  // callee at 0x1326980

// Returns the place after the last child of a composite. The merged FreeFunction_12fc3a0.h declares it for a view of the
// composite without a table and with entries of plain bytes.
bnet::UniquePtr<PrimaryBase130a390>* Function12fc3a0(CompositeBase130a390* a_job);  // callee at 0x12fc3a0

// A request to a web service, in part. Only the slot and the member that the log messages use are established.
class Request137af60
{
public:
    // Slots whose purpose is unknown stand before the one that is called.
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual const wchar_t* Slot0E();  // 0E, returns a wide text. guess: the address that the request goes to

    // Presumably finds or makes what is to be sent, and returns zero or the result of the failure.
    std::uint64_t Function13d67d0(std::uint32_t a_unk, void** a_response);  // callee at 0x13d67d0

    std::uint8_t unk008[0x3A8];  // 008
    std::int32_t unk3B0;         // 3B0, the index into g_names20d61a0
};
static_assert(offsetof(Request137af60, unk3B0) == 0x3B0, "Request137af60::unk3B0 offset");

// The base at offset 0x148. Its tables have one slot, for example 0x137b590.
class ResponseSink137af60
{
public:
    virtual void Slot00() = 0;  // 00
};

// A job that sends a request. Two abstract classes of the image have this layout, with the tables at 0x1afc010 and 0x1b0c6d8;
// whether they share such a base there is unknown. Merged units have views of them without bases: State137ae70 in
// FreeFunction_137ae70.h, Target13dcef0 in FreeFunction_13dcef0.h and Composite13dcf30, the last one with one base.
// Declared only up to unk178: the destructor at 0x137a730 also uses members after it, which are not established here.
class RequestJob : public BufferedComposite130a390, public Node130a390, public ResponseSink137af60
{
public:
    // The derived classes fill these slots.
    virtual std::uint64_t Slot0A() = 0;             // 0A, returns a result
    virtual std::int32_t Slot0B() = 0;              // 0B, returns a state; zero before the request was started (a guess)
    virtual std::uint64_t Slot0C(void*) = 0;        // 0C, returns a result
    virtual void Slot0D(void* a_response) = 0;      // 0D, called at the end of each update
    virtual bool Slot0E() = 0;                      // 0E, asked by slot 4 before it goes on

    // Observed by the destructor at 0x137a730, which tries to lock it. guess: the owner of the job.
    std::weak_ptr<void> owner;                 // 150
    std::atomic<bool> flag160;                 // 160
    std::atomic<bool> flag161;                 // 161
    bnet::UniquePtr<Request137af60> request;   // 168
    std::uint32_t unk178;                      // 178, set by slot 2, at 0x137b170
};
static_assert(offsetof(RequestJob, owner) == 0x150, "RequestJob::owner offset");
static_assert(offsetof(RequestJob, flag160) == 0x160, "RequestJob::flag160 offset");
static_assert(offsetof(RequestJob, flag161) == 0x161, "RequestJob::flag161 offset");
static_assert(offsetof(RequestJob, request) == 0x168, "RequestJob::request offset");
static_assert(offsetof(RequestJob, unk178) == 0x178, "RequestJob::unk178 offset");

// Tables: 0x1afc010 and, for a derived class, 0x1afad30.
class RequestJob137af60 : public RequestJob
{
public:
    void Slot03() override;  // 03, compared: 0x137af60
};

// Tables: 0x1b0c6d8 and, for a derived class, 0x1af11f8.
class RequestJob13dcf70 : public RequestJob
{
public:
    void Slot03() override;  // 03, compared: 0x13dcf70
};

// The text that belongs to the request's unk3B0.
inline const wchar_t* MethodName137af60(const Request137af60& a_request)
{
    return g_names20d61a0[a_request.unk3B0];
}
