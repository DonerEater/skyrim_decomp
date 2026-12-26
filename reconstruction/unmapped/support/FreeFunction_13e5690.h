// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OptionalNumber13e5690, a_other, hasValue, value, Listener13e5690, Request13e5690, unk00000, timeout, Operation13e5690, unique_ptr, a_request, a_listener, Peer13e5690, Unk_00, request, deleteRequest, listener, unk0008, unk0010, peer, unk08, unk0058, unk005C, unk0060, unk0068, unk0070, unk0072, unk0074, unk0078, unk0098, unk1038, unk1058, unk2FF8, unk3000, target, lock, unk20, DeleteOperation13e5520, a_operation, OperationPointer13e5690, Function13e5690, a_timeout: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>

#include "Allocator3356368.h"

// A number that can be missing.
struct OptionalNumber13e5690
{
    OptionalNumber13e5690& operator=(const OptionalNumber13e5690& a_other)
    {
        if (HasValue()) {
            if (a_other.HasValue()) {
                value = a_other.value;
            } else {
                Reset();
            }
        } else if (a_other.HasValue()) {
            Set(a_other.value);
        }
        return *this;
    }

    bool HasValue() const { return hasValue; }
    void Reset() { hasValue = false; }
    void Set(const std::uint64_t& a_value)
    {
        new (&value) std::uint64_t(a_value);
        hasValue = true;
    }

    std::uint64_t value;     // 00
    bool          hasValue;  // 08
};
static_assert(sizeof(OptionalNumber13e5690) == 0x10, "OptionalNumber13e5690 size");

struct Listener13e5690;

struct Request13e5690
{
    std::uint64_t         unk00000[0x42F4];  // 00000
    OptionalNumber13e5690 timeout;           // 217A0
};
static_assert(offsetof(Request13e5690, timeout) == 0x217A0, "Request13e5690::timeout offset");

// The side of an operation that others can refer to.
class Peer13e5690
{
public:
    virtual void Unk_00();  // 00

    std::uint64_t unk08;   // 08
    void*         target;  // 10
    void*         lock;    // 18, shared with everyone who refers to the operation
    std::uint64_t unk20;   // 20
};
static_assert(sizeof(Peer13e5690) == 0x28, "Peer13e5690 size");

// Sends a request and tells the listener.
class Operation13e5690
{
public:
    Operation13e5690(std::unique_ptr<Request13e5690>& a_request, Listener13e5690* const& a_listener);  // callee at 0x1446840
    virtual void Unk_00();                                                                              // 00

    std::uint64_t         unk0008;                     // 0008
    std::uint16_t         unk0010;                     // 0010
    Peer13e5690           peer;                        // 0018
    Request13e5690*       request;                     // 0040
    void (*deleteRequest)(Request13e5690*);            // 0048
    Listener13e5690*      listener;                    // 0050
    std::uint32_t         unk0058;                     // 0058
    bool                  unk005C;                     // 005C
    std::uint32_t         unk0060;                     // 0060
    std::uint64_t         unk0068;                     // 0068
    std::uint16_t         unk0070;                     // 0070
    std::uint8_t          unk0072;                     // 0072
    std::uint32_t         unk0074;                     // 0074
    std::uint64_t         unk0078[4];                  // 0078
    std::uint64_t         unk0098[0x1F4];              // 0098
    std::uint64_t         unk1038[4];                  // 1038
    std::uint64_t         unk1058[0x3F4];              // 1058
    std::uint64_t         unk2FF8;                     // 2FF8
    std::int32_t          unk3000;                     // 3000, -1 at the start
};
static_assert(offsetof(Operation13e5690, request) == 0x40, "Operation13e5690::request offset");
static_assert(offsetof(Operation13e5690, unk0078) == 0x78, "Operation13e5690::unk0078 offset");
static_assert(offsetof(Operation13e5690, unk1038) == 0x1038, "Operation13e5690::unk1038 offset");
static_assert(offsetof(Operation13e5690, unk2FF8) == 0x2FF8, "Operation13e5690::unk2FF8 offset");
static_assert(sizeof(Operation13e5690) == 0x3008, "Operation13e5690 size");

void DeleteOperation13e5520(Operation13e5690* a_operation);  // at 0x13e5520

// An operation with the function that deletes it.
struct OperationPointer13e5690
{
    OperationPointer13e5690(Operation13e5690* a_operation, void (*a_delete)(Operation13e5690*)) :
        operation(a_operation),
        deleter(a_delete)
    {
    }

    OperationPointer13e5690(OperationPointer13e5690&& a_other) :
        operation(a_other.operation),
        deleter(a_other.deleter)
    {
        a_other.operation = nullptr;
    }

    ~OperationPointer13e5690()
    {
        if (operation) {
            deleter(operation);
        }
    }

    Operation13e5690* operation;            // 00
    void (*deleter)(Operation13e5690*);     // 08
};

// compared: 0x13e5690
OperationPointer13e5690 Function13e5690(std::unique_ptr<Request13e5690>& a_request, Listener13e5690* a_listener, const OptionalNumber13e5690& a_timeout);
