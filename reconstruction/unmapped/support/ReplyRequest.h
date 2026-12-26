// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger's function boundaries through the included headers, which carry their own credits).
// Code origin: the request and owner classes follow the merged unmapped/support/Request13528f0.h, the response is the merged bnet::Callback (Callback.h), and ServiceText follows the merged FixedString_1349f30.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ReplyRequest, ReplyRequest::Finish, ReplyRequest::TakeResponse, ReplyRequest::TakeResponseWith, ReplyRequest::SetValue, ReplyRequest::SetErrorText, ReplyRequest::MoveResponse, body, response, unk23038: GUESS(low) STANDIN; original names are unknown
// ReplyRequestBase, GetUnk23038, Unk_02, Read, Fail, GetResponseText, SetResponseText, method, hasMethod, unk00010, hasUnk00010, address, settings, unk00170, connection, priority, url, headers, unk21798, unk217A0, hasUnk217A0, sampling, isLogged, unk217C8, hiddenFields, hiddenLists, unk21BC8, unk21DB0, unk21F98, unk21FA0, unk21FA8, unk21FB0: GUESS(low) STANDIN; original names are unknown
// RequestHeader, RequestAddress, port, name, hasName, RequestConnection, unk00, unk08, unk10, unk18, RequestSampling, unk01, RequestNames, names: GUESS(low) STANDIN; original names are unknown
// ObjectOwner, ObjectOwner::data, ObjectOwner::release, Release, Reset, Detach, MakeOwned, RequestResponse, FinishedResponse: GUESS(low) STANDIN; original names are unknown
// ServiceReply, IsError, AsHttpResponse, message, text, document, isParsed, bodyLength, ReplyHeader, nameLength, value, valueLength, JsonMessage, JsonMessage::Get, JsonState, LogError: GUESS(low) STANDIN; original names are unknown
// kNullTextLevel, LogNullText, SetText, ServiceText, ServiceText::Append, ServiceText::MoveFrom, ServiceText::Set, ServiceText::Clear, ServiceText::Get, ServiceText::Length, Kind, heap, length, local, count: GUESS(low) STANDIN; original names are unknown
// Function134ae70, Function1351b60, Function13b8d30, Function13b9d00, Function143e530, Function133fbb0, Function13401a0, Function13406c0, Function1309e30, FindBool_13e6660: GUESS(low) STANDIN; named by address
// Text_1af2d60, Text_1af2d78, Text_1afcd38: GUESS(low) STANDIN; named by address, not defined in this repository yet
// Adapted bodies: LogNullText and ServiceText's Append of a text, from NullCheckedLogForwarders::Wrap1270950 (reconstruction/unmapped/wrappers/NullCheckedLogForwarders.cpp:78); LogError, from JsonFieldExtractors1::Wrap13ed8a0 (reconstruction/unmapped/wrappers/JsonFieldExtractors1.cpp); ServiceText's move, Clear, Get and Length, from FixedString (reconstruction/unmapped/support/FixedString_1349f30.h); ObjectOwner's constructors, destructor and Detach, from OwningPointer13528f0 (reconstruction/unmapped/support/Request13528f0.h).
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>
#include <vector>

#include "../wrappers/JsonFieldExtractors1.h"
#include "Callback.h"
#include "FreeFunction_13e05f0.h"
#include "JsonText.h"
#include "Obj13e0e90.h"
#include "ServiceRequest.h"
#include "StdAllocator.h"

// The level of the warning that a text is null. guess: that it is the level of warnings.
constexpr int kNullTextLevel = 3;

// Writes the warning that a text is null, unless the channel filters it out.
// __forceinline: guess; a logging macro in the original, since every function that logs repeats these calls.
__forceinline void LogNullText()
{
    if (!LogFilter_128c360(gLogChannel_20d5024, kNullTextLevel)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= kNullTextLevel) {
            LogConsole_12586a0(kNullTextLevel, Text_1acd380, Text_1acd328);
        }
        if (LogSinkEn_128c1a0(kNullTextLevel, gLogChannel_20d5024)) {
            LogSink_12586e0(kNullTextLevel, Text_1acd380, Text_1acd328);
        }
    }
}

