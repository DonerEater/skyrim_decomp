// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation.
// SPDX-License-Identifier: CC0-1.0
// _SECURITY_FUNCTION_TABLE_A: EXE_RTTI
// _SECURITY_FUNCTION_TABLE_A::unk00: GUESS(low)
// bnet::impl::MemoryDeleter: EXE_RTTI
// StdAllocator12dba20: declared and labelled in StdVector12dba20.h; its use here is a guess
// StdSharedPtr1345380, StdSharedPtr1345380::Element, StdSharedPtr1345380::Deleter, StdSharedPtr1345380::Allocator, a_object: GUESS(low)
#pragma once

#include <memory>
#include <type_traits>

#include "../unmapped/support/StdAllocator.h"
#include "StdVector12dba20.h"

// The Windows table of security functions; a partial view with its first member only.
struct _SECURITY_FUNCTION_TABLE_A
{
    unsigned int unk00;  // 00
};

namespace bnet
{
namespace impl
{
// Destroys an object and returns its block to the installed free hook.
template <class T>
struct MemoryDeleter
{
    void operator()(T* a_object) const
    {
        if (a_object) {
            a_object->~T();
            if (gGlobalAllocFn && gGlobalFreeFn) {
                gGlobalFreeFn(const_cast<std::remove_const_t<T>*>(a_object));
            }
        }
    }
};
}  // namespace impl
}  // namespace bnet

// The types of the instantiation.
struct StdSharedPtr1345380
{
    using Element = const _SECURITY_FUNCTION_TABLE_A;
    using Deleter = bnet::impl::MemoryDeleter<Element>;
    using Allocator = StdAllocator12dba20<_SECURITY_FUNCTION_TABLE_A>;
};
