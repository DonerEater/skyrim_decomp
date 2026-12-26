// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x1467070 (unmapped/support/SharedHandle1467070): source copied, names replaced by placeholders; the four instances differ only in where the target keeps its control block.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none.
// 0x12ed660 SharedHandle12ed660<Target12ed660>::Lock
// CI hash: 0x12ed660 ?Lock@?$SharedHandle12ed660@UTarget12ed660@@@@QEBA?AU?$LockedPointer12ed660@UTarget12ed660@@@@XZ
// 0x12ed720 SharedHandle12ed660<Target12ed720>::Lock
// CI hash: 0x12ed720 ?Lock@?$SharedHandle12ed660@UTarget12ed720@@@@QEBA?AU?$LockedPointer12ed660@UTarget12ed720@@@@XZ
// 0x13879b0 SharedHandle12ed660<Target13879b0>::Lock
// CI hash: 0x13879b0 ?Lock@?$SharedHandle12ed660@UTarget13879b0@@@@QEBA?AU?$LockedPointer12ed660@UTarget13879b0@@@@XZ
// 0x1387a70 SharedHandle12ed660<Target1387a70>::Lock
// CI hash: 0x1387a70 ?Lock@?$SharedHandle12ed660@UTarget1387a70@@@@QEBA?AU?$LockedPointer12ed660@UTarget1387a70@@@@XZ
#include "SharedHandle12ed660.h"

// Locks the object, if it still exists.
template <class T>
LockedPointer12ed660<T> SharedHandle12ed660<T>::Lock() const
{
    if (!block) {
        return LockedPointer12ed660<T>();
    }
    ScopedLock12ed660 lock(block);
    if (Get()) {
        return LockedPointer12ed660<T>(object, object->block);
    }
    return LockedPointer12ed660<T>();
}

template LockedPointer12ed660<Target12ed660> SharedHandle12ed660<Target12ed660>::Lock() const;
template LockedPointer12ed660<Target12ed720> SharedHandle12ed660<Target12ed720>::Lock() const;
template LockedPointer12ed660<Target13879b0> SharedHandle12ed660<Target13879b0>::Lock() const;
template LockedPointer12ed660<Target1387a70> SharedHandle12ed660<Target1387a70>::Lock() const;
