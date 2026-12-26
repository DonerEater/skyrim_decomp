// Source exposure: mixed (the pinned image listing and its strings; merged units on main; the origin check named the FO4 sibling momusdigital/f4_decomp@ac7151ed, whose file was not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Reply1353b50, Reply1356040, Reply1357580, Reply13598f0, Reply135b200, Reply1362720, Reply1363320, Reply13642a0, Reply1367130, Reply1368430, Reply1368ec0, Reply1369d00, Reply137f7f0, Reply139d050, Reply139f230, Reply13cd7c0, Reply14241f0, Reply143d090: GUESS(low) STANDIN; what each request asks for is not known
// WebRequest, WebRequestBase, WebRequestResult, RequestCallback, Prepare, SetHeader, result, callback, unk23038, unk08, unk0C, unk10, unk00, target, context, g_acceptHeader, g_acceptedType: GUESS(low) STANDIN; web requests by the header they set
// Session, GetLanguage, GetSecondLanguage1305850, GetCountry, GetToken, GetUnk1305380: GUESS(low) STANDIN; the merged units for these functions declare one class for each
// GameState12fc810, GetGameState12fc810, GetPlatform12fc9a0, GetUnk1C5: GUESS(low) STANDIN; the merged units for these functions declare them under other names and with other classes
// ReplyError, OptionalValue, OptionalFlag, FormattedText1355310, GetPlatformName, GetServiceName, GetLanguageName, GetCountryName, error, length, text, value, hasValue, kInvalidRequest, Reject, HasText, g_jsonContentType, g_true, g_false: GUESS(low) STANDIN
// WebRequestRows, count, inlineRows, unk1020: GUESS(low) STANDIN; the list after the text, as in the merged RequestResult_12ffec0.h, which leaves its size open; the merged RequestBody in ServiceRequest.h has the same room there
// RequestLabel, label, Set, kMaxLength, g_tooLongMessage, unk217F8: GUESS(low) STANDIN; by the short kind name that one request writes there
// IsEmpty128eed0: GUESS(low) STANDIN; the merged Obj128eed0.h declares the same function as a member of a class it does not identify
// ValueText: GUESS(low) STANDIN; the merged ToValue in TextBuffer1407990.h declares the same constructors, but keeps its heap part as three pointers of its own
// FixedString: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling has this name, as the origin check reports; its file was not opened
// Get, Format, Assign, heap, inlineText: GUESS(low) STANDIN; a warning text of the program calls this kind of buffer a FixedString; the merged InlineText in ServiceRequest.h is the same buffer with its heap part as three pointers of its own
// HookAllocator1281c90: declared and labelled in FixedVector1281c90.h; CountCharacters_128eb90: declared and labelled in RecordUpdates.h
// SetDefaultHeaders, SetSession, SetPlatformHeader, SetDefaultHeaders13d3fc0, SetDefaultHeaders13d3de0, SetUnk13d70e0, SetSession13d49e0, SetSession13d4750, SetClientSessionHeader, SetSessionHeader13d3f00, SetLanguageHeader, SetContentType, DoNothing13d4070, HideRequestFieldValue, HideResponseFieldValue, SetSessionId: GUESS(low); by the header or list each one fills
// BeginObject, EndObject, BeginNamedObject, BeginArray, EndArray, BeginElement, Add, AddElement, AddRaw, AddValue, AddId, IdText, a_id, Separate, AddName, Append: GUESS(low); by the JSON each one writes
// a_service, a_path, a_method, kServiceAccounts, kService2, kServiceDevices, kServiceEntitlements, kServiceTelemetry, kServiceFactors, kServiceMods, kServiceNotifications, kServiceSessions, kServiceStore, kMethodGet, kMethodPost, kMethodPut, kMethodDelete: GUESS(low); by the paths and values of the requests that pass them
// a_callback, a_isSecure, a_canRetry: GUESS(low); the constructor only passes them on
// a_country, a_format, a_isOptional, a_language, a_length, a_name, a_other, a_platform, a_session, a_sessionId, a_text, a_type, a_value, a_reason: GUESS(low); parameters by their use
// Adapted bodies: FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76; ReplyError::Set and RequestLabel::Set from FixedText::Set in reconstruction/unmapped/support/ServiceRequest.h:92; WebRequest::Reject from ServiceRequest::SetResponseText in reconstruction/unmapped/support/ServiceRequest.h:173. The origin check reports FixedString::FixedString as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142610000_c_gs.cpp:1233 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142610000_c_gs.cpp:1233 resembles FixedString::FixedString (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <memory>
#include <utility>
#include <vector>

