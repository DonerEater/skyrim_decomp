// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BSUploadRequest, BSPlatform::BSAsyncRequest, BSPlatform::BNetResult: EXE_RTTI; the class, its base with std::function<void(BNetResult, unsigned __int64)> as the template argument, and the enum
// SendNextPart, UploadTarget12b24c0, UploadTarget12b24c0::Unk01, UploadTarget12b24c0::Unk02, UploadTarget12b24c0::Unk03, UploadTarget12b24c0::Send, a_size, a_buffer: GUESS(low)
// callback, target, totalSize, buffer, partSize, partCount, sentSize, partIndex: GUESS(low)
// BSPlatform::BSAsyncRequestBase: declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

#include "BSAsyncRequestBase_12b2090.h"

// Takes the parts of an upload.
class UploadTarget12b24c0
{
public:
    virtual ~UploadTarget12b24c0();                                  // 00
    virtual void Unk01();                                            // 01
    virtual void Unk02();                                            // 02
    virtual void Unk03();                                            // 03
    virtual int  Send(std::uint32_t a_size, const void* a_buffer);  // 04; zero means success
};

namespace BSPlatform
{
    enum BNetResult : int;

    // A request that calls back when it is done.
    template <class Callback>
    class BSAsyncRequest : public BSAsyncRequestBase
    {
    public:
        Callback callback;  // 48
    };

    // Uploads a block of memory in parts.
    class BSUploadRequest : public BSAsyncRequest<std::function<void(BNetResult, std::uint64_t)>>
    {
    public:
        // Moves on to the next part and sends it. Returns false if there is nothing to send or if sending fails.
        bool SendNextPart();  // compared: 0x12b24c0

        std::unique_ptr<UploadTarget12b24c0> target;     // 88; guess: that the request owns it
        std::uint64_t                        totalSize;  // 90
        std::unique_ptr<char[]>              buffer;     // 98; guess: that the request owns it
        std::uint64_t                        partSize;   // A0
        std::uint64_t                        partCount;  // A8
        std::uint64_t                        sentSize;   // B0
        std::uint64_t                        partIndex;  // B8
    };
    static_assert(offsetof(BSUploadRequest, target) == 0x88, "BSUploadRequest::target offset");
    static_assert(sizeof(BSUploadRequest) == 0xC0, "BSUploadRequest size");
}
