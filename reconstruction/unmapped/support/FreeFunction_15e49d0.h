// Source exposure: mixed (this project's unit for 0x12c0f10; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// CommandBlock12af60, CommandPointer15e49d0, Command12af60: GUESS(low) STANDIN
// a_kind, a_callback, a_unk3, a_size, MemoryManager, Instance, Allocate, command, a_block, block, Function15e49d0, kind, callback, uses, weaks: GUESS(low)
#pragma once

#include "bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>
#include <functional>

// guess: what a command does when it runs.
struct Command12af60
{
    std::uint32_t         kind;      // 00
    std::function<void()> callback;  // 08
};

// guess: a command behind the counts of its holders.
class CommandBlock12af60
{
public:
    // declared only; what it does with the third value is not known
    CommandBlock12af60(const std::uint32_t& a_kind, const std::function<void()>& a_callback, const std::uint32_t& a_unk3);

    virtual ~CommandBlock12af60();

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t uses;     // 08
    std::uint32_t weaks;    // 0C
    Command12af60 command;  // 10
};

// guess: a shared pointer to a command.
class CommandPointer15e49d0
{
public:
    explicit CommandPointer15e49d0(CommandBlock12af60* a_block) :
        command(&a_block->command),
        block(a_block)
    {
    }
    ~CommandPointer15e49d0();

    Command12af60*      command;  // 00
    CommandBlock12af60* block;    // 08
};

CommandPointer15e49d0 Function15e49d0(std::uint32_t a_kind, std::function<void()> a_callback, std::uint32_t a_unk3);
