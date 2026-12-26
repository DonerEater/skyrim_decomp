// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuControls, MenuControls::UnregisterHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuControls::UnregisterHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuEventHandler, QueuedReg, isProcessing, handlers, queuedHandlers, RemoveFast: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/BSTArray_ce0a20.h"

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();
    std::uint32_t unk08;  // 08
    bool unk0C;           // 0C
};

template <class T>
class MenuHandlerArray : public BSTArray<T, BSTArrayHeapAllocator>
{
public:
    void RemoveFast(std::uint32_t a_index, std::uint32_t a_count = 1)
    {
        std::uint32_t moveCount = this->QSize() - a_index - a_count;
        if (moveCount >= a_count) {
            moveCount = a_count;
        }
        this->MoveItems(this->QItems(), a_index, this->QSize() - moveCount, moveCount, sizeof(T));
        this->iSize -= a_count;
    }
};

class MenuControls
{
public:
    struct QueuedReg
    {
        MenuEventHandler* handler;  // 00
        bool add;                   // 08
    };
    static_assert(sizeof(QueuedReg) == 0x10, "QueuedReg size");

    virtual ~MenuControls();
    void UnregisterHandler(MenuEventHandler* a_handler);  // 0x95f580

    std::uint8_t unk08[0x10];                 // 08
    MenuHandlerArray<MenuEventHandler*> handlers;  // 18
    BSTArray<QueuedReg, BSTArrayHeapAllocator> queuedHandlers;  // 30
    std::uint8_t unk48[0x38];                 // 48
    bool isProcessing;                        // 80
    std::uint8_t unk81[0x7];                  // 81
};
static_assert(sizeof(MenuControls) == 0x88, "MenuControls size");
