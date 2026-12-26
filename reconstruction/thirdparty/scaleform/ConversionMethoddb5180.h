// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StringNodedb5180, ConversionEnvironmentdb5180, FunctionObjectdb5180, ConversionMethoddb5180, ConversionValuedb5180: GUESS(low) STANDIN; own views. The accepted GASFnCall_d0c840.h has the classes without these members. The accepted GASPrototypeBase.h has GASStringContext::version and GASStringNode::lowercase, but defines the same classes in another way, so the two cannot be included together
// StringNodedb5180::ResolveLowercase_d0aa20, ConversionEnvironmentdb5180::version, ConversionEnvironmentdb5180::kLastCaseInsensitive, ConversionEnvironmentdb5180::kToString, ConversionEnvironmentdb5180::kValueOf, ConversionEnvironmentdb5180::IsBuiltin, FunctionObjectdb5180::ObjectSlot06, FunctionObjectdb5180::ObjectSlot07, FunctionObjectdb5180::ObjectSlot08, FunctionObjectdb5180::ObjectSlot09, FunctionObjectdb5180::Invoke, ConversionMethoddb5180::kBorrowedScope, ConversionMethoddb5180::kBorrowedFunction, ConversionMethoddb5180::function, ConversionMethoddb5180::scope, ConversionMethoddb5180::flags, ConversionValuedb5180::ToFunction_d0df40, IsConversionNamedb5180, a_name, a_index, a_call, a_scope, a_methodName: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "GASFnCall_d0c840.h"

#include <cstddef>
#include <cstdint>

// An interned string; next is the link to its lower-case form, which is made on first use.
struct StringNodedb5180 : public GASStringNode
{
    // Interns the lower-case form of the text and stores the link to it.
    void ResolveLowercase_d0aa20();  // callee at 0xd0aa20
};

// The script environment together with the version of the movie.
class ConversionEnvironmentdb5180 : public GASEnvironment
{
public:
    static constexpr std::uint8_t kLastCaseInsensitive = 6;

    // guess: the names of the two strings at 0x2C0 and 0x2C8 of the shared state.
    static constexpr GASGlobalContext::BuiltinIndex kToString = static_cast<GASGlobalContext::BuiltinIndex>(86);
    static constexpr GASGlobalContext::BuiltinIndex kValueOf = static_cast<GASGlobalContext::BuiltinIndex>(87);

    // Whether a_name is one of the built-in names. Upper and lower case differ in the later versions only.
    bool IsBuiltin(const ASConstString& a_name, GASGlobalContext::BuiltinIndex a_index) const
    {
        const ASConstString& builtin = stringContext.GetBuiltin(a_index);
        if (version > kLastCaseInsensitive) {
            return builtin.node == a_name.node;
        }
        if (!a_name.node->next) {
            static_cast<StringNodedb5180*>(a_name.node)->ResolveLowercase_d0aa20();
        }
        return builtin.node->next == a_name.node->next;
    }

    std::uint8_t version;  // F8
};
static_assert(offsetof(ConversionEnvironmentdb5180, version) == 0xF8, "version offset");

// The script function with its scope, as the accepted BoundFunction, but its destructor clears both pointers.
class ConversionMethoddb5180
{
public:
    static constexpr std::uint8_t kBorrowedScope = 0x01;
    static constexpr std::uint8_t kBorrowedFunction = 0x02;

    ~ConversionMethoddb5180()
    {
        if (!(flags & kBorrowedFunction) && function) {
            function->Release();
        }
        function = nullptr;
        if (!(flags & kBorrowedScope) && scope) {
            scope->Release();
        }
        scope = nullptr;
    }

    GASObject* function;  // 00
    GASObject* scope;     // 08
    std::uint8_t flags;   // 10
};

// The script value with the conversion that gives such a function. It is GASValue::ToFunction_d0df40, whose accepted result type clears only one pointer.
class ConversionValuedb5180 : public GASValue
{
public:
    ConversionMethoddb5180 ToFunction_d0df40(GASEnvironment* a_env) const;  // callee at 0xd0df40
};

// The script function object up to the virtual function that runs it.
class FunctionObjectdb5180 : public GASObject
{
public:
    virtual void ObjectSlot06();
    virtual void ObjectSlot07();
    virtual void ObjectSlot08();
    virtual void ObjectSlot09();
    virtual void Invoke(const GASFnCall& a_call, GASObject* a_scope, const char* a_methodName);  // 0A
};

// Whether a_name is the name of one of the two conversions of a script value.
inline bool IsConversionNamedb5180(const GASFnCall& a_call, const ASConstString& a_name)
{
    return static_cast<ConversionEnvironmentdb5180*>(a_call.env)->IsBuiltin(a_name, ConversionEnvironmentdb5180::kToString) ||
           static_cast<ConversionEnvironmentdb5180*>(a_call.env)->IsBuiltin(a_name, ConversionEnvironmentdb5180::kValueOf);
}
