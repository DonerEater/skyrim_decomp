// Source exposure: mixed (the pinned image listing; the executable's run-time type information); declarations of bscore/BSTArray_584950.h, labelled there.
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa6c5c0 FuncImpla6c5c0::Slot00
// CI hash: 0xa6c5c0 ?Slot00@FuncImpla6c5c0@@UEBAPEAV1@XZ
// Adapted bodies: none
#include "FreeFunction_a6c5c0.h"

#include <new>

// Allocates storage from the pair's allocator and copy-constructs this callable wrapper there.
FuncImpla6c5c0* FuncImpla6c5c0::Slot00() const
{
    void* mem = pair.Allocate(sizeof(FuncImpla6c5c0));
    FuncImpla6c5c0* dst = static_cast<FuncImpla6c5c0*>(mem);
    ::new (dst) FuncImpla6c5c0(pair.callable, pair);
    return dst;
}
