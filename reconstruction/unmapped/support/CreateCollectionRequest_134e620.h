// Source exposure: mixed (class names from the executable's RTTI; the pinned image listing; the included headers use names and function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CreateCollectionRequest: STRING, the class name is in the error text that the function logs. Its table carries no RTTI.
// bnet::HttpResponse: CRASHLOGGER_PDB(59818@2026.10.24); declared in ServiceResponse.h
// bnet::Mods::Collection: EXE_RTTI; the callback of this request takes a UniquePtr to it
// InlineArray, OptionalValue, storage, isSet, begin, end, capacityEnd, count: GUESS(low) STANDIN
// EntryTexts_134ddb0, CollectionEntry, texts, CollectionLink_134dfd0, Collection_134e120, info, entry, entries, DeleteCollection_134d780: GUESS(low) STANDIN
// CollectionResponse, SetCollection, collection, error, httpStatus, platformCode, statusText, text, isParsed: GUESS(low) STANDIN
// CollectionRequestBase, ReadResponse, FailWith, GetUnk23038, GetResponseText, SetResponseText, CopyStatus_134ee40, body, response, ParseCollection_13ff530, kMissingResponse_1af2da0: GUESS(low) STANDIN
// unkNN members and Unk_NN functions: not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "Obj134ddb0_134ddb0.h"
#include "ServiceRequest.h"
#include "ServiceResponse.h"

// An array with room for Room elements in place.
template <class T, std::size_t Room>
struct InlineArray
{
    InlineArray() :
        begin(nullptr),
        end(nullptr),
        capacityEnd(nullptr),
        count(0)
    {
    }

    T*                      begin;                       // 00
    T*                      end;                         // 08
    T*                      capacityEnd;                 // 10
    std::size_t             count;                       // 18
    alignas(T) std::uint8_t storage[Room * sizeof(T)];  // 20
};

// Room for a value that may be missing.
template <class T>
struct OptionalValue
{
    alignas(T) std::uint8_t storage[sizeof(T)];
    bool                    isSet;
};

// The members of the merged Obj134ddb0, whose constructor is the one used here. That type cannot be used itself: its
// constructor is not declared noexcept, while the image has no clean-up for a collection whose entry fails to construct.
struct EntryTexts_134ddb0
{
    EntryTexts_134ddb0() noexcept;
    ~EntryTexts_134ddb0();

    InlineText134ddb0<0x20>  unk000;  // 000
    std::uint64_t            unk048;  // 048
    std::uint64_t            unk050;  // 050
    InlineText134ddb0<0x38>  unk058;  // 058
    InlineText134ddb0<0x3F8> unk0B8;  // 0B8
    InlineText134ddb0<0x60>  unk4D8;  // 4D8
    InlineText134ddb0<0x08>  unk560;  // 560
    FixedText134ddb0<0x07>   unk590;  // 590
};
static_assert(sizeof(EntryTexts_134ddb0) == sizeof(Obj134ddb0), "EntryTexts_134ddb0 size");

// One entry of a collection. It has no constructor of its own, so an entry made with () is zeroed first.
struct CollectionEntry
{
    EntryTexts_134ddb0 texts;  // 000
};
static_assert(sizeof(CollectionEntry) == 0x5A8, "CollectionEntry size");

// An element of the last two arrays of a collection, 0xE0 bytes long; only pointers to it are used here.
struct CollectionLink_134dfd0;

// What the service tells about a collection. The members are those that its constructor at 0x134d980, its destructor
// at 0x134e120 and the parser at 0x13fde80 use.
struct Collection_134e120
{
    // noexcept: the constructor only clears members.
    Collection_134e120() noexcept;
    ~Collection_134e120();

    InlineText134ddb0<0x27>                unk000;     // 000
    FixedText134ddb0<0xFF>                 unk048;     // 048
    InlineText134ddb0<0x3F>                unk158;     // 158
    InlineText134ddb0<0xFF>                unk1B8;     // 1B8
    InlineText134ddb0<0xFF>                unk2D8;     // 2D8
    InlineText134ddb0<0xFF>                unk3F8;     // 3F8
    std::uint32_t                          unk518;     // 518, starts as 0x11
    bool                                   unk51C;     // 51C
    bool                                   unk51D;     // 51D
    bool                                   unk51E;     // 51E
    bool                                   unk51F;     // 51F
    bool                                   unk520;     // 520
    bool                                   unk521;     // 521
    bool                                   unk522;     // 522
    bool                                   unk523;     // 523
    bool                                   unk524;     // 524
    bool                                   unk525;     // 525
    bool                                   unk526;     // 526
    InlineText134ddb0<0x27>                unk528;     // 528
    InlineText134ddb0<0x3F>                unk570;     // 570
    InlineText134ddb0<0x27>                unk5D0;     // 5D0
    OptionalValue<InlineText134ddb0<0x27>> unk618;     // 618
    OptionalValue<InlineText134ddb0<0x27>> unk668;     // 668
    std::uint64_t                          unk6B8;     // 6B8
    std::uint64_t                          unk6C0;     // 6C0
    OptionalValue<std::uint64_t>           unk6C8;     // 6C8
    OptionalValue<std::uint64_t>           unk6D8;     // 6D8
    InlineArray<FixedText134ddb0<0x4F>, 4> unk6E8;     // 6E8
    InlineArray<std::uint64_t, 9>          unk888;     // 888
    CollectionEntry                        unk8F0;     // 8F0
    CollectionLink_134dfd0*                unkE98[3];  // E98, an array's begin, end and end of capacity
    CollectionLink_134dfd0*                unkEB0[3];  // EB0, the same
    std::uint64_t                          unkEC8;     // EC8
};
static_assert(offsetof(Collection_134e120, unk158) == 0x158, "Collection_134e120 unk158 offset");
static_assert(offsetof(Collection_134e120, unk518) == 0x518, "Collection_134e120 unk518 offset");
static_assert(offsetof(Collection_134e120, unk526) == 0x526, "Collection_134e120 unk526 offset");
static_assert(offsetof(Collection_134e120, unk618) == 0x618, "Collection_134e120 unk618 offset");
static_assert(offsetof(Collection_134e120, unk6B8) == 0x6B8, "Collection_134e120 unk6B8 offset");
static_assert(offsetof(Collection_134e120, unk6E8) == 0x6E8, "Collection_134e120 unk6E8 offset");
static_assert(offsetof(Collection_134e120, unk888) == 0x888, "Collection_134e120 unk888 offset");
static_assert(offsetof(Collection_134e120, unk8F0) == 0x8F0, "Collection_134e120 unk8F0 offset");
static_assert(offsetof(Collection_134e120, unkE98) == 0xE98, "Collection_134e120 unkE98 offset");
static_assert(sizeof(Collection_134e120) == 0xED0, "Collection_134e120 size");

