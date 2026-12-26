// Source exposure: mixed (community headers; the pinned image listing, its run-time type information and its std::function tables).
// Code origin: original reconstruction from the pinned image listing; the callback bodies are read from their std::function tables.
// SPDX-License-Identifier: CC0-1.0
// Obj12bdab0, Obj12bdab0::Function12bdab0, Obj12bdab0::Function12bdcf0, Obj12bdab0::Function12be160, Obj12bdab0::Function12be3a0: GUESS(low)
// BSPlatform::searchResultHandler: EXE_RTTI
// SearchSource12bdab0, Request1, Request2, Request3, Request4, Function132b110, AddRequest, ContentCallback, Start12c02c0, Start12c05e0, Start12c0450, Start12c0760, CopyContent12c1b50, OnResult, handler: GUESS(low)
// state, sources, callback, unk40, unk48, result, lastRequestId, requestIds, unk78, unk90, kNoAnswer, a_out, a_callback, a_from, a_to, a_result, a_requestId, a_content, ClearContent12bdab0, a_array, content, count, request, i: GUESS(low)
// slot0: STANDIN GUESS(low); an unused virtual slot
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

#include "Account_12a3ca0.h"
#include "BSUserContent.h"

// What a content request hands to its callback: the result, the request's number and what was found.
using ContentCallback = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSPlatform::BSUserContent>&)>;

namespace BSPlatform
{
    // What one search shares with the sources it asks. A partial view: the string at its end is not declared as one.
    class searchResultHandler
    {
    public:
        void OnResult(BNetResult a_result, std::uint64_t a_requestId, const BSTArray<BSUserContent>& a_content);  // callee at 0x12c1200, declared only

        // Notes the number of a request that was started. Defined in Obj12bdab0_12c02c0.h.
        void AddRequest(std::uint64_t a_requestId);

        ContentCallback         callback;       // 00
        std::uint32_t           unk40;          // 40
        std::uint64_t           unk48;          // 48
        BNetResult              result;         // 50
        std::uint64_t           lastRequestId;  // 58
        BSTArray<std::uint64_t> requestIds;     // 60
        BSTArray<std::uint64_t> unk78;          // 78
        std::uint8_t            unk90[0x10];    // 90
    };
    static_assert(offsetof(searchResultHandler, result) == 0x50, "searchResultHandler::result offset");
    static_assert(offsetof(searchResultHandler, requestIds) == 0x60, "searchResultHandler::requestIds offset");
    static_assert(sizeof(searchResultHandler) == 0xA0, "searchResultHandler size");
}

// One place that a search asks. Each request returns its number.
class SearchSource12bdab0
{
public:
    virtual void          slot0();
    virtual std::uint64_t Request1(ContentCallback a_callback);  // 08
    virtual std::uint64_t Request2(ContentCallback a_callback);  // 10
    virtual std::uint64_t Request3(ContentCallback a_callback);  // 18
    virtual std::uint64_t Request4(ContentCallback a_callback);  // 20

    // The matched unit of this function, FreeFunction_132b110.h, declares it as a free function with untyped arguments.
    std::uint64_t Function132b110(ContentCallback a_callback);  // callee at 0x132b110
};

// The owner of the sources. A partial view.
class Obj12bdab0
{
public:
    // The result given when no request was made. The name of the enumerator is not known.
    static constexpr BSPlatform::BNetResult kNoAnswer = static_cast<BSPlatform::BNetResult>(2);

    // Each empties a_out. When state and its unk0A are set, it then starts its kind of requests on every source, waits for
    // them and returns the result they share. Otherwise it returns kNoAnswer.
    BSPlatform::BNetResult Function12bdab0(BSTArray<BSPlatform::BSUserContent>& a_out);  // compared: 0x12bdab0
    BSPlatform::BNetResult Function12bdcf0(BSTArray<BSPlatform::BSUserContent>& a_out);  // compared: 0x12bdcf0
    BSPlatform::BNetResult Function12be160(BSTArray<BSPlatform::BSUserContent>& a_out);  // compared: 0x12be160
    BSPlatform::BNetResult Function12be3a0(BSTArray<BSPlatform::BSUserContent>& a_out);  // compared: 0x12be3a0

    std::shared_ptr<BSPlatform::searchResultHandler> Start12c02c0(ContentCallback a_callback);  // compared: 0x12c02c0, in Obj12bdab0_12c02c0.cpp
    std::shared_ptr<BSPlatform::searchResultHandler> Start12c05e0(ContentCallback a_callback);  // compared: 0x12c05e0, in Obj12bdab0_12c02c0.cpp
    std::shared_ptr<BSPlatform::searchResultHandler> Start12c0450(ContentCallback a_callback);  // compared: 0x12c0450, in Obj12bdab0_12c02c0.cpp
    std::shared_ptr<BSPlatform::searchResultHandler> Start12c0760(ContentCallback a_callback);  // compared: 0x12c0760, in Obj12bdab0_12c02c0.cpp

    AccountState12a3ca0*           state;    // 00; guess: the class that Account_12a3ca0.h uses
    BSTArray<SearchSource12bdab0*> sources;  // 08
};
static_assert(offsetof(Obj12bdab0, sources) == 0x8, "Obj12bdab0::sources offset");

// Copies the content one array holds into another.
void CopyContent12c1b50(const BSTArray<BSPlatform::BSUserContent>& a_from, BSTArray<BSPlatform::BSUserContent>& a_to);  // callee at 0x12c1b50, declared only

// Destroys the elements of a content array and releases its storage.
inline void ClearContent12bdab0(BSTArray<BSPlatform::BSUserContent>& a_array)
{
    if (a_array.data) {
        BSPlatform::BSUserContent* content = static_cast<BSPlatform::BSUserContent*>(a_array.data);
        const std::uint32_t count = a_array.size;
        for (std::uint32_t i = 0; i < count; ++i, ++content) {
            content->~BSUserContent();
        }
        a_array.Free();
        a_array.size = 0;
    }
}
