// Source exposure: mixed (CrashLogger PDB names and layouts; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the growable array it calls is adapted in the header; names as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd48740 GFxMovieRoot::GetMouseState
// 0xcf4c80 GFxMovieRoot::CreateString
// 0xcf42d0 GFxMovieRoot::CreateArray
// 0xcf4d20 GFxMovieRoot::CreateStringW
// 0xd4ff00 GFxMovieRoot::RemovePrePassCharacter
// 0xd52400 GFxMovieRoot::SetPause
// 0xd52310 GFxMovieRoot::SetModalClip
// 0xd49780 GFxMovieRoot::GetVariableArraySize
// 0xd49900 GFxMovieRoot::GotoLabeledFrame
// 0xd4b070 GFxMovieRoot::Invoke
// 0xd4b430 GFxMovieRoot::InvokeArgs
// Adapted bodies: none in this file; the header states the adapted array bodies (CommonLibSSE-NG, MIT).
#include "GFxMovieRoot.h"
#include <cstdarg>

// Returns normalized mouse coordinates and button mask for mouseIndex.
void GFxMovieRoot::GetMouseState(std::uint32_t mouseIndex, float* x, float* y, std::uint32_t* buttons)
{
    if (mouseIndex < mouseStateCount) {
        GPointF pos = mouseStates[mouseIndex].GetLastPosition();
        pos.x = (TwipsToPixels(pos.x) - viewportX) / viewportWidth;
        pos.y = (TwipsToPixels(pos.y) - viewportY) / viewportHeight;
        if (x) {
            *x = pos.x;
        }
        if (y) {
            *y = pos.y;
        }
        if (buttons) {
            *buttons = mouseStates[mouseIndex].GetButtonsState();
        }
    }
}

// Creates a managed UTF-8 string value.
void GFxMovieRoot::CreateString(GFxValue* value, const char* str)
{
    GASGlobalContext* ctx = pContext->GetContext();
    GASString text(ctx->global->GetStringManager()->CreateStringNode(str));
    ConvertValue(ctx, GASValue(text), value);
}

// Creates a managed ActionScript array value.
void GFxMovieRoot::CreateArray(GFxValue* value)
{
    GASGlobalContext* ctx = pContext->GetContext();
    GASArrayPtr arr(CreateArrayObject(ctx, ctx->global->GetArrayProto(), ctx->global->gc, 0, -1));
    ConvertValue(ctx, GASValue(arr), value);
}

// Creates a managed wide string value.
void GFxMovieRoot::CreateStringW(GFxValue* value, const void* wstr)
{
    GASGlobalContext* ctx = pContext->GetContext();
    GASString text(ctx->global->GetStringManager()->CreateStringNodeW(wstr));
    if (TestBit(value->type, 6)) {
        value->ClearValue();
    }
    value->type = 0x85;
    ConvertValue(ctx, GASValue(text), value);
}

// Removes ch from the pre-pass character list if present.
void GFxMovieRoot::RemovePrePassCharacter(void* ch)
{
    for (std::size_t i = 0; i < prePassChars.GetSize(); ++i) {
        if (prePassChars[i] == ch) {
            prePassChars.RemoveAt(i);
            return;
        }
    }
}

// Updates the paused flag, adjusts pause timing, and notifies listeners.
void GFxMovieRoot::SetPause(bool pause)
{
    if (TestBit(flags, 20)) {
        if (pause) {
            return;
        }
        flags &= ~(1U << 20);
    } else {
        if (!pause) {
            return;
        }
        flags |= (1U << 20);
    }

    std::uint64_t nowMs = GetTimerTicks() / 1000;
    if (pause) {
        pauseStartTime = nowMs;
    } else {
        pausedTime += nowMs - pauseStartTime;
    }

    GFxPauseListener* node = pPauseList;
    while (node != nullptr) {
        GFxPauseListener* next = node->next;
        node->OnPause(pause);
        node = next;
    }
}

// Sets or clears the modal clip handle for the controller's focus group.
void GFxMovieRoot::SetModalClip(GFxASCharacter* clip, std::uint32_t controllerIdx)
{
    GFxFocusGroupDescr& group = focusGroups[controllerGroups[controllerIdx]];
    if (!clip) {
        GFxCharacterHandle* old = group.modalClip;
        if (old) {
            --old->refCount;
            if (old->refCount <= 0) {
                old->~GFxCharacterHandle();
                gGlobalHeap->Free(old);
            }
        }
        group.modalClip = nullptr;
        return;
    }

    GFxCharacterHandle* handle = clip->handle;
    if (!handle) {
        handle = clip->CreateHandle();
    }
    if (handle) {
        ++handle->refCount;
    }
    GFxCharacterHandle* old = group.modalClip;
    if (old) {
        --old->refCount;
        if (old->refCount <= 0) {
            old->~GFxCharacterHandle();
            gGlobalHeap->Free(old);
        }
    }
    group.modalClip = handle;
}

// Returns the element count of an ActionScript array variable by path.
std::uint32_t GFxMovieRoot::GetVariableArraySize(const char* path)
{
    if (!pContext) {
        return 0;
    }
    GASGlobalContext* ctx = pContext->GetContext();
    GASString pathStr(ctx->global->stringManager->CreateStringNode(path));

    GASValue val;
    std::uint32_t count = 0;
    if (ctx->FindVariable(&pathStr, &val, nullptr, nullptr, nullptr, 0) && val.type == 6) {
        GASObject* obj = val.ToObject(ctx);
        if (obj && obj->iface.GetObjectType() == 7) {
            count = obj->arraySize;
        }
    }
    return count;
}

// Advances the root timeline to the labeled frame plus offset.
bool GFxMovieRoot::GotoLabeledFrame(const char* label, std::int32_t offset)
{
    if (!pContext) {
        return false;
    }
    std::uint32_t frame = 0xFFFFFFFFU;
    if (movieDef->data->playlist->GetLabeledFrame(label, &frame, false)) {
        GotoFrame(frame + offset);
        return true;
    }
    GFxLog* log = logBase.GetLog(4);
    if (log) {
        log->Release();
        log = logBase.GetLog(4);
        log->inner.LogMessage(gLogGotoLabeledFrameFmt, label);
        if (log) {
            log->Release();
        }
    }
    return false;
}

// Invokes a script method using a format string and variadic arguments.
bool GFxMovieRoot::Invoke(const char* methodName, void* result, const char* fmt, ...)
{
    if (!pContext) {
        return false;
    }
    std::va_list args;
    va_start(args, fmt);
    GASValue retVal;
    bool ok;
    void* target;
    if (pModal && (target = FindInvokeTarget(methodName)) != nullptr) {
        ok = InvokeInternal(methodName, target, &retVal, fmt, args);
    } else {
        ok = pContext->InvokeHelper(methodName, &retVal, fmt, args);
    }
    if (ok && result) {
        ConvertValue(pContext->GetContext(), retVal, result);
    }
    va_end(args);
    return ok;
}

// Invokes a script method using a format string and va_list arguments.
bool GFxMovieRoot::InvokeArgs(const char* methodName, void* result, const char* fmt, void* args)
{
    if (pContext) {
        GASValue retVal;
        bool ok;
        void* target;
        if (pModal && (target = FindInvokeTarget(methodName)) != nullptr) {
            ok = InvokeInternal(methodName, target, &retVal, fmt, args);
        } else {
            ok = pContext->InvokeHelper(methodName, &retVal, fmt, args);
        }
        if (ok && result) {
            ConvertValue(pContext->GetContext(), retVal, result);
        }
        return ok;
    }
    return false;
}