#include "../leaves/RecordUpdates.h"
#include "../unmapped/buffers/CheckedCopy13b9020.h"
#include "../unmapped/support/FixedVector1281c90.h"
#include "../unmapped/wrappers/GuardedLogEmitters3.h"

extern const wchar_t g_acceptHeader[];  // external: 0x1af2028, the name of the header
extern const wchar_t g_acceptedType[];  // external: 0x1b0d650, the content type the request accepts

extern const char    g_jsonContentType[];  // external: 0x1af2398, the content type of a JSON text
extern const char    g_true[];             // external: 0x1836cb8, how a yes is written
extern const char    g_false[];            // external: 0x1836cb0, how a no is written
extern const char    g_tooLongMessage[];   // external: 0x1acd350, the warning for a text that does not fit

// Text with room for Room characters in place. guess: longer text moves to the heap part, since Get prefers it.
template <std::size_t Room>
class FixedString
{
public:
    // Starts empty.
    FixedString() : length(0)
    {
        inlineText[0] = 0;
        heap.clear();
    }

    explicit FixedString(const char* a_text);  // callee for 0x28 characters at 0x1360a70

    // Appends a text written with a printf format.
    FixedString& Format(const char* a_format, ...);  // callee for 0x20 characters at 0x139deb0, for 0x10 at 0x137eb20

    // noexcept: the constructors that call it keep no cleanup for the text it takes over.
    void Assign(FixedString&& a_other) noexcept;  // callee for 0x708 characters at 0x1328600

    // Returns the text: from the heap part when there is one, from inside the object otherwise.
    const char* Get() const
    {
        return heap.capacity() > 0 ? heap.data() : inlineText;
    }

    std::vector<char, HookAllocator1281c90<char>> heap;              // 00
    std::size_t                                   length;            // 18
    char                                          inlineText[Room];  // 20
};

// A value converted to text.
class ValueText : public FixedString<0x708>
{
public:
    explicit ValueText(std::uint32_t a_value);  // callee at 0x12fffb0
    explicit ValueText(const char* a_value);    // callee at 0x1300150
    explicit ValueText(std::int64_t a_value);   // callee at 0x1300380
    explicit ValueText(std::uint64_t a_value);  // callee at 0x13003d0
    explicit ValueText(bool a_value);           // callee at 0x1300420
};
static_assert(sizeof(ValueText) == 0x728, "ValueText size");

// An id as text. The text is made as a ValueText and then taken over.
struct IdText
{
    explicit IdText(std::uint64_t a_id) : text()
    {
        text.Assign(ValueText(a_id));
    }

    FixedString<0x708> text;
};

// The game session that a request is sent for. Partial view: only the functions that the requests call.
// The requests use the pointer to it without a null test.
class Session
{
public:
    std::int32_t  GetLanguage();               // callee at 0x13054e0
    std::uint32_t GetSecondLanguage1305850();  // callee at 0x1305850
    std::uint32_t GetCountry();                // callee at 0x13052c0, 0 when it is not known
    const char*   GetToken();                  // callee at 0x1305590
    std::uint64_t GetUnk1305380();             // callee at 0x1305380
};

// Something that the whole program shares and that knows the platform. Partial view: only the functions that the requests call.
class GameState12fc810
{
public:
    std::uint32_t GetPlatform12fc9a0();  // callee at 0x12fc9a0
    std::uint8_t  GetUnk1C5();           // callee at 0x12fe180
};

GameState12fc810* GetGameState12fc810();  // callee at 0x12fc810

bool        IsEmpty128eed0(const char* a_text);           // callee at 0x128eed0, says so for a null pointer too
const char* GetPlatformName(std::uint64_t a_platform);    // callee at 0x13d2850
const char* GetServiceName(std::int32_t a_service);       // callee at 0x1318980, the name of a service outside the game
const char* GetLanguageName(std::int32_t a_language);     // callee at 0x128f360
const char* GetCountryName(std::uint32_t a_country);      // callee at 0x1317430

