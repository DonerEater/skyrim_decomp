// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the merged headers that are included; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; MakeRequest and NewRequest follow the merged template of the same name in unmapped/support/FreeFunction_12e1aa0.h
// Adapted bodies: MakeRequest and NewRequest, from MakeRequest in unmapped/support/FreeFunction_12e1aa0.h (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_e_f4.cpp:256 resembles IsEmpty (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// ModsRequest, MakeRequest, NewRequest, LogError, IsEmpty, CheckPlatforms_12e9ed0, kErrorLevel, kInvalidArgument, kDefaultLanguage, gText_1ae3af8, gText_1ae3b10, gText_1ae3b40: GUESS(low) STANDIN
// ServiceRequestBase, bnet::UniquePtr, FixedList, Function128c360, Function128c380, Function128c1a0, Owner128c340, Obj12d7c70, Obj12d7cb0, gLogChannel_20d5040: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "Buffer126dff0.h"
#include "FixedList.h"
#include "FreeFunction_1258680.h"
#include "FreeFunction_128c380.h"
#include "FreeFunction_12e1aa0.h"
#include "Obj12d7c70.h"
#include "Obj12d7cb0.h"

// The part that all requests for mods share. guess: the merged ServiceRequest class template, whose Response is not known for
// most of them, so its members are not shown here.
class ModsRequest : public ServiceRequestBase
{
public:
    ~ModsRequest() override;                              // 00
    void        SetResponseText(const char* a_text) override;     // 06
    void        SetResponseUnk78(std::int64_t a_value) override;  // 08
    const char* GetBody() const override;                         // 09
    std::size_t GetBodyLength() const override;                   // 0A

    std::uint8_t unk21FB8[0x1088];  // 21FB8
};
static_assert(sizeof(ModsRequest) == 0x23040, "ModsRequest size");

// Makes a request in memory from the library's hook. The function that deletes it goes with it.
template <class Request, class Params, class Callback>
bnet::UniquePtr<Request> MakeRequest(int a_language, const Params& a_params, bnet::UniquePtr<Callback>&& a_callback, void (*a_release)(void*))
{
    void* memory = gGlobalAllocFn(sizeof(Request));
    return bnet::UniquePtr<Request>(new (memory) Request(a_language, a_params, std::move(a_callback)), a_release);
}

// The same without the function that deletes the request, for callers that hand both to a pointer to the base class.
template <class Request, class Params, class Callback>
Request* NewRequest(const Params& a_params, bnet::UniquePtr<Callback>&& a_callback)
{
    void* memory = gGlobalAllocFn(sizeof(Request));
    return new (memory) Request(a_params, std::move(a_callback));
}

// The language of a request that names none.
constexpr int kDefaultLanguage = 17;

// The result of a request with an argument that is not allowed.
constexpr std::uint64_t kInvalidArgument = 0x1000000000001;

// The level of the messages below.
constexpr int kErrorLevel = 4;

// Reports an error to the two logs that are open for the channel. The image expands it at every use, also where a function
// has it twice, so it was a macro or forced; a function is easier to read.
__forceinline void LogError(const char* a_message)
{
    if (!Function128c360(gLogChannel_20d5040, kErrorLevel)) {
        if (Function128c380() && static_cast<int>(Owner128c340::Function128c340(gLogChannel_20d5040)) <= kErrorLevel) {
            Obj12d7c70::Function12d7c70(kErrorLevel, a_message);
        }
        if (Function128c1a0(kErrorLevel, gLogChannel_20d5040)) {
            Obj12d7cb0::Function12d7cb0(kErrorLevel, a_message);
        }
    }
}

// Tells whether a text is missing or empty.
inline bool IsEmpty(const char* a_text)
{
    return !a_text || !*a_text;
}

// Returns zero when all platforms of the list are known, and an error otherwise. The list is passed by value.
std::uint64_t CheckPlatforms_12e9ed0(FixedList<Buffer126dff0, std::uint64_t, 9> a_platforms);  // callee at 0x12e9ed0

// Messages for the log; the texts are not reproduced.
extern const char gText_1ae3af8[];  // the language is not valid
extern const char gText_1ae3b10[];  // a platform is not valid
extern const char gText_1ae3b40[];  // the id is missing