// Text with room for Room characters in place, the terminator included; longer text lives in the vector.
// The merged bnet::impl::FixedString has the same layout and the same move, but no default constructor.
// Kind tells apart text classes of one size: for 0x800 characters the image has two Append functions that
// take the same steps. What else sets the two classes apart is not known; a text that is never added to here has kind 1.
template <std::size_t Room, int Kind = 1>
class ServiceText
{
public:
    // Starts empty.
    ServiceText() :
        length(0)
    {
        local[0] = 0;
        heap.clear();
    }

    // Copies a_text.
    explicit ServiceText(const char* a_text) :
        length(0)
    {
        local[0] = 0;
        heap.clear();
        Append(a_text);
    }

    // Copies the a_count characters at a_text.
    ServiceText(const char* a_text, std::size_t a_count) :
        length(0)
    {
        local[0] = 0;
        heap.clear();
        Append(a_text, a_count);
    }

    // Takes the other text over. Only declared: the functions here that return a text build it in place.
    ServiceText(ServiceText&& a_other);

    // Takes the other text over and leaves that one empty.
    void MoveFrom(ServiceText&& a_other)
    {
        Clear();
        if (a_other.heap.capacity() > 0) {
            heap = std::move(a_other.heap);
            length = a_other.length;
        } else {
            Append(a_other.Get(), a_other.Length());
        }
        a_other.Clear();
    }

    // noexcept: the exception data of the functions that inline it has a terminate state for it.
    ServiceText& operator=(ServiceText&& a_other) noexcept
    {
        MoveFrom(std::move(a_other));
        return *this;
    }

    // Adds the a_count characters at a_text. The addresses are below the class.
    void Append(const char* a_text, std::size_t a_count);

    // Adds a_text; a null text is logged and adds nothing.
    void Append(const char* a_text)
    {
        if (a_text == nullptr) {
            LogNullText();
        } else {
            Append(a_text, RecordUpdates::CountCharacters_128eb90(a_text));
        }
    }

    // Replaces the text with a copy of a_text.
    void Set(const char* a_text)
    {
        Clear();
        Append(a_text);
    }

    // Replaces the text with a copy of the a_count characters at a_text.
    void Set(const char* a_text, std::size_t a_count)
    {
        Clear();
        Append(a_text, a_count);
    }

    // Empties the text and keeps the block.
    void Clear()
    {
        length = 0;
        local[0] = 0;
        heap.clear();
    }

    // Returns the text: from the block when there is one, from inside the object otherwise.
    const char* Get() const
    {
        return heap.capacity() > 0 ? heap.data() : local;
    }

    // Returns how many characters the text has.
    std::size_t Length() const
    {
        return length;
    }

    std::vector<char, bnet::impl::StdAllocator<char>> heap;         // 00
    std::size_t                                       length;       // 18
    char                                              local[Room];  // 20
};

// The Append functions that the requests and converters call. Each is a function of its own in the image.
template <> void ServiceText<0x6>::Append(const char* a_text, std::size_t a_count);  // callee at 0x1471740
template <> void ServiceText<0x28>::Append(const char* a_text, std::size_t a_count);  // callee at 0x1270740
template <> void ServiceText<0x40>::Append(const char* a_text, std::size_t a_count);  // callee at 0x1270a00
template <> void ServiceText<0x80>::Append(const char* a_text, std::size_t a_count);  // callee at 0x12fb060
template <> void ServiceText<0x1F4>::Append(const char* a_text, std::size_t a_count);  // callee at 0x12f5ae0
template <> void ServiceText<0x7D0>::Append(const char* a_text, std::size_t a_count);  // callee at 0x13a91c0
template <> void ServiceText<0x800>::Append(const char* a_text, std::size_t a_count);  // callee at 0x12716a0
template <> void ServiceText<0x800, 2>::Append(const char* a_text, std::size_t a_count);  // callee at 0x128bbf0

