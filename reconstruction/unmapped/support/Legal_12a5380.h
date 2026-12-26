// Source exposure: mixed (community declarations; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; the text was taken from Legal_12a5670 in unmapped/support of open pull request 4108 (commit 37670cbba4, same contributor, CC0-1.0 with MIT declarations), which makes the same steps for another request
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Legal, bnet::Legal::ListLegalDocuments: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, the owner of the compared function is the object it passes to ListLegalDocuments
// BSTArray, BSTArrayHeapAllocator, BSPlatform::BSLegalDocument: STANDIN EXE_RTTI; from the type name of the std::function table at 0x1ad8660. The merged bscore/BSTArray.h has the array with one template argument
// data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function12a5380, Callback, kNoAnswer, kNotReady, state, Free, Clear, unk00, unk0C, elementCount, element, result, a_option, a_documents, a_callback: GUESS(low)
// BNetResult, BSLegalDocumentArray, LegalDocumentsCapture27b8c99d, AccountState12a3ca0, Wait_12b2be0: from the included headers, labelled there
// Adapted bodies: BSTArray::Clear and Legal::Function12a5380, from BSTArray::Clear and Legal::Function12a5670 in unmapped/support/Legal_12a5670 of open pull request 4108 (commit 37670cbba4, same contributor, CC0-1.0 with MIT declarations), which has them from PairArray::~PairArray in bscore/PairArray_58eb10.h and Function_132b230::Function132b230 in unmapped/support/Function_132b230.cpp
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "Account_12a3ca0.h"
#include "LegalDocumentsCapture27b8c99d_12b1690.h"

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    void Free();  // callee at 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// An engine array on the heap.
template <class T, class Allocator>
class BSTArray : public Allocator
{
public:
    // Destroys the elements and gives the memory back.
    void Clear()
    {
        if (this->data) {
            const std::uint32_t elementCount = size;
            T* element = static_cast<T*>(this->data);
            for (std::uint32_t i = 0; i < elementCount; ++i) {
                element->~T();
                ++element;
            }
            this->Free();
            size = 0;
        }
    }

    std::uint32_t size;  // 10
};

namespace BSPlatform
{
    // One document. The merged BSLegalDocument_125c280.h names its members, but does not declare the destructor, which is
    // a function of its own in the image.
    class BSLegalDocument
    {
    public:
        ~BSLegalDocument();  // callee at 0x12ac7e0

        std::uint64_t unk00[8];  // 00
    };
    static_assert(sizeof(BSLegalDocument) == 0x40, "the step between two documents");
}
static_assert(offsetof(BSLegalDocumentArray, size) == 0x10, "BSTArray::size offset");

namespace bnet
{
    // A partial view: only the state pointer is read by the function below.
    class Legal
    {
    public:
        using Callback = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSLegalDocumentArray&)>;

        // The two results that the function below gives itself. The names of the enumerators are not known.
        static constexpr BSPlatform::BNetResult kNoAnswer = static_cast<BSPlatform::BNetResult>(2);  // the callback was not called
        static constexpr BSPlatform::BNetResult kNotReady = static_cast<BSPlatform::BNetResult>(3);  // nothing was sent

        // Fills a_documents with the legal documents, and waits for them.
        BSPlatform::BNetResult Function12a5380(bool a_option, BSLegalDocumentArray& a_documents);  // compared: 0x12a5380

        // Returns the number of the request it sent, or -1 when it sent none (a guess for the first part).
        std::uint64_t ListLegalDocuments(bool a_option, Callback a_callback);  // callee at 0x12a5470, declared only

        AccountState12a3ca0* state;  // 00
    };
}
