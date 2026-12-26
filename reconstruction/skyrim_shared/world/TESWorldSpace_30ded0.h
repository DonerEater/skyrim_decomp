// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing; an F4 sibling body the origin check flagged as similar, not opened).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Adapted bodies: none known. The origin check reports FloorToInt as similar to momusdigital/f4_decomp@ac7151e src/f4global/f4g_14068cf70.cpp:315 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14068cf70.cpp:315 resembles FloorToInt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESWorldSpace_30ded0, ReadLock_30ded0, ReadLockGuard_30ded0, Point_30ded0, Cell_30ded0: GUESS(low) STANDIN
// QueryAtPoint, LockForRead, UnlockForRead, FloorToInt, GetCell_1b4b50, Query_2bee50, g_cellLock_31df4d0, lock, x, y, z: GUESS(low)
// a_lock, a_value, a_x, a_y, a_point, a_result, truncated, cellX, cellY, cell, result: GUESS(low)
#pragma once

#include <cstdint>

struct ReadLock_30ded0
{
    void LockForRead();
    void UnlockForRead();
};

extern ReadLock_30ded0 g_cellLock_31df4d0;

// Holds a read lock for the length of a scope.
struct ReadLockGuard_30ded0
{
    explicit ReadLockGuard_30ded0(ReadLock_30ded0& a_lock) : lock(&a_lock) { lock->LockForRead(); }
    ~ReadLockGuard_30ded0() { lock->UnlockForRead(); }

    ReadLock_30ded0* lock;  // 00
};

// Rounds down to a whole number.
inline std::int32_t FloorToInt(float a_value)
{
    float truncated = static_cast<float>(static_cast<std::int32_t>(a_value));
    return static_cast<std::int32_t>(a_value - truncated >= 0.0f ? truncated : truncated - 1.0f);
}

struct Point_30ded0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Cell_30ded0
{
    bool Query_2bee50(const Point_30ded0& a_point, void* a_result);
};

class TESWorldSpace_30ded0
{
public:
    bool QueryAtPoint(const Point_30ded0& a_point, void* a_result);
    Cell_30ded0* GetCell_1b4b50(std::int32_t a_x, std::int32_t a_y);
};
