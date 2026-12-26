// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies, all MIT and treated as adapted: CollectedPtr::~CollectedPtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77.
// 0xd67a50 GASArrayProto::concat
// 0xd67b60 GASArrayProto::join
// 0xd67cc0 GASArrayProto::pop
// 0xd67e10 GASArrayProto::reverse
// 0xd67eb0 GASArrayProto::shift
// 0xd693f0 GASArrayProto::toString
// 0xd69550 GASArrayProto::unshift
// 0xd69610 GASArrayProto::valueOf
// CI hash: 0xd67a50 ?concat@GASArrayProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd67b60 ?join@GASArrayProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd67cc0 ?pop@GASArrayProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd67e10 ?reverse@GASArrayProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd67eb0 ?shift@GASArrayProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd693f0 ?toString@GASArrayProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd69550 ?unshift@GASArrayProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd69610 ?valueOf@GASArrayProto@@SAXAEBVGASFnCall@@@Z
#include "GASArrayProto_d67a50.h"

#include <utility>

// Returns a new array with the elements of this array followed by the arguments.
void GASArrayProto::concat(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Array)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2caa4);
        return;
    }

    GASArrayObject* array = static_cast<GASArrayObject*>(a_call.thisPtr);
    array->unk94 = 0;
    GASGlobalContext* global = a_call.env->stringContext.globalContext;
    GASObject* globalObject = global->globalObject;
    CollectedPtr<GASArrayObject> joined(static_cast<GASArrayObject*>(a_call.env->NewObject_d2c5e0(globalObject, global->GetBuiltin(GASGlobalContext::kArrayName))));
    if (joined.get()) {
        {
            GASValue self(array);
            joined->Append_d6ba50(a_call.env, self);
        }
        for (std::int32_t i = 0; i < a_call.argCount; ++i) {
            joined->Append_d6ba50(a_call.env, a_call.Arg(i));
        }
    }
    a_call.result->SetAsObject_d0d6d0(joined.get());
}

// Returns the elements as one text; the argument is put between them, or the default separator without an argument.
void GASArrayProto::join(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Array)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2caa4);
        return;
    }

    GASArrayObject* array = static_cast<GASArrayObject*>(a_call.thisPtr);
    StringBuffer text(a_call.env->stringContext.globalContext->heap);
    array->unk94 = 0;
    if (a_call.argCount == 0) {
        array->Join_d6c910(a_call.env, &text, Text_17fca00);
    } else {
        ASConstString separator = a_call.Arg(0).ToString(a_call.env);
        array->Join_d6c910(a_call.env, &text, separator.node->text);
    }
    a_call.result->SetString(a_call.env->stringContext.CreateString(text.GetText(), text.GetLength()));
}

// Removes the last element and returns it; an empty array gives undefined.
void GASArrayProto::pop(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Array)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2caa4);
        return;
    }

    GASArrayObject* array = static_cast<GASArrayObject*>(a_call.thisPtr);
    array->unk94 = 0;
    const std::int32_t count = array->GetCount();
    if (count != 0) {
        a_call.result->SetFrom(array->elements[count - 1]);
        array->RemoveLast();
    } else {
        a_call.result->SetUndefined();
    }
}

// Turns the order of the elements around and returns the same array.
void GASArrayProto::reverse(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Array)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2caa4);
        return;
    }

    GASArrayObject* array = static_cast<GASArrayObject*>(a_call.thisPtr);
    array->unk94 = 0;
    for (std::int32_t first = 0, last = array->GetCount() - 1; first < last; ++first, --last) {
        std::swap(array->elements[first], array->elements[last]);
    }
    a_call.result->SetAsObject_d0d6d0(array);
}

// Removes the first element and returns it; an empty array gives undefined.
void GASArrayProto::shift(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Array)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2caa4);
        return;
    }

    GASArrayObject* array = static_cast<GASArrayObject*>(a_call.thisPtr);
    if (array->GetCount() == 0) {
        a_call.result->SetUndefined();
        return;
    }

    array->unk94 = 0;
    a_call.result->SetFrom(array->elements[0]);
    array->RemoveFirst();
}

// Returns the elements as one text with the default separator between them. An array that holds itself gives an error message and an empty text once the calls are nested too deep.
void GASArrayProto::toString(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Array)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2caa4);
        return;
    }

    GASArrayObject* array = static_cast<GASArrayObject*>(a_call.thisPtr);
    ArrayOpenCall openCall(array);
    if (array->openCalls >= GASArrayObject::kMaxOpenCalls) {
        array->logOwner->log.LogScriptError_d0a640(Text_1a2ca80);
        GASGlobalContext* global = a_call.env->stringContext.globalContext;
        a_call.result->SetString(global->GetBuiltin(GASGlobalContext::kEmpty));
    } else {
        StringBuffer text(a_call.env->stringContext.globalContext->heap);
        array->Join_d6c910(a_call.env, &text, Text_17fca00);
        a_call.result->SetString(a_call.env->stringContext.CreateString(text.GetText(), text.GetLength()));
    }
}

// Puts the arguments in front of the elements and returns the new number of elements.
void GASArrayProto::unshift(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Array)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2caa4);
        return;
    }

    GASArrayObject* array = static_cast<GASArrayObject*>(a_call.thisPtr);
    array->unk94 = 0;
    if (a_call.argCount > 0) {
        array->InsertEmpty_d6c840(0, a_call.argCount);
        for (std::int32_t i = 0; i < a_call.argCount; ++i) {
            array->SetElement_d6d860(i, a_call.Arg(i));
        }
    }
    const std::size_t count = array->elementCount;
    a_call.result->SetInteger(static_cast<std::int32_t>(count));
}

// Returns the elements as one text with the default separator between them. An array that holds itself gives an error message and an empty text once the calls are nested too deep.
void GASArrayProto::valueOf(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Array)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2caa4);
        return;
    }

    GASArrayObject* array = static_cast<GASArrayObject*>(a_call.thisPtr);
    ArrayOpenCall openCall(array);
    if (array->openCalls >= GASArrayObject::kMaxOpenCalls) {
        array->logOwner->log.LogScriptError_d0a640(Text_1a2ca80);
        GASGlobalContext* global = a_call.env->stringContext.globalContext;
        a_call.result->SetString(global->GetBuiltin(GASGlobalContext::kEmpty));
    } else {
        StringBuffer text(a_call.env->stringContext.globalContext->heap);
        array->Join_d6c910(a_call.env, &text, Text_17fca00);
        a_call.result->SetString(a_call.env->stringContext.CreateString(text.GetText(), text.GetLength()));
    }
}
