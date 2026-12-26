// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies, all MIT and treated as adapted: GString::~GString and GString::DataDesc::Release, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:84 and src/RE/G/GString.cpp:24.
// 0xdcf100 GASTextSnapshotProto::getSelected
// 0xdcf210 GASTextSnapshotProto::getSelectedText
// 0xdcf330 GASTextSnapshotProto::getText
// 0xdcf680 GASTextSnapshotProto::hitTestTextNearPos
// 0xdcf7a0 GASTextSnapshotProto::setSelectColor
// CI hash: 0xdcf100 ?getSelected@GASTextSnapshotProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdcf210 ?getSelectedText@GASTextSnapshotProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdcf330 ?getText@GASTextSnapshotProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdcf680 ?hitTestTextNearPos@GASTextSnapshotProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdcf7a0 ?setSelectColor@GASTextSnapshotProto@@SAXAEBVGASFnCall@@@Z
#include "GASTextSnapshotProto_dcef20.h"

// Returns whether a character of the range of the arguments is selected. The range holds at least one character.
void GASTextSnapshotProto::getSelected(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_TextSnapshot)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d648);
        return;
    }

    GASTextSnapshotObject* object = static_cast<GASTextSnapshotObject*>(a_call.thisPtr);
    if (object && a_call.argCount >= 1) {
        const std::uint32_t start = a_call.Arg(0).ToUInt32_d0eff0(a_call.env);
        std::uint32_t end = a_call.argCount > 1 ? a_call.Arg(1).ToUInt32_d0eff0(a_call.env) : object->text.GetCharCount_e09260();
        if (end <= start) {
            end = start + 1;
        }
        a_call.result->SetBoolean(object->text.IsSelected_e099b0(start, end));
    }
}

// Returns the selected characters. The argument tells whether line ends are included.
void GASTextSnapshotProto::getSelectedText(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_TextSnapshot)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d648);
        return;
    }

    GASTextSnapshotObject* object = static_cast<GASTextSnapshotObject*>(a_call.thisPtr);
    if (!object) {
        return;
    }

    const bool includeLineEnds = a_call.argCount > 0 ? a_call.Arg(0).ToBool_d0dde0(a_call.env) : false;
    const GString text = object->text.GetSelectedText_e093e0(includeLineEnds);
    GASStringManager* manager = a_call.env->stringContext.globalContext->stringManager;
    a_call.result->SetString(manager->CreateString(text.GetText(), text.GetSize()));
}

// Returns the characters of the range of the arguments. The third one tells whether line ends are included.
void GASTextSnapshotProto::getText(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_TextSnapshot)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d648);
        return;
    }

    GASTextSnapshotObject* object = static_cast<GASTextSnapshotObject*>(a_call.thisPtr);
    if (!object || a_call.argCount < 2) {
        return;
    }

    const std::uint32_t start = a_call.Arg(0).ToUInt32_d0eff0(a_call.env);
    std::uint32_t end = a_call.Arg(1).ToUInt32_d0eff0(a_call.env);
    const bool includeLineEnds = a_call.argCount < 3 ? false : a_call.Arg(2).ToBool_d0dde0(a_call.env);
    if (end <= start) {
        end = start + 1;
    }
    const GString text = object->text.GetSubString_e095a0(start, end, includeLineEnds);
    GASStringManager* manager = a_call.env->stringContext.globalContext->stringManager;
    a_call.result->SetString(manager->CreateString(text.GetText(), text.GetSize()));
}

// Returns the place of the character nearest to a point, or -1. The third argument is the largest distance in pixels.
void GASTextSnapshotProto::hitTestTextNearPos(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_TextSnapshot)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d648);
        return;
    }

    GASTextSnapshotObject* object = static_cast<GASTextSnapshotObject*>(a_call.thisPtr);
    if (object && a_call.argCount >= 2) {
        const float x = static_cast<float>(a_call.Arg(0).ToNumber_d0e090(a_call.env));
        const float y = static_cast<float>(a_call.Arg(1).ToNumber_d0e090(a_call.env));
        const float distance = a_call.argCount > 2 ? static_cast<float>(a_call.Arg(2).ToNumber_d0e090(a_call.env)) : 0.0f;
        const std::int32_t index = object->text.HitTest_e09640(x * kTwipsPerPixel, y * kTwipsPerPixel, distance * kTwipsPerPixel);
        a_call.result->SetAsNumber_d2e430(static_cast<double>(index));
    }
}

// Sets the color behind selected characters.
void GASTextSnapshotProto::setSelectColor(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_TextSnapshot)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d648);
        return;
    }

    GASTextSnapshotObject* object = static_cast<GASTextSnapshotObject*>(a_call.thisPtr);
    if (!object || a_call.argCount < 1) {
        return;
    }

    GColor color;
    color.colorData.raw = a_call.Arg(0).ToUInt32_d0eff0(a_call.env);
    color.colorData.channels.alpha = 0xFF;
    object->text.SetSelectColor_e0a5c0(color);
}
