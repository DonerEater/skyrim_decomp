// Source exposure: mixed (sibling sources).
// Code origin: adapted from the uses of the class in the cited sibling body
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BSAutoLock::BSAutoLock and BSAutoLock::~BSAutoLock (f4g_141cd6540.cpp:231)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141cd6540.cpp:231
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a20000_b_f4.cpp:372 resembles BSAutoLock::BSAutoLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_a_f4.cpp:19 resembles BSAutoLock::~BSAutoLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a30000_4_o2.cpp:557 resembles BSAutoLock::BSAutoLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSAutoLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSAutoLock::_lock, a_lock: GUESS(low)
#pragma once

// Holds a lock for the length of a scope.
template <class T>
class BSAutoLock
{
public:
    // Takes the lock.
    explicit BSAutoLock(T& a_lock) :
        _lock(&a_lock)
    {
        _lock->Lock();
    }
    // Releases the lock.
    ~BSAutoLock() { _lock->Unlock(); }

private:
    T* _lock;  // 00
};
