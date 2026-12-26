// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// bnet::impl::FixedVector, bnet::Legal::Document: EXE_RTTI; from the types of the callbacks. The kinds of the three number arguments are guesses
// LegalDocuments, FormatText, LegalDocumentFormat, text: GUESS(low)
// InlineText, bnet::impl::StdAllocator, bnet::UniquePtr: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "ServiceRequest.h"
#include "StdAllocator.h"
#include "UniquePtr.h"

namespace bnet {

namespace impl {
template <class T, std::size_t Size, int Unk1, int Unk2, class Allocator>
class FixedVector;
}  // namespace impl

namespace Legal {

class Document;

// The replies of the requests for legal documents are lists that are owned like this one.
template <class T>
struct LegalDocuments
{
    using List = UniquePtr<impl::FixedVector<T, 5, 1, 1, impl::StdAllocator<T>>>;
};

}  // namespace Legal
}  // namespace bnet

// The name of a text format.
class FormatText : public InlineText<char, 0x20>
{
public:
    explicit FormatText(int a_format);  // callee at 0x12abdc0
};

// The format that the service is asked for. guess: 0 is HTML and 1 is plain text.
struct LegalDocumentFormat
{
    explicit LegalDocumentFormat(int a_format) : text(a_format) {}

    FormatText text;  // 00
};
