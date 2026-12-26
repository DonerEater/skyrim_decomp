// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// VisitorCall_12931f0, VisitorRange_12931f0, SendCollected, Collect, Send, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, a_range, a_onDone, first, last, end: GUESS(low); an object that collects a range and hands it on together with a completion callback
// BSPlatform::BNetResult: EXE_RTTI; name and kind from the type names of the two callback tables
// Use: GUESS(low); the image holds this code twice, and the number tells the copies apart
#pragma once

#include <cstdint>
#include <functional>

namespace BSPlatform
{
    enum BNetResult : int;
}

// What the object fills in: three pointers that start as null.
template <int Use>
struct VisitorRange_12931f0
{
    void* first = nullptr;  // 00
    void* last = nullptr;   // 08
    void* end = nullptr;    // 10
};

// Called with the result and a count when the work is done.
using DoneCallback_12931f0 = std::function<void(BSPlatform::BNetResult, std::uint64_t)>;

// Hands a collected range on. The two copies are at 0x12b9fa0 and 0x12ba180.
template <int Use>
void Send(VisitorRange_12931f0<Use>& a_range, DoneCallback_12931f0 a_onDone);

// Partial view of VisitorCall_12931f0: the virtual functions up to the one that collects.
template <int Use>
class VisitorCall_12931f0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Collect(VisitorRange_12931f0<Use>& a_range);  // 06

    void SendCollected();
};
