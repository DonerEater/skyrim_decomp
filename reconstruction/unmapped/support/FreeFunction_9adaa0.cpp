// Source exposure: binary-analysis (the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b1e50.cpp:112 resembles Iterator::operator* (found by the origin check only; the body was not opened and nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_f_f4.cpp:86 resembles Iterator::operator++ (found by the origin check only; the body was not opened and nothing was adapted from it; CC0-1.0)
// 0x9adaa0 Object_9adaa0::~Object_9adaa0
// 0x9b1150 Object_9adaa0::`scalar deleting destructor'
// CI hash: 0x9b1150 ??_GObject_9adaa0@@UEAAPEAXI@Z
// Adapted bodies: none
#include "FreeFunction_9adaa0.h"

namespace
{
    struct UnregisterFunctor
    {
        Handler_9adaa0* handler;

        void operator()(std::uint64_t a_handle, void*) const
        {
            handler->OnRemove(a_handle);
        }
    };
}

// Notifies the handler for each occupied handle in table, then releases table, list, and name.
Object_9adaa0::~Object_9adaa0()
{
    UnregisterFunctor functor{ handler };
    table.ForEach(functor);
}
