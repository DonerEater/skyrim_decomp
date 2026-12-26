// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling sources, sibling-build symbol names and community headers through the included headers).
// Code origin: original declarations from the pinned image listing; the body of Append adapted from the sibling body cited below; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14061f190.cpp:59 ResponseListWrapper::CopyResponseList (CC0-1.0)
// Adapted bodies: ResponseListWrapper::Append, the linking part of that body
// TESResponse, TESResponse::Copy, ResponseListWrapper, ClearResponseList, CopyResponseList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// text, next, head, unk00, unk04, unk08, unk10, unk18, unk20, unk30, unk38, a_size, a_other, a_first, Append, a_previous, a_line, last: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSFixedString.h"
#include "../../bscore/MemoryManager.h"

// One spoken line of a dialogue topic.
class TESResponse
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    TESResponse();                          // callee at 0x3ec8a0
    void Copy(const TESResponse* a_other);  // callee at 0x3ec920

    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    void*         unk08;   // 08
    bool          unk10;   // 10
    void*         unk18;   // 18
    bool          unk20;   // 20
    BSFixedString text;    // 28
    void*         unk30;   // 30
    void*         unk38;   // 38
    TESResponse*  next;    // 40
};
static_assert(sizeof(TESResponse) == 0x48, "TESResponse size");

// The lines of a dialogue topic; the list owns them.
class ResponseListWrapper
{
public:
    // noexcept: the exception data of the compared copy gives this call no place of its own before the first state.
    // The callee itself does not show it, and its accepted copy is declared without it.
    void ClearResponseList() noexcept;                    // callee at 0x3f1010, compared as BSShaderProperty::RenderPassArray::Clear, a list with the same layout
    void CopyResponseList(const TESResponse* a_first);  // compared: 0x3f1080

    TESResponse* head;  // 00

private:
    // Links a line behind a_previous or, when the caller has none, at the end of the list.
    void Append(TESResponse* a_previous, TESResponse* a_line)
    {
        if (a_previous) {
            a_previous->next = a_line;
        } else if (!head) {
            head = a_line;
        } else {
            // NOTE: original has this case, although its caller has just emptied the list and so never gets here.
            TESResponse* last = head;
            while (last->next) {
                last = last->next;
            }
            last->next = a_line;
        }
    }
};
