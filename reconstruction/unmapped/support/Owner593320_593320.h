// Source exposure: mixed (the pinned image listing; the image's RTTI; community headers; CrashLogger PDB names; sibling game code through a merged unit).
// Code origin: written from the pinned image listing; the array steps follow the merged bscore/BSTArray_ce0cb0.h (element loop, release) and bscore/BSTArray_3aa130.h (append step and its functor).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner593320, unk00, unk08, unk10, unk18, unk30, unk34, unk38, unk50, unk54, unk58, unk70, unk74: STANDIN GUESS(low); placeholder names, the offsets come from the compared functions
// Owner593320::Function593320, Owner593320::Function594070, Owner593320::Function5934c0, Owner593320::Function593820, Owner593320::Function593a00, a_response: GUESS(low); placeholder names
// BNETRequester, BNETRequester::ModRequestResponse, BNETRequester::ModListRequestResponse: STANDIN EXE_RTTI; the queue functions of the merged header allocate them, only their members are guessed
// content, items: GUESS(low)
// BNETRequester::RequestResponse, result, details, BSPlatform::BNetResult, BSPlatform::BSUserContent, BSStringT_5f8e60, BSTArrayHeapAllocator, BSTArrayHeapAllocator_ce0cb0: from unmapped/support/BNETRequester_5f8e60.h, BSUserContent.h and bscore/BSTArray_ce0cb0.h, labelled there
// ContentArray593320, ArrayCount593320, ArrayCount593320::size, ArrayCount593320::unk04: STANDIN GUESS(low); declared again because the arrays of bscore/BSTArray.h, bscore/BSTArray_ce0cb0.h and BNETRequester_5f8e60.h have no append step and no step that destroys the elements and empties the array (BSTArray::Clear only frees the storage), and bscore/BSTArray_3aa130.h, which has the append step, defines BSTArrayBase differently from the array header used here
// ContentArray593320::Clear, ContentArray593320::Empty, ContentArray593320::Function585a50, count, item, i, index, a_index, a_content: GUESS(low); Function585a50 has the name of the merged unit that matches it
// ContentArray593320::Add, ArrayCount593320::AddUninitialized: SIBLING(fo4-private@1b765c70, author-permission)
// Allocate, Reallocate, Deallocate: GUESS(low); named like the slots of BSTArrayBase::IAllocatorFunctor in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
// IAllocatorFunctor593320: STANDIN GUESS(low); a stand-in for BSTArrayBase::IAllocatorFunctor, declared again because bscore/BSTArray_3aa130.h defines BSTArrayBase differently from the array header used here
// AllocatorFunctor593320, allocator, a_allocator, a_allocSize, a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount: STANDIN GUESS(low)
// IsAcceptedResult593320, a_result, Function587640, a_event, a_items, a_number, a_flag: GUESS(low); what the numbers and the flag mean is not known
// kResultOk593320, kEvent25: GUESS(low)
// g_text18f1f08: GUESS(low); a text of the game, the merged Obj12b4f20 declares the same address as a byte
// StrCompare15a990c, a_left, a_right: GUESS(low); CrashLogger gives the callee as the import thunk of strcmp
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: ContentArray593320::Clear from BSTArray_ce0cb0::~BSTArray_ce0cb0 in the merged bscore/BSTArray_ce0cb0.h, shaped like BSTArray::~BSTArray (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427, MIT); ContentArray593320::Add and AllocatorFunctor593320 from BSTArray::Add and BSTArrayAllocatorFunctor in the merged bscore/BSTArray_3aa130.h, after fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission).
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>

#include "../../bscore/BSTArray_ce0cb0.h"
#include "BNETRequester_5f8e60.h"

// The text that Function594070 looks for.
extern const char g_text18f1f08[];

// The strcmp that the program imports, declared under a name of its own because it is called as a function here.
extern "C" int StrCompare15a990c(const char* a_left, const char* a_right);  // callee at 0x15a990c

// The result number of a request that went well.
constexpr std::uint32_t kResultOk593320 = 0;

// The event that Function593320 and Function5934c0 report; its meaning is unknown.
constexpr std::uint32_t kEvent25 = 0x25;

// How the growth step reaches the storage of the array it works for.
class IAllocatorFunctor593320
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
    virtual void Deallocate() const = 0;
    // Virtual like the slots above; there is nothing to release.
    virtual ~IAllocatorFunctor593320() {}
};

// Forwards the growth step's calls to the storage of one array.
class AllocatorFunctor593320 : public IAllocatorFunctor593320
{
public:
    // Remembers the storage to work on.
    explicit AllocatorFunctor593320(BSTArrayHeapAllocator* a_allocator) : allocator(a_allocator) {}
    // The storage belongs to the array, so nothing is released.
    ~AllocatorFunctor593320() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    BSTArrayHeapAllocator* allocator;  // 08
};

// The element count of an engine array with the growth step.
class ArrayCount593320
{
public:
    ArrayCount593320();   // callee at 0xce0970, declared only
    ~ArrayCount593320();  // callee at 0xce0ca0, declared only