// An object and the function that releases it. The merged bnet::UniquePtr has the same layout, but no assignment.
template <class T>
class ObjectOwner
{
public:
    using Release = void (*)(void*);

    ObjectOwner() :
        data(nullptr),
        release(nullptr)
    {
    }

    ObjectOwner(T* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {
    }

    // noexcept: it only copies and clears pointers.
    ObjectOwner(ObjectOwner&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Takes over what an owner of another type holds.
    template <class U>
    ObjectOwner(ObjectOwner<U>&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~ObjectOwner()
    {
        Reset();
    }

    // Swaps with the other owner, then lets that one release what this one held.
    // noexcept: guess; the functions that call it have no cleanup of the other owner for the release call inside it.
    ObjectOwner& operator=(ObjectOwner&& a_other) noexcept
    {
        std::swap(release, a_other.release);
        std::swap(data, a_other.data);
        a_other.Reset();
        return *this;
    }

    // Releases the object. NOTE: the function is also called when there is no object.
    void Reset()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    // Gives the object up without releasing it.
    T* Detach()
    {
        T* detached = data;
        data = nullptr;
        return detached;
    }

    T* operator->() const
    {
        return data;
    }

    T*      data;     // 00
    Release release;  // 08
};

// Empties a fixed text, then copies a_text into it; a null text is logged and copies nothing. Like FixedText::Set, whose
// called function is in place here. The text of a response has a merged class of its own with the same members.
template <class Text>
inline void SetText(Text& a_to, const char* a_text)
{
    a_to.length = 0;
    a_to.text[0] = 0;
    if (a_text == nullptr) {
        LogNullText();
    } else {
        Forward_128baf0(&a_to, a_text, RecordUpdates::CountCharacters_128eb90(a_text));
    }
}

// What a request fills in: a value or an error, and the function to call with them.
template <class Value>
using RequestResponse = bnet::Callback<Value, bnet::HttpResponseInfo>;

// What a finished request hands out: a response of any kind.
using FinishedResponse = ObjectOwner<bnet::BaseCallback>;

// One header of a reply.
class ReplyHeader
{
public:
    const char* name;         // 00
    std::size_t nameLength;   // 08
    const char* value;        // 10
    std::size_t valueLength;  // 18
};
static_assert(sizeof(ReplyHeader) == 0x20, "ReplyHeader size");

// The service's reply. Its base class has the state, the HTTP status and the service's own code.
class ServiceReply : public Obj13e0e90
{
public:
    // Tells whether the reply reports an error.
    bool IsError() const
    {
        return Function13e0e90();
    }

    // The same object as the merged partial view that HttpResponse_GetData takes, which returns document.
    HttpResponse13e05f0* AsHttpResponse()
    {
        return reinterpret_cast<HttpResponse13e05f0*>(this);
    }

    FixedText<0x200>            message;     // 0018; guess: the text of the HTTP status
    InlineList<ReplyHeader, 32> headers;     // 0228
    ServiceText<0x1770>         text;        // 0648; guess: what document is parsed from
    JsonDocument                document;    // 1DD8
    bool                        isParsed;    // 1E20
    const char*                 body;        // 1E28
    std::size_t                 bodyLength;  // 1E30
};
static_assert(offsetof(ServiceReply, text) == 0x648, "ServiceReply text offset");
static_assert(offsetof(ServiceReply, document) == 0x1DD8, "ServiceReply document offset");
static_assert(offsetof(ServiceReply, bodyLength) == 0x1E30, "ServiceReply bodyLength offset");

// Turn the reply's two status numbers and the length of its body into one result. guess: each part of the service has its
// own. The merged headers declare the last parameter as a pointer.
std::uint64_t Function133fbb0(std::int32_t a_status, std::int32_t a_serviceCode, std::size_t a_bodyLength);
std::uint64_t Function13401a0(std::int32_t a_status, std::int32_t a_serviceCode, std::size_t a_bodyLength);
std::uint64_t Function13406c0(std::int32_t a_status, std::int32_t a_serviceCode, std::size_t a_bodyLength);

// Releases a response. The merged Owner137aa60_137aa60.h declares the same function as a member of a class.
void Function1309e30(void* a_object);

// Reads the bool at a path below a JSON value; returns 0 when there is one. The merged FreeFunction_13e6660.h
// declares the same function with untyped texts.
int FindBool_13e6660(void* a_json, const char* a_path, bool* a_value);

extern "C" {
extern const char Text_1af2d60[];  // the path of the answer in the reply
extern const char Text_1af2d78[];  // the message that the answer is missing
extern const char Text_1afcd38[];  // the same message, one word written differently
}

// The message that a JSON reader writes when it fails.
class JsonMessage : public FixedText<0x200>
{
public:
    // Starts empty.
    JsonMessage()
    {
        length = 0;
        text[0] = 0;
    }

    // The same object as the merged view that the JSON readers take.
    JsonFieldExtractors1JsonErrorBuf* Get()
    {
        return reinterpret_cast<JsonFieldExtractors1JsonErrorBuf*>(this);
    }
};

// The result of a JSON reader, zero while nothing failed.
class JsonState : public JsonFieldExtractors1JsonErrorState
{
public:
    JsonState()
    {
        code = 0;
    }
};

// Makes a T and its owner.
template <class T>
ObjectOwner<T> MakeOwned(void (*a_release)(void*))
{
    return ObjectOwner<T>(new (gGlobalAllocFn(sizeof(T))) T(), a_release);
}

// Writes one error line to the console and the log sink, unless the channel filters it out.
// __forceinline: guess; a logging macro in the original, since every function that logs repeats these calls.
__forceinline void LogError(const char* a_message)
{
    if (!LogFilter_128c360(gLogChannel_20d5040, kErrorLevel)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= kErrorLevel) {
            LogConsole_12d7c70(kErrorLevel, a_message);
        }
        if (LogSinkEn_128c1a0(kErrorLevel, gLogChannel_20d5040)) {
            LogSink_12d7cb0(kErrorLevel, a_message);
        }
    }
}

// One header that a request sends.
class RequestHeader
{
public:
    HeaderName  name;   // 0000
    HeaderValue value;  // 0080
};
static_assert(sizeof(RequestHeader) == 0x2040, "RequestHeader size");

// A number and a text that may be missing. guess: the port and the name of the server.
class RequestAddress
{
public:
    std::uint16_t             port;     // 00
    InlineText<wchar_t, 0x40> name;     // 08
    bool                      hasName;  // A8
};
static_assert(sizeof(RequestAddress) == 0xB0, "RequestAddress size");

// The connection that a request uses. guess: the two handles are those of the library that sends it.
class RequestConnection
{
public:
    void*                      unk00;  // 000
    void*                      unk08;  // 008
    bool                       unk10;  // 010
    InlineText<wchar_t, 0x100> unk18;  // 018
};
static_assert(sizeof(RequestConnection) == 0x238, "RequestConnection size");

// Whether a request is measured. guess: chosen at random when the request is made.
class RequestSampling
{
public:
    bool         unk00;  // 00
    bool         unk01;  // 01
    std::int64_t unk08;  // 08; guess: a time
};

// Some names. guess: the log shows the fields with these names without their values.
class RequestNames
{
public:
    std::size_t     count;      // 000
    FixedText<0x20> names[10];  // 008
};
static_assert(sizeof(RequestNames) == 0x1E8, "RequestNames size");

// The part that every request has. Its table goes on after the last slot here; those slots are left out, since nothing here calls them. The functions here use none of its members, whose types are those that its
// constructor and destructor show.
class ReplyRequestBase
{
public:
    virtual ~ReplyRequestBase();                                // 00
    virtual std::uint64_t GetUnk23038() const;                  // 01
    virtual void Unk_02();                                      // 02
    virtual FinishedResponse Read(ServiceReply& a_reply) = 0;   // 03
    virtual FinishedResponse Fail(std::uint64_t a_result) = 0;  // 04
    virtual const char* GetResponseText() const;                // 05
    virtual void SetResponseText(const char* a_text) = 0;       // 06

    // Called first with every reply. guess: they write it to the log.
    void Function134ae70(ServiceReply& a_reply);
    void Function1351b60(ServiceReply& a_reply);
    void Function13b8d30(ServiceReply& a_reply);
    void Function13b9d00(ServiceReply& a_reply);
    void Function143e530(ServiceReply& a_reply);

    std::uint32_t                 method;         // 00008; guess: how the request is sent
    bool                          hasMethod;      // 0000C; guess
    InlineText<wchar_t, 0x40>     unk00010;       // 00010
    bool                          hasUnk00010;    // 000B0
    RequestAddress                address;        // 000B8; guess
    void*                         settings;       // 00168; guess
    std::uint64_t                 unk00170;       // 00170
    RequestConnection             connection;     // 00178
    std::uint32_t                 priority;       // 003B0; guess
    InlineText<wchar_t, 0x7D0>    url;            // 003B8; guess
    InlineList<RequestHeader, 16> headers;        // 01378
    bool                          unk21798;       // 21798
    std::uint64_t                 unk217A0;       // 217A0
    bool                          hasUnk217A0;    // 217A8
    RequestSampling               sampling;       // 217B0
    bool                          isLogged;       // 217C0; guess
    FixedText<0x20>               unk217C8;       // 217C8
    RequestNames                  hiddenFields;   // 217F8; guess
    RequestNames                  hiddenLists;    // 219E0; guess
    RequestNames                  unk21BC8;       // 21BC8
    RequestNames                  unk21DB0;       // 21DB0
    bool                          unk21F98;       // 21F98
    std::uint64_t                 unk21FA0;       // 21FA0
    std::uint64_t                 unk21FA8;       // 21FA8
    std::uint64_t                 unk21FB0;       // 21FB0
};
static_assert(offsetof(ReplyRequestBase, headers) == 0x1378, "ReplyRequestBase headers offset");
static_assert(offsetof(ReplyRequestBase, hiddenFields) == 0x217F8, "ReplyRequestBase hiddenFields offset");
static_assert(sizeof(ReplyRequestBase) == 0x21FB8, "ReplyRequestBase size");

// A request that fills in a response with a Value.
template <class Value>
class ReplyRequest : public ReplyRequestBase
{
public:
    // Makes an owner that releases the response as every response is released.
    static FinishedResponse Finish(RequestResponse<Value>* a_response)
    {
        return ObjectOwner<RequestResponse<Value>>(a_response, &Function1309e30);
    }

    // Hands the response out with its usual release function; the request keeps its own copy of that function.
    FinishedResponse TakeResponse()
    {
        return Finish(response.Detach());
    }

    // Hands the response out with a_result as its result.
    FinishedResponse TakeResponseWith(std::uint64_t a_result)
    {
        response->params.result = a_result;
        return TakeResponse();
    }

    // Takes the value over into the response.
    template <class T>
    void SetValue(T&& a_value)
    {
        RequestResponse<Value>* filled = response.data;
        filled->params.response = std::forward<T>(a_value);
        filled->isFilled = true;
    }

    // Puts a_text in as the text of the error, unless there is one already.
    void SetErrorText(const char* a_text)
    {
        RequestResponse<Value>* filled = response.data;
        if (filled->params.info.second.length == 0) {
            SetText(filled->params.info.second, a_text);
        }
    }

    // Hands the response out with the release function that the request has for it.
    FinishedResponse MoveResponse()
    {
        return std::move(response);
    }

    RequestBody                         body;      // 21FB8
    ObjectOwner<RequestResponse<Value>> response;  // 23028
    std::uint64_t                       unk23038;  // 23038
};