// Tells whether there is a text and it is not empty.
inline bool HasText(const char* a_text)
{
    return a_text && strnlen(a_text, SIZE_MAX) > 0;
}

// A value that may be missing.
template <class Value>
struct OptionalValue
{
    Value value;     // 00
    bool  hasValue;  // sizeof(Value)
};

// A yes or no that may be missing. Unlike OptionalValue it forgets the value when it is destroyed.
struct OptionalFlag
{
    // Starts without a value.
    OptionalFlag() :
        hasValue(false)
    {
    }

    // Takes the value over when there is one.
    OptionalFlag(const OptionalFlag& a_other) :
        hasValue(a_other.hasValue)
    {
        if (a_other.hasValue) {
            value = a_other.value;
        }
    }

    ~OptionalFlag()
    {
        if (hasValue) {
            hasValue = false;
        }
    }

    bool value;     // 00
    bool hasValue;  // 01
};

// A number or a text written with a printf format.
struct FormattedText1355310
{
    explicit FormattedText1355310(const char* a_format, ...);  // callee at 0x1355310

    std::uint64_t unk00;       // 00
    std::size_t   length;      // 08
    char          text[0x20];  // 10
};
static_assert(sizeof(FormattedText1355310) == 0x30, "FormattedText1355310 size");

// The text in a reply that tells why the request failed.
struct ReplyError
{
    void Append(const char* a_text, std::size_t a_length);  // callee at 0x128baf0

    // Replaces the text.
    void Set(const char* a_text)
    {
        length = 0;
        text[0] = 0;
        Append(a_text, RecordUpdates::CountCharacters_128eb90(a_text));
    }

    std::uint64_t unk00;        // 000
    std::size_t   length;       // 008
    char          text[0x200];  // 010
};
static_assert(sizeof(ReplyError) == 0x210, "ReplyError size");

// guess: the service that answers; the base class looks up the first part of the address by this number.
constexpr std::uint32_t kServiceAccounts = 1;
constexpr std::uint32_t kService2 = 2;  // no path in these units tells what it is
constexpr std::uint32_t kServiceDevices = 4;
constexpr std::uint32_t kServiceEntitlements = 5;
constexpr std::uint32_t kServiceTelemetry = 6;
constexpr std::uint32_t kServiceFactors = 7;
constexpr std::uint32_t kServiceMods = 10;
constexpr std::uint32_t kServiceNotifications = 13;
constexpr std::uint32_t kServiceSessions = 16;
constexpr std::uint32_t kServiceStore = 19;

// guess: what is done to the path. Only the requests that pass 1 or 2 send a text.
constexpr std::uint32_t kMethodGet = 0;
constexpr std::uint32_t kMethodPost = 1;
constexpr std::uint32_t kMethodPut = 2;
constexpr std::uint32_t kMethodDelete = 3;

// guess: a short name for the kind of the request.
struct RequestLabel
{
    // Replaces the text, and warns when it does not fit.
    void Set(const char* a_text)
    {
        length = 0;
        text[0] = 0;
        Append(a_text, RecordUpdates::CountCharacters_128eb90(a_text));
    }

    void Append(const char* a_text, std::size_t a_length)
    {
        if (a_length) {
            GuardedLogEmitters3::Wrap1379df0(this, length + a_length <= kMaxLength, g_tooLongMessage);
            const std::size_t count = a_length < kMaxLength - length ? a_length : kMaxLength - length;
            CheckedCopy13b9020::Copy(text + length, count, a_text, count);
            length += count;
            text[length] = 0;
        }
    }

    static constexpr std::size_t kMaxLength = 0x1F;

    std::uint64_t unk00;                 // 00
    std::size_t   length;                // 08
    char          text[kMaxLength + 1];  // 10
};
static_assert(sizeof(RequestLabel) == 0x30, "RequestLabel size");

class WebRequestBase
{
public:
    // callee at 0x13d39a0. The path is a text; the accepted functions in the .cpp were recorded with void*, so the type stays.
    WebRequestBase(std::uint32_t a_service, void* a_path, std::uint32_t a_method, bool a_isSecure, bool a_canRetry);
    virtual ~WebRequestBase();  // callee at 0x13283c0

