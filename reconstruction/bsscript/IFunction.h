// Source exposure: binary-analysis (the pinned image listing and its run-time type information)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSScript::IFunction: EXE_RTTI; class name as the image's type descriptors give it; its other virtual functions are not declared
// IFunction::unk08: GUESS(low); the constructor of the native functions sets this 32-bit word to zero, purpose unknown
#pragma once

#include <cstdint>

namespace BSScript
{
    // guess: a function that scripts can call; the class of a native function derives from it.
    class IFunction
    {
    public:
        // Has nothing of its own to release.
        virtual ~IFunction() {}

        std::uint32_t unk08;  // 08
    };
    static_assert(sizeof(IFunction) == 0x10, "the members of a derived class follow at 10");
}