    std::uint32_t AddUninitialized(const IAllocatorFunctor593320& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

// An engine array of user content.
class ContentArray593320 : public BSTArrayHeapAllocator_ce0cb0, public ArrayCount593320
{
public:
    // Destroys the elements before the bases give up the storage and the count.
    ~ContentArray593320() { Clear(); }

    std::uint32_t Function585a50(const BSPlatform::BSUserContent& a_content);  // callee at 0x585a50; appends a copy, like Add

    // Appends a copy of the content; returns its index, or 0xFFFFFFFF when there is no room.
    std::uint32_t Add(const BSPlatform::BSUserContent& a_content)
    {
        const std::uint32_t index = AddUninitialized(AllocatorFunctor593320(this), capacity, sizeof(BSPlatform::BSUserContent));
        if (index != 0xFFFFFFFF) {
            new (&(*this)[index]) BSPlatform::BSUserContent(a_content);
        }
        return index;
    }

    // The element with this index.
    BSPlatform::BSUserContent& operator[](std::uint32_t a_index) { return static_cast<BSPlatform::BSUserContent*>(data)[a_index]; }

    // Tells whether the array holds less than one element; written this way because size == 0 does not match.
    bool Empty() const { return size < 1; }

    // Destroys the elements in order, then gives the storage back.
    void Clear()
    {
        if (data) {
            const std::uint32_t count = size;
            BSPlatform::BSUserContent* item = static_cast<BSPlatform::BSUserContent*>(data);
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~BSUserContent();
                ++item;
            }
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(ContentArray593320) == 0x18, "ContentArray593320 size");

// The response to a request for one piece of user content.
struct BNETRequester::ModRequestResponse : BNETRequester::RequestResponse
{
    BSPlatform::BSUserContent content;  // 38
};
static_assert(offsetof(BNETRequester::ModRequestResponse, content) == 0x38, "ModRequestResponse::content offset");

// The response to a request for a list of user content.
struct BNETRequester::ModListRequestResponse : BNETRequester::RequestResponse
{
    ContentArray593320 items;  // 38
};
static_assert(offsetof(BNETRequester::ModListRequestResponse, items) == 0x38, "ModListRequestResponse::items offset");

// Tells whether a result number is one of the thirteen that the handlers accept: zero and twelve others of unknown meaning.
inline bool IsAcceptedResult593320(BSPlatform::BNetResult a_result)
{
    switch (a_result) {
    case 0:
    case 0x24:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x41:
    case 0x43:
    case 0x55:
    case 0x6f:
    case 0x70:
    case 0x87:
    case 0x91:
    case 0xac:
        return true;
    default:
        return false;
    }
}

// Presumably tells the menu which content has arrived; a_number comes from the details of the request.
void Function587640(std::uint32_t a_event, const ContentArray593320& a_items, std::uint32_t a_number, bool a_flag);  // callee at 0x587640

// Handles the responses to requests for user content; probably a part of the menu that lists it.
// Its functions are in four files, because ContentArray593320::Clear is inlined only in a file with one caller. How the original
// files were divided is unknown.
class Owner593320
{
public:
    bool Function593320(std::shared_ptr<BNETRequester::ModListRequestResponse> a_response);  // compared: 0x593320
    bool Function594070(std::shared_ptr<BNETRequester::ModListRequestResponse> a_response);  // compared: 0x594070
    bool Function5934c0(std::shared_ptr<BNETRequester::ModRequestResponse> a_response);      // compared: 0x5934c0
    bool Function593820(std::shared_ptr<BNETRequester::ModRequestResponse> a_response);      // compared: 0x593820
    bool Function593a00(std::shared_ptr<BNETRequester::ModRequestResponse> a_response);      // compared: 0x593a00

    std::uint64_t      unk00;  // 00
    std::uint64_t      unk08;  // 08
    std::uint64_t      unk10;  // 10
    ContentArray593320 unk18;  // 18; collected by Function593a00
    std::uint32_t      unk30;  // 30; how many responses for unk18 are still to come
    std::uint32_t      unk34;  // 34
    ContentArray593320 unk38;  // 38; collected by Function5934c0
    std::uint32_t      unk50;  // 50; how many responses for unk38 are still to come
    std::uint32_t      unk54;  // 54
    ContentArray593320 unk58;  // 58; collected by Function593820
    std::uint32_t      unk70;  // 70; how many responses for unk58 are still to come
    std::uint32_t      unk74;  // 74
};
static_assert(offsetof(Owner593320, unk18) == 0x18, "Owner593320::unk18 offset");
static_assert(offsetof(Owner593320, unk30) == 0x30, "Owner593320::unk30 offset");
static_assert(offsetof(Owner593320, unk38) == 0x38, "Owner593320::unk38 offset");
static_assert(offsetof(Owner593320, unk50) == 0x50, "Owner593320::unk50 offset");
static_assert(offsetof(Owner593320, unk58) == 0x58, "Owner593320::unk58 offset");
static_assert(offsetof(Owner593320, unk70) == 0x70, "Owner593320::unk70 offset");