    void SetHeader(const wchar_t* a_name, const wchar_t* const& a_value);  // callee at 0x1349740
    void SetDefaultHeaders();                                              // callee at 0x13d4000
    void SetPlatformHeader();                                              // callee at 0x13d3e90
    void SetClientSessionHeader();                                         // callee at 0x13d3e40
    void SetSessionHeader13d3f00(std::shared_ptr<Session> a_session);      // callee at 0x13d3f00
    void SetLanguageHeader(std::shared_ptr<Session> a_session);            // callee at 0x13d40c0
    void SetContentType(const char* a_type);                               // callee at 0x13d4050
    void DoNothing13d4070();                                              // callee at 0x13d4070, does nothing in this build
    void SetDefaultHeaders13d3fc0(const char* a_value);                    // callee at 0x13d3fc0, does the same with a value of the caller
    void SetDefaultHeaders13d3de0();                                       // callee at 0x13d3de0
    void SetUnk13d70e0(std::uint64_t a_value);                             // callee at 0x13d70e0
    void SetSessionId(const char* a_sessionId);                            // callee at 0x13d4890

    // Sends the token of the session. guess: without a token the request fails, unless a_isOptional is set.
    void SetSession(std::shared_ptr<Session> a_session, bool a_isOptional);  // callee at 0x13d48b0

    // guess: two other ways to say who sends the request.
    void SetSession13d49e0(std::shared_ptr<Session> a_session, bool a_isOptional);  // callee at 0x13d49e0
    void SetSession13d4750(const char* a_sessionId, bool a_isOptional);             // callee at 0x13d4750

    // guess: keep the value of the field a_name out of logs.
    void HideRequestFieldValue(const char* a_name);   // callee at 0x13d4330
    void HideResponseFieldValue(const char* a_name);  // callee at 0x13d45f0

    std::uint32_t unk08;                 // 08
    bool          unk0C;                 // 0C
    std::uint64_t unk10[0x217B8 / 8];   // 10
    RequestLabel  label;                // 217C8
    std::uint64_t unk217F8[0x7C0 / 8];  // 217F8
};
static_assert(sizeof(WebRequestBase) == 0x21FB8, "the result follows the base");

// A list of up to 0x30 bytes in place. What it holds is not known; the merged RequestResult_12ffec0.h has its first two members.
struct WebRequestRows
{
    std::vector<std::uint8_t, HookAllocator1281c90<std::uint8_t>> heap;              // 00
    std::size_t                                                   count;             // 18
    std::uint8_t                                                  inlineRows[0x30];  // 20
};

// The text of the request, written as JSON. The name is older than that finding.
struct WebRequestResult
{
    WebRequestResult();                                     // callee at 0x12ffec0
    ~WebRequestResult();                                    // callee at 0x128b600

    // noexcept: the constructor at 0x13d7540 keeps no cleanup for the text it makes with the first and hands on with the second.
    explicit WebRequestResult(const char* a_text) noexcept;             // callee at 0x12ffe50, starts with a text written elsewhere
    WebRequestResult& operator=(WebRequestResult&& a_other) noexcept;  // callee at 0x1378d60, takes the text over

    void BeginObject();                                    // callee at 0x1301070
    void EndObject();                                      // callee at 0x13010b0
    void BeginNamedObject(const char* a_name);             // callee at 0x1300ff0
    void BeginArray(const char* a_name);                   // callee at 0x1300c80
    void EndArray();                                       // callee at 0x1300d40
    void BeginElement();                                   // callee at 0x1301190, starts an object inside an array
    void Add(const char* a_name, const char* a_value);     // callee at 0x128ab20
    void Add(const char* a_name, std::uint64_t a_value);   // callee at 0x134d630
    void Add(const char* a_name, bool a_value);            // callee at 0x1327bf0
    void Add(const char* a_name, std::int32_t a_value);    // callee at 0x1327ae0
    void AddElement(const char* a_value);                  // callee at 0x1327e90, adds a text to an array
    void AddRaw(const char* a_name, const char* a_value);  // callee at 0x13005f0, adds a_value without quotes

