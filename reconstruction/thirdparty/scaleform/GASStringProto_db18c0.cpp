// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies, all MIT and treated as adapted: CollectedPtr::~CollectedPtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77.
// 0xdb18c0 GASStringProto::charAt
// 0xdb1ad0 GASStringProto::concat
// 0xdb2100 GASStringProto::localeCompare
// 0xdb2240 GASStringProto::slice
// 0xdb23a0 GASStringProto::split
// 0xdb2510 GASStringProto::substr
// 0xdb2640 GASStringProto::substring
// CI hash: 0xdb18c0 ?charAt@GASStringProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdb1ad0 ?concat@GASStringProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdb2100 ?localeCompare@GASStringProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdb2240 ?slice@GASStringProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdb23a0 ?split@GASStringProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdb2510 ?substr@GASStringProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdb2640 ?substring@GASStringProto@@SAXAEBVGASFnCall@@@Z
#include "GASStringProto_db18c0.h"

#include <utility>

// Returns the character at the place of the argument as a text, or an empty text outside the string.
void GASStringProto::charAt(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_String)) {
        a_call.ThisPtrError_d0dd80(g_className_183dd78);
        return;
    }

    const ASConstString& text = static_cast<GASStringObject*>(a_call.thisPtr)->value;
    ASConstString character(a_call.env->stringContext.GetBuiltin(GASGlobalContext::kEmpty));
    const std::int32_t place = static_cast<std::int32_t>(a_call.Arg(0).ToNumber_d0e090(a_call.env));
    if (place >= 0 && place < static_cast<std::int32_t>(text.GetLength_d0a470())) {
        character = character.AppendChar_d09a50(text.GetCharAt_d0a410(place));
    }
    a_call.result->SetString(character);
}

// Returns the string followed by the texts of all arguments.
void GASStringProto::concat(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_String)) {
        a_call.ThisPtrError_d0dd80(g_className_183dd78);
        return;
    }

    GASStringObject* object = static_cast<GASStringObject*>(a_call.thisPtr);
    StringBuffer joined(object->value.node->text, object->value.node->length, g_globalHeap3275ae0);
    for (std::int32_t i = 0; i < a_call.argCount; ++i) {
        ASConstString part = a_call.Arg(i).ToString(a_call.env);
        joined.AppendText_cfdf30(part.node->text);
    }
    a_call.result->SetString(a_call.env->stringContext.CreateString(joined.GetText(), joined.GetLength()));
}

// Compares the string with the first argument in the order of the user's language. A true second argument ignores the case. The result is undefined without an argument or when the extensions are off.
void GASStringProto::localeCompare(const GASFnCall& a_call)
{
    a_call.result->SetUndefined();
    if (a_call.env->stringContext.globalContext->extensions != GASGlobalContext::kExtensionsOn) {
        return;
    }
    if (!a_call.CheckThisPtr_d0c840(kObjectType_String)) {
        a_call.ThisPtrError_d0dd80(g_className_183dd78);
        return;
    }

    GASStringObject* object = static_cast<GASStringObject*>(a_call.thisPtr);
    if (a_call.argCount < 1) {
        return;
    }

    ASConstString other = a_call.Arg(0).ToString(a_call.env);
    bool caseSensitive = true;
    if (a_call.argCount >= 2) {
        caseSensitive = !a_call.Arg(1).ToBool_d0dde0(a_call.env);
    }
    const char* otherText = other.node->text;
    a_call.result->SetAsNumber_d2e430(object->value.CompareLocale_d0a4e0(otherText, other.GetLength_d0a470(), caseSensitive));
}

