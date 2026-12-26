// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG through the included headers; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Iterator, Index, a_array, array, index, FindById, a_id, a_event, a_localize, HasName, a_name, MakeId, kId_0, kId_6, kMadeIds, Restart, TakeContents, a_contents, a_unk1, a_unk2, OnContents15cf220, OnContents15cf290, it, request, a_size: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, MemoryManager, Instance, Allocate: from BSTArray_3aa130.h and MemoryManager.h, labelled there
// CreationsRequest, kDefaultCount, kMostCount, At, a_index, all, FindByName, Create, a_unk, OnNamesFound, a_details, a_result, AskForAll, AskForMore, count, isComplete, limit, present, contents, missing, AskForContent, id, name, event, unk38: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400a15f0.cpp:140 resembles Iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/MemoryManager.h"
#include "CreationInfo.h"
#include "FreeFunction_15cffd0.h"

// One question to the online store and the content that came back for it. The image names no such class.
class CreationsRequest
{
public:
    // How many pieces of content one question asks for: at least the first number, at most the second.
    static constexpr std::uint32_t kDefaultCount = 10;
    static constexpr std::uint32_t kMostCount = 150;

    // Numbers of the requests that two of the callbacks look for. MakeId starts at a random number below kMadeIds
    // and counts up from there while the number is taken, so what it gives can be higher.
    static constexpr std::int32_t kId_0 = 0;
    static constexpr std::int32_t kId_6 = 6;
    static constexpr std::int32_t kMadeIds = 0x1000;

    CreationsRequest(const char* a_name, std::int32_t a_id, std::int32_t a_event);
    ~CreationsRequest();

    static CreationsRequest* At(std::uint32_t a_index) { return static_cast<CreationsRequest**>(all.QBuffer())[a_index]; }

    // Walks an array of requests. The caller compares Index with the size of the array.
    class Iterator
    {
    public:
        explicit Iterator(BSTArray<CreationsRequest*, BSTArrayHeapAllocator>& a_array) : array(&a_array), index(0) {}

        std::uint32_t     Index() const { return index; }
        CreationsRequest* operator*() const { return static_cast<CreationsRequest**>(array->QBuffer())[index]; }
        Iterator&         operator++()
        {
            ++index;
            return *this;
        }

    private:
        BSTArray<CreationsRequest*, BSTArrayHeapAllocator>* array;  // 00
        std::uint32_t                                       index;  // 08
    };

    // Gives the first request with the number, or null.
    static CreationsRequest* FindById(std::int32_t a_id)
    {
        for (Iterator it(all); it.Index() < all.iSize; ++it) {
            CreationsRequest* request = *it;
            if (request->id == a_id) {
                return request;
            }
        }
        return nullptr;
    }

    static CreationsRequest* FindByName(const char* a_name);          // compared: 0x15cfa00
    // Makes a request with a number from MakeId for one of two events and adds it to the list of all requests.
    static CreationsRequest* Create(const char* a_name, bool a_unk);  // compared: 0x15cfca0
    // Makes a request and adds it to the list of all requests.
    static CreationsRequest* Create(const char* a_name, std::int32_t a_id, std::int32_t a_event, bool a_localize);  // compared: 0x15cfbb0

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    static void OnNamesFound(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_event,
        std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details,
        MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result);
    static void AskForAll();

    // True when the text is this request's name, whatever the case of its letters.
    bool HasName(const char* a_name) const;  // compared: 0x15d0d10

    // Gives a number that no request has yet; the search starts at a random one.
    static std::int32_t MakeId();  // compared: 0x15cff60

    // Forgets the content; the rest of what it does is not known here.
    void Restart();  // callee at 0x15d0f60
    // Adds the content that came back.
    void TakeContents(std::vector<CreationInfo*>* a_contents, std::uint64_t a_unk1, bool a_unk2);  // callee at 0x15d0a20

    // Give the content that came back to the request with the number 6, and to the one with the number 0.
    static void OnContents15cf220(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_event,
        std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details,
        MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result);  // compared: 0x15cf220
    static void OnContents15cf290(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_event,
        std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details,
        MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result);  // compared: 0x15cf290

    // Asks for the part that is still missing.
    void AskForMore()
    {
        std::uint32_t count = kDefaultCount;
        if (!isComplete) {
            if (limit) {
                const std::size_t present = contents.size();
                if (present < limit) {
                    const std::uint32_t missing = static_cast<std::uint32_t>(limit - present);
                    count = missing > kMostCount ? kMostCount : missing;
                } else {
                    isComplete = true;
                    return;
                }
            }
            AskForContent(id, name.c_str(), count, event);
        }
    }

    static BSTArray<CreationsRequest*, BSTArrayHeapAllocator> all;  // 0x369adb0

    std::string                name;        // 00
    std::vector<CreationInfo*> contents;    // 20
    std::vector<CreationInfo*> unk38;       // 38
    std::int32_t               id;          // 50
    std::size_t                limit;       // 58
    bool                       isComplete;  // 60
    std::int32_t               event;       // 64
};
static_assert(offsetof(CreationsRequest, id) == 0x50, "CreationsRequest::id");
static_assert(sizeof(CreationsRequest) == 0x68, "CreationsRequest size");