namespace bnet
{
namespace Mods
{
    // A collection with its entries, as the service returns it.
    class Collection
    {
    public:
        Collection_134e120              info;                       // 0000
        CollectionEntry                 entry = CollectionEntry();  // 0ED0
        InlineArray<CollectionEntry, 4> entries;                    // 1478
        std::uint64_t                   unk2B38 = 0;                // 2B38
    };
    static_assert(offsetof(Collection, entry) == 0xED0, "Collection entry offset");
    static_assert(offsetof(Collection, entries) == 0x1478, "Collection entries offset");
    static_assert(offsetof(Collection, unk2B38) == 0x2B38, "Collection unk2B38 offset");
    static_assert(sizeof(Collection) == 0x2B40, "Collection size");
}
}

// Destroys the collection and frees it. The merged Obj134d6f0.h declares this function without its parameter, and
// FreeFunction_134d780.h declares it for Object134d780, whose parts are bytes. A UniquePtr of the collection does not
// accept a function with that parameter as its deleter.
void DeleteCollection_134d780(bnet::Mods::Collection* a_collection);

// The response that the collection requests fill in.
class CollectionResponse : public ServiceResponse
{
public:
    // Takes over a parsed collection.
    void SetCollection(bnet::UniquePtr<bnet::Mods::Collection>&& a_collection)
    {
        collection = std::move(a_collection);
        isParsed = true;
    }

    std::int64_t                            unk078;        // 078
    bnet::UniquePtr<bnet::Mods::Collection> collection;    // 080
    std::uint64_t                           error;         // 090
    std::int32_t                            httpStatus;    // 098
    std::int32_t                            platformCode;  // 09C
    Text1331110                             statusText;    // 0A0
    Text1331110                             text;          // 2B0
    std::uint64_t                           unk4C0;        // 4C0
    bool                                    isParsed;      // 4C8
};
static_assert(offsetof(CollectionResponse, error) == 0x90, "CollectionResponse error offset");
static_assert(offsetof(CollectionResponse, isParsed) == 0x4C8, "CollectionResponse isParsed offset");

// The part that the collection requests share. The merged ServiceRequest.h describes the same table and members, but
// leaves out the parameters and results of slots 03 and 04, which are used here.
class CollectionRequestBase
{
public:
    virtual ~CollectionRequestBase();                                                       // 00
    virtual std::uint64_t                    GetUnk23038() const;                           // 01
    virtual void                             Unk_02();                                      // 02
    virtual bnet::UniquePtr<ServiceResponse> ReadResponse(bnet::HttpResponse* a_http) = 0;  // 03
    virtual bnet::UniquePtr<ServiceResponse> FailWith(std::uint64_t a_error);               // 04
    virtual const char*                      GetResponseText() const;                       // 05
    virtual void                             SetResponseText(const char* a_text);           // 06

    // Stores the codes and the text of a_http in the response.
    void CopyStatus_134ee40(const bnet::HttpResponse* a_http);

    std::uint8_t                        unk00008[0x3B0];    // 00008
    InlineText<wchar_t, 0x7D0>          unk003B8;           // 003B8
    std::uint8_t                        unk01378[0x20C40];  // 01378
    RequestBody                         body;               // 21FB8
    bnet::UniquePtr<CollectionResponse> response;           // 23028
    std::uint64_t                       unk23038;           // 23038
};
static_assert(offsetof(CollectionRequestBase, response) == 0x23028, "CollectionRequestBase response offset");
static_assert(sizeof(CollectionRequestBase) == 0x23040, "CollectionRequestBase size");

// Reads the collection at a_node into a_collection. a_error is 0 afterwards, or tells what went wrong, with the text in a_message.
// The merged Obj13ff530.h declares this function with neutral types and only the two parameters that its own body uses.
void ParseCollection_13ff530(void* a_node, bnet::Mods::Collection* a_collection, std::uint64_t* a_error, Text1331110* a_message);

// Asks the service to create a collection.
class CreateCollectionRequest : public CollectionRequestBase
{
public:
    bnet::UniquePtr<ServiceResponse> ReadResponse(bnet::HttpResponse* a_http) override;  // compared: 0x134e620
};

extern const char kMissingResponse_1af2da0[];  // what is logged when the result is missing
