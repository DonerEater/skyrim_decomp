// Source exposure: mixed (pinned image listing and community declarations; 2013 map names; sibling symbol-file names).
// Code origin: original reconstruction; declaration views and names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141370000_7_o2.cpp:412 resembles BSStorage::Write (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:327 resembles ConstIterator::operator* (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140250000_5_f4_mbstarrayheap-bstarray.cpp:179 resembles ConstIterator::operator++ (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// BSStorage, BSStorage::Write, BSStorage::swapBytes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WriteBuffer, start, capacity, cursor, buffer, buffered, ReserveWrite: GUESS(low)
// BSTArray::ForEach, Begin, End: SYMBOLS(tesv-2013-map); BSStorage::Write<T> by value
// ConstIterator, current: GUESS(low)
// WaitCall, timeToSendEvent, stackID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WaitSave, WaitQueue, WriteSave, entries, size, ok, storage, clock, maxOffset, log, WaitLog, Log, FormatWarning, g_waitOffsetWarning: GUESS(low)
// VisitResult: GUESS(low)
#pragma once


#include "SkyrimVMGlobals.h"
#include <cstddef>
#include <cstdint>
#include <cmath>
#include <cstring>

#include "../bscore/BSStorageWord.h"

struct WriteBuffer
{
    std::uint8_t* start;       // 00
    std::size_t capacity;      // 08
    std::uint8_t* cursor;      // 10
};

class BSStorage
{
public:
    virtual ~BSStorage();  // 00
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual int Write(std::size_t a_size, const void* a_bytes) = 0;  // 05

    int ReserveWrite(std::size_t a_size);

    // Writes one value in the destination's byte order, buffered when a buffer is attached.
    template <class T>
    int Write(T a_value)
    {
        int status;
        if (swapBytes) {
            BSStorageWord::SwapBytes(a_value);
        }
        if (buffered && buffer) {
            status = ReserveWrite(sizeof(a_value));
            if (status == 0) {
                auto* activeBuffer = buffer;
                std::memcpy(activeBuffer->cursor, &a_value, sizeof(a_value));
                activeBuffer->cursor += sizeof(a_value);
            }
        } else {
            status = Write(sizeof(a_value), &a_value);
        }
        return status;
    }

    std::uint8_t unknown08[4];  // 08
    bool swapBytes;        // 0C
    WriteBuffer* buffer;   // 10
    bool buffered;         // 18
};

struct WaitCall
{
    std::uint32_t timeToSendEvent;  // 00
    std::uint32_t stackID;          // 04
    std::uint8_t unknown08[8];         // 08
};

class WaitLog
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Log(const char* a_text, int a_severity) = 0;  // 03
};

enum class VisitResult : unsigned int { Stop, Continue };

int FormatWarning(char* a_buffer, std::size_t a_size, const char* a_format, ...);

struct WaitSave
{
    VisitResult operator()(const WaitCall& a_call)
    {
        if (ok) {
            std::int32_t offset = static_cast<std::int32_t>(a_call.timeToSendEvent - clock);
            if (maxOffset && static_cast<std::uint32_t>(std::abs(offset)) > maxOffset) {
                char warning[1024];
                FormatWarning(warning, sizeof(warning), g_waitOffsetWarning, a_call.stackID, a_call.timeToSendEvent, clock, offset);
                log->Log(warning, 1);
                offset = 1000;
            }
            ok = storage->Write(offset) == 0;
            ok = ok && storage->Write(a_call.stackID) == 0;
        }
        return ok ? VisitResult::Continue : VisitResult::Stop;
    }

    bool ok;                  // 00
    BSStorage* storage;       // 08
    std::uint32_t clock;       // 10
    std::uint32_t maxOffset;   // 14
    WaitLog* log;              // 18
};

class WaitQueue
{
public:
    VisitResult WriteSave(WaitSave& a_save) const;

private:
    class ConstIterator
    {
    public:
        explicit ConstIterator(const WaitCall* a_current) : current(a_current) {}

        const WaitCall& operator*() const { return *current; }
        ConstIterator& operator++()
        {
            ++current;
            return *this;
        }
        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }

    private:
        const WaitCall* current;  // 00
    };

    ConstIterator Begin() const { return ConstIterator(size != 0 ? entries : nullptr); }
    ConstIterator End() const { return ConstIterator(size != 0 ? entries + size : nullptr); }

    WaitCall* entries;     // 00
    std::uint8_t unknown08[8];  // 08
    std::uint32_t size;     // 10
};