    // The three steps of adding one value.
    void Separate();                  // callee at 0x13006c0
    void AddName(const char* a_name);  // callee at 0x13005b0
    void Append(const char* a_text);   // callee at 0x128b8d0

    // Adds a value that has to be turned into text first.
    template <class Value>
    void AddValue(const char* a_name, Value a_value)
    {
        Separate();
        AddName(a_name);
        Append(ValueText(a_value).Get());
    }

    // Adds an id.
    void AddId(const char* a_name, std::uint64_t a_id)
    {
        Separate();
        AddName(a_name);
        Append(IdText(a_id).text.Get());
    }

    FixedString<0x1000> text;     // 0000
    WebRequestRows      unk1020;  // 1020
};
static_assert(offsetof(WebRequestResult, unk1020) == 0x1020, "WebRequestResult::unk1020 offset");
static_assert(sizeof(WebRequestResult) == 0x1070, "WebRequestResult size");

// Who hears about a reply; it can only be handed on.
template <class Reply>
struct RequestCallback
{
    RequestCallback(RequestCallback&& a_other) : target(a_other.target), context(a_other.context)
    {
        a_other.target = nullptr;
        a_other.context = nullptr;
    }

    ~RequestCallback();  // declared only; the addresses are in the .cpp

    Reply* target;  // 00
    void* context;  // 08
};

// The error for a request with a value missing or out of range.
constexpr std::uint64_t kInvalidRequest = 0x1000000000001;

// A request that accepts one type of content.
template <class Reply>
class WebRequest : public WebRequestBase
{
public:
    // Compared in the .cpp, with the type of the path that was recorded there.
    WebRequest(std::uint32_t a_service, void* a_path, std::uint32_t a_method, RequestCallback<Reply>&& a_callback, bool a_isSecure,
        bool a_canRetry);

    // The same constructor with the type that the path has. The requests that derive from this class use it.
    WebRequest(std::uint32_t a_service, const char* a_path, std::uint32_t a_method, RequestCallback<Reply>&& a_callback, bool a_isSecure,
        bool a_canRetry);

    ~WebRequest() override;

    void Prepare();

    // Marks the request as one that cannot be sent, and tells why unless the reply already does. The reply is read without a null test.
    void Reject(const char* a_reason)
    {
        unk23038 = kInvalidRequest;
        if (callback.target->error.length == 0) {
            callback.target->error.Set(a_reason);
        }
    }

    WebRequestResult       result;    // 21FB8
    RequestCallback<Reply> callback;  // 23028
    std::uint64_t          unk23038;  // 23038; guess: why the request cannot be sent, 0 when it can
};

template <class Reply>
WebRequest<Reply>::WebRequest(std::uint32_t a_service, void* a_path, std::uint32_t a_method, RequestCallback<Reply>&& a_callback, bool a_isSecure,
    bool a_canRetry) :
    WebRequestBase(a_service, a_path, a_method, a_isSecure, a_canRetry),
    callback(static_cast<RequestCallback<Reply>&&>(a_callback)),
    unk23038(0)
{
    Prepare();
    SetHeader(g_acceptHeader, g_acceptedType);
}

template <class Reply>
WebRequest<Reply>::WebRequest(std::uint32_t a_service, const char* a_path, std::uint32_t a_method, RequestCallback<Reply>&& a_callback, bool a_isSecure,
    bool a_canRetry) :
    WebRequestBase(a_service, const_cast<char*>(a_path), a_method, a_isSecure, a_canRetry),
    callback(static_cast<RequestCallback<Reply>&&>(a_callback)),
    unk23038(0)
{
    Prepare();
    SetHeader(g_acceptHeader, g_acceptedType);
}

struct Reply1353b50;
struct Reply1356040;
struct Reply1357580;
struct Reply13598f0;
struct Reply135b200;
struct Reply1362720;
struct Reply1363320;
struct Reply13642a0;
struct Reply1367130;
struct Reply1368430;
struct Reply1368ec0;
struct Reply1369d00;
struct Reply137f7f0;
struct Reply139d050;
struct Reply139f230;
struct Reply13cd7c0;
struct Reply14241f0;
struct Reply143d090;
