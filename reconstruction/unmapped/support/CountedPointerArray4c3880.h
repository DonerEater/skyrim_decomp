// Source exposure: mixed (CommonLibSSE-NG declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CountedPointerArray4c3880, CountedPointerArray4c3880::Free, CountedPointerArray4c3880::Ref, a_array: GUESS(low) STANDIN; the class behind this pointer instantiation is not identified, only that arrays of the pointer are freed with delete[]
#pragma once

#include "../../bscore/BSTSmartPointer.h"

// Arrays of one smart pointer instantiation.
class CountedPointerArray4c3880
{
public:
    class Ref : public CountedObject
    {
    };

    static void Free(BSTSmartPointer<Ref>* a_array);  // emission helper, not compared
};
