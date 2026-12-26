// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// bnet::AsyncOperationProxy, bnet::impl::AsyncOperation: EXE_RTTI
// bnet::AsyncOperationLink_12ed570, number, link, peer, lock, unk20, Slot00 to Slot02: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace bnet
{
namespace impl
{
// Stands for an operation by its number; -1 means no operation.
class AsyncOperation
{
public:
    explicit AsyncOperation(std::int64_t a_number);  // callee at 0x13744d0
    virtual void Slot00();                                            // 00
    virtual void Slot01();                                            // 01
    virtual void Slot02();                                            // 02
    virtual ~AsyncOperation();                       // 03

    std::int64_t number;  // 08
};
}  // namespace impl

// One end of the link between the proxy and the running operation.
struct AsyncOperationLink_12ed570
{
    void* peer = nullptr;  // 00
    void* lock = nullptr;  // 08
};

class AsyncOperationProxy final : public impl::AsyncOperation
{
public:
    AsyncOperationProxy();  // compared: 0x12ed570
    void Slot00() override;  // callee at 0x12ed610
    void Slot01() override;
    void Slot02() override;
    ~AsyncOperationProxy() override;

    AsyncOperationLink_12ed570 link;             // 10
    void*                      unk20 = nullptr;  // 20
};
static_assert(sizeof(AsyncOperationProxy) == 0x28, "AsyncOperationProxy size");
}  // namespace bnet
