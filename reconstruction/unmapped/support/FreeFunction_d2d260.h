// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ActionBufferd2d260, Functiond2d260, LogTargetd2d260, MemoryHeapd2d260, StreamReaderd2d260, gMemoryHeap_d2d260, kLogFormatA_d2d260, kLogFormatB_d2d260, Slot00, Slot08, Slot10, Slot18, Slot20, Slot28, Slot30, Slot38, Slot40, Slot48, Slot50, Slot58, Slot60, Slot68, AllocAutoHeap, unk00, data10, size18, log00, messageType08, Log, ReadBytes, IsVerboseAction, LogActionOffset, GetLog, a_owner, a_size, a_info, a_format, a_dst, a_offset, a_self, a_reader: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryHeapd2d260
{
    virtual void Slot00() = 0;
    virtual void Slot08() = 0;
    virtual void Slot10() = 0;
    virtual void Slot18() = 0;
    virtual void Slot20() = 0;
    virtual void Slot28() = 0;
    virtual void Slot30() = 0;
    virtual void Slot38() = 0;
    virtual void Slot40() = 0;
    virtual void Slot48() = 0;
    virtual void Slot50() = 0;
    virtual void Slot58() = 0;
    virtual void Slot60() = 0;
    virtual void Slot68() = 0;
    virtual void* AllocAutoHeap(const void* a_owner, std::size_t a_size, const void* a_info) = 0;
};

struct ActionBufferd2d260
{
    std::uint8_t unk00[0x10];  // 00
    std::uint8_t* data10;      // 10
    std::uint32_t size18;      // 18
};

struct LogTargetd2d260
{
    void* log00;                  // 00
    std::uint32_t messageType08;  // 08

    void Log(const char* a_format);
};

struct StreamReaderd2d260
{
    void ReadBytes(std::uint8_t* a_dst, std::uint32_t a_size);
    bool IsVerboseAction();
    void LogActionOffset(const char* a_format, std::uint32_t a_offset);
    void* GetLog();
};

extern MemoryHeapd2d260* gMemoryHeap_d2d260;
extern const char kLogFormatA_d2d260[];
extern const char kLogFormatB_d2d260[];

// Allocates and reads a bytecode buffer, then logs each action opcode when verbose logging is active.
void Functiond2d260(ActionBufferd2d260* a_self, StreamReaderd2d260* a_reader, std::uint32_t a_size);  // compared: 0xd2d260
