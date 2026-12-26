// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1417d0 Function1417d0
// Adapted bodies: none
#include "FreeFunction_1417d0.h"

#include <algorithm>

// Inserts a copy of *a_val into a_vec at a_where.ptr00 (growing via ReallocInsert_1417d0 if full), writes the result iterator into *a_outIter, and returns a_outIter.
Iter_1417d0* Function1417d0(Vec_1417d0* a_vec, Iter_1417d0* a_outIter, Iter_1417d0 a_where, const Elem_1417d0* a_val)
{
    // NOTE: original function does not check a_vec, a_outIter, a_where.ptr00, or a_val for null.
    Elem_1417d0* const wherePtr = a_where.ptr00;
    Elem_1417d0* const oldLast = a_vec->end08;
    if (a_vec->cap10 != oldLast) {
        if (wherePtr == oldLast) {
            ::new (oldLast) Elem_1417d0(*a_val);
            ++a_vec->end08;
            a_outIter->ptr00 = wherePtr;
        } else {
            {
                Elem_1417d0 tmp(*a_val);
                Elem_1417d0* const prev = oldLast - 1;
                ::new (oldLast) Elem_1417d0(*prev);
                ++a_vec->end08;
                std::copy_backward(wherePtr, prev, oldLast);
                *wherePtr = tmp;
            }
            a_outIter->ptr00 = wherePtr;
        }
    } else {
        a_outIter->ptr00 = ReallocInsert_1417d0(a_vec, wherePtr, a_val);
    }
    return a_outIter;
}
