// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// LoadBuf_46e460, RefObj_46e460, RefPtr_46e460, StreamBase_46e460, Stream_46e460, State_46e460, g_nullHandle_46e460, LookupByID_1e5860, CreateRefHandle_17e640, LoadRefHandle_46e460, ReadStreamObj_46e460, Function46e460, ReadFormID, LoadDataEndian, ReadObj, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, unk00, unk08, handleRefCount, refCount, ptr, refHandle, pathObj, flag18, flag19, a_outFormID, a_dst, a_count, a_elemSize, a_rhs, a_buf, a_out, a_formID, a_ref, a_stream, a_self, a_context: GUESS(low) STANDIN
// TESForm, TESObjectREFR: EXE_RTTI STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct LoadBuf_46e460
{
    void ReadFormID(std::uint32_t* a_outFormID);  // external: 0x637ab0
    void LoadDataEndian(void* a_dst, std::uint32_t a_count,
                        std::uint32_t a_elemSize);  // external: 0x637e70

    std::uint64_t unk00;  // 00
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
};

class TESObjectREFR : public TESForm
{
public:
    std::uint64_t unk08[4];        // 08
    std::uint32_t handleRefCount;  // 28
};
static_assert(offsetof(TESObjectREFR, handleRefCount) == 0x28, "TESObjectREFR::handleRefCount offset");

struct RefObj_46e460
{
    virtual ~RefObj_46e460();  // 00

    // volatile: updated atomically through interlocked intrinsics.
    volatile long refCount;  // 08
};
static_assert(offsetof(RefObj_46e460, refCount) == 0x08, "RefObj_46e460::refCount offset");

struct RefPtr_46e460
{
    RefPtr_46e460() : ptr(nullptr) {}

    ~RefPtr_46e460()
    {
        RefObj_46e460* const cur = ptr;
        if (cur != nullptr) {
            // Atomic intrusive reference count release; final releaser deletes the object.
            if (_InterlockedExchangeAdd(&cur->refCount, -1) == 1) {
                delete cur;
            }
        }
    }

    RefPtr_46e460& operator=(const RefPtr_46e460& a_rhs)
    {
        RefObj_46e460* const next = a_rhs.ptr;
        RefObj_46e460* const prev = ptr;
        if (next != prev) {
            if (next != nullptr) {
                // Atomic intrusive reference count increment across engine threads.
                _InterlockedIncrement(&next->refCount);
            }
            ptr = next;
            if (prev != nullptr) {
                // Atomic intrusive reference count release; final releaser deletes the object.
                if (_InterlockedExchangeAdd(&prev->refCount, -1) == 1) {
                    delete prev;
                }
            }
        }
        return *this;
    }

    RefObj_46e460* ptr;  // 00
};
static_assert(sizeof(RefPtr_46e460) == 0x08, "RefPtr_46e460 size");

struct StreamBase_46e460
{
    virtual void Unk00();                        // 00
    virtual void Unk01();                        // 08
    virtual void Unk02();                        // 10
    virtual void Unk03();                        // 18
    virtual void Unk04();                        // 20
    virtual void Unk05();                        // 28
    virtual void Unk06();                        // 30
    virtual void Unk07();                        // 38
    virtual void Unk08();                        // 40
    virtual void Unk09();                        // 48
    virtual void Unk0A();                        // 50
    virtual void Unk0B();                        // 58
    virtual void Unk0C();                        // 60
    virtual void ReadObj(RefPtr_46e460& a_out);  // 68
};

struct Stream_46e460 : public StreamBase_46e460
{
    explicit Stream_46e460(LoadBuf_46e460* a_buf);  // external: 0x7abae0
    ~Stream_46e460();                               // external: 0x7abb00

    LoadBuf_46e460* unk08;  // 08
};
static_assert(sizeof(Stream_46e460) == 0x10, "Stream_46e460 size");

struct State_46e460
{
    std::uint64_t unk00;      // 00
    std::uint32_t refHandle;  // 08
    RefPtr_46e460 pathObj;    // 10
    std::uint8_t  flag18;     // 18
    std::uint8_t  flag19;     // 19
};
static_assert(offsetof(State_46e460, refHandle) == 0x08, "State_46e460::refHandle offset");
static_assert(offsetof(State_46e460, pathObj) == 0x10, "State_46e460::pathObj offset");
static_assert(offsetof(State_46e460, flag18) == 0x18, "State_46e460::flag18 offset");
static_assert(offsetof(State_46e460, flag19) == 0x19, "State_46e460::flag19 offset");

extern std::uint32_t g_nullHandle_46e460;  // external: 0x219e55c

TESForm* LookupByID_1e5860(std::uint32_t a_formID);                              // external: 0x1e5860
void     CreateRefHandle_17e640(std::uint32_t* a_out, TESObjectREFR* a_ref);     // external: 0x17e640

// Reads a reference form ID from a_buf and converts it into a reference handle.
inline std::uint32_t LoadRefHandle_46e460(LoadBuf_46e460* a_buf)
{
    std::uint32_t formID = 0;
    a_buf->ReadFormID(&formID);
    TESObjectREFR* const ref = dynamic_cast<TESObjectREFR*>(LookupByID_1e5860(formID));
    if (ref != nullptr && (ref->handleRefCount & 0x3FFU) == 0U) {
        return g_nullHandle_46e460;
    }
    std::uint32_t tmp;
    CreateRefHandle_17e640(&tmp, ref);
    return tmp;
}

// Reads a counted path object from a_stream via virtual dispatch.
inline void ReadStreamObj_46e460(StreamBase_46e460& a_stream, RefPtr_46e460& a_out)
{
    a_stream.ReadObj(a_out);
}

void Function46e460(State_46e460* a_self, LoadBuf_46e460* a_buf, void* a_context);  // compared: 0x46e460
