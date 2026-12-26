// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function71e100, ReadWriteLock_71e100, ReadLockGuard_71e100, Entry_71e100, SortedArray_71e100, KeyHolder_71e100, Table_71e100: GUESS(low)
#pragma once

#include <cstdint>

struct ReadWriteLock_71e100 {
    void LockForRead();    // callee: 0xce3250
    void UnlockForRead();  // callee: 0xce3510

    std::uint32_t unk00;
    std::uint32_t unk04;
};

struct ReadLockGuard_71e100 {
    explicit ReadLockGuard_71e100(ReadWriteLock_71e100& lock)
        : lock00(&lock)
    {
        lock00->LockForRead();
    }

    ~ReadLockGuard_71e100()
    {
        if (lock00 != nullptr) {
            lock00->UnlockForRead();
        }
    }

    ReadWriteLock_71e100* lock00;
};

struct Entry_71e100 {
    std::uint32_t key00;
    std::uint32_t unk04;
    void* value08;
};

struct SortedArray_71e100 {
    bool BinarySearch(std::uint32_t key, std::uint32_t& outIndex) const
    {
        std::uint32_t result = static_cast<std::uint32_t>(-1);
        bool found = false;
        if (count10 == 0) {
            result = 0;
        } else {
            std::int32_t high = static_cast<std::int32_t>(count10) - 1;
            std::int32_t low = 0;
            while (low <= high && result == static_cast<std::uint32_t>(-1)) {
                const std::int32_t mid = low + ((high - low) >> 1);
                const Entry_71e100& entry = entries00[static_cast<std::uint32_t>(mid)];
                if (key > entry.key00) {
                    low = mid + 1;
                } else if (key < entry.key00) {
                    high = mid - 1;
                } else {
                    result = static_cast<std::uint32_t>(mid);
                    found = true;
                }
            }
            if (result == static_cast<std::uint32_t>(-1)) {
                result = static_cast<std::uint32_t>(low);
            }
        }
        outIndex = result;
        return found;
    }

    std::uint32_t Find(std::uint32_t key) const
    {
        std::uint32_t index;
        return BinarySearch(key, index) ? index : static_cast<std::uint32_t>(-1);
    }

    void* GetAt(std::uint32_t index) const
    {
        const Entry_71e100* const entries = entries00;
        return entries[index].value08;
    }

    Entry_71e100* entries00;
    std::uint64_t unk08;
    std::uint32_t count10;
    std::uint32_t unk14;
};

struct KeyHolder_71e100 {
    std::uint8_t unk00[0x14];
    std::uint32_t key14;
};

struct Table_71e100 {
    std::uint8_t unk00[0x220];
    SortedArray_71e100 array220;
    ReadWriteLock_71e100 lock238;
};

void* Function71e100(Table_71e100* table, const KeyHolder_71e100* keyHolder);  // compared: 0x71e100