// Returns the part from the first argument up to, but without, the second one. Negative places count from the end; an end before the start gives an empty text.
void GASStringProto::slice(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_String)) {
        a_call.ThisPtrError_d0dd80(g_className_183dd78);
        return;
    }

    GASStringObject* object = static_cast<GASStringObject*>(a_call.thisPtr);
    std::int32_t start = 0;
    std::int32_t count = kToTheEnd;
    if (a_call.argCount >= 1) {
        start = static_cast<std::int32_t>(a_call.Arg(0).ToNumber_d0e090(a_call.env));
        if (start < 0) {
            start += object->value.GetLength_d0a470();
        }
    }
    if (a_call.argCount >= 2) {
        std::int32_t end = static_cast<std::int32_t>(a_call.Arg(1).ToNumber_d0e090(a_call.env));
        if (end < 0) {
            end += object->value.GetLength_d0a470();
        }
        if (end < start) {
            a_call.result->SetString(a_call.env->stringContext.GetBuiltin(GASGlobalContext::kEmpty));
            return;
        }
        count = end - start;
    }
    a_call.result->SetString(Substring_db40d0(object->value, start, count));
}

// Returns an array with the parts of the string between the places where the first argument occurs. The second argument limits the number of parts.
void GASStringProto::split(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_String)) {
        a_call.ThisPtrError_d0dd80(g_className_183dd78);
        return;
    }

    GASStringObject* object = static_cast<GASStringObject*>(a_call.thisPtr);
    ASConstString delimiter(a_call.env->stringContext.GetBuiltin(GASGlobalContext::kEmpty));
    const char* delimiterText = nullptr;
    if (a_call.argCount >= 1) {
        delimiter = a_call.Arg(0).ToString(a_call.env);
        delimiterText = delimiter.node->text;
    }
    std::int32_t limit = kNoLimit;
    if (a_call.argCount >= 2) {
        limit = static_cast<std::int32_t>(a_call.Arg(1).ToNumber_d0e090(a_call.env));
        if (limit < 0) {
            limit = 0;
        }
    }
    {
        GASObject* list;
        Split_db3d00(&list, a_call.env, object->value, delimiterText, limit);
        CollectedPtr<GASObject> parts(list);
        a_call.result->SetAsObject_d0d6d0(parts.get());
    }
}

// Returns the part that starts at the first argument and is at most as long as the second one. A negative start counts from the end; a negative length counts as 0.
void GASStringProto::substr(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_String)) {
        a_call.ThisPtrError_d0dd80(g_className_183dd78);
        return;
    }

    GASStringObject* object = static_cast<GASStringObject*>(a_call.thisPtr);
    std::int32_t start = 0;
    std::int32_t count = kToTheEnd;
    if (a_call.argCount >= 1) {
        start = static_cast<std::int32_t>(a_call.Arg(0).ToNumber_d0e090(a_call.env));
        if (start < 0) {
            start += object->value.GetLength_d0a470();
        }
    }
    if (a_call.argCount >= 2) {
        count = static_cast<std::int32_t>(a_call.Arg(1).ToNumber_d0e090(a_call.env));
        if (count < 0) {
            count = 0;
        }
    }
    a_call.result->SetString(Substring_db40d0(object->value, start, count));
}

// Returns the part between the two places of the arguments, which may come in any order. The text is empty when the larger place comes first and lies behind the string.
void GASStringProto::substring(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_String)) {
        a_call.ThisPtrError_d0dd80(g_className_183dd78);
        return;
    }

    GASStringObject* object = static_cast<GASStringObject*>(a_call.thisPtr);
    std::int32_t start = 0;
    std::int32_t count = kToTheEnd;
    if (a_call.argCount >= 1) {
        start = static_cast<std::int32_t>(a_call.Arg(0).ToNumber_d0e090(a_call.env));
    }
    if (a_call.argCount >= 2) {
        std::int32_t end = static_cast<std::int32_t>(a_call.Arg(1).ToNumber_d0e090(a_call.env));
        if (end < start) {
            if (start >= static_cast<std::int32_t>(object->value.GetLength_d0a470())) {
                a_call.result->SetAsString_d2e4b0(a_call.env->stringContext.GetBuiltin(GASGlobalContext::kEmpty));
                return;
            }
            std::swap(start, end);
        }
        if (start < 0) {
            start = 0;
        }
        count = end - start;
    }
    a_call.result->SetString(Substring_db40d0(object->value, start, count));
}
