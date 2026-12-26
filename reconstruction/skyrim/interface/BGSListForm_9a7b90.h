// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the array and its iterators are adapted from skyrim_shared/forms/BGSListForm_3202f0.h; names as labelled below
// Adapted bodies: BSTArray, BSTArrayConstIterator, BSTArrayIterator, from the merged unit skyrim_shared/forms/BGSListForm_3202f0.h (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSListForm: EXE_RTTI STANDIN; declared again because the merged BGSListForm_3202f0.h derives it from no form and gives TESForm no virtual functions; that this class owns the two loops is a guess: the callers fetch the list as a default object, and the array sits at 0x20
// BGSListForm::ForEachForm, BGSListForm::forms: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the template form of the function is a guess
// BGSMessage, TESFullName, BaseFormComponent, InitializeDataComponent, ClearDataComponent, CopyComponent, GetFullNameLength, GetFullName, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMessage, TESFullName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; declared again because the merged skyrim_shared/forms/BGSMessage_323d00.h brings another TESForm than the included header; that the elements are messages is a guess: the image needs a form with its name part at 0x20
// FxDelegateArgs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; declared again because the merged declarations of these arguments hold another script value type; that params has this type is a guess: the image needs a movie at 0x20
// _responseID, _handler, _movieView: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayBase, BSTArrayBase::QSize, BSTArrayHeapAllocator, QBuffer, BSTArrayConstIterator, BSTArrayIterator, BSTArray::Begin, End: SYMBOLS(tesv-2013-map)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayConstIterator, BSTArrayIterator: STANDIN GUESS(low); fields, iterator member and the operand of operator!= taken by value, as in the merged unit; declared again because the merged BGSListForm_3202f0.h, which they follow, brings another TESForm than the included header
// BSTArrayHeapAllocator::data, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// allocSize, ptr, Iterator, Allocator, T, Visitor, a_visitor, item, other, place: GUESS(low)
// NamedFormCollector, NamedFormCollector_9a7b90, NamedFormCollector_9a7d60: STANDIN GUESS(low)
// params, target, index, a_form, message, object, memberValue, TESFullName::~TESFullName: GUESS(low)
// BSContainer, ForEachResult, TESForm, GFxMovieView, CreateObject, GFxValue, PushBack, SetMember, g_string18eecd4, g_string1975258: from FavoritesMenu_92e3e0.h and SmithingMenu_9270f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FavoritesMenu_92e3e0.h"

class BaseFormComponent;

// The name part of a form.
class TESFullName
{
public:
    virtual ~TESFullName();                           // 00
    virtual void          InitializeDataComponent();  // 01
    virtual void          ClearDataComponent();       // 02
    virtual void          CopyComponent(BaseFormComponent* a_rhs);  // 03
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05
};

// A message form; only its first two bases are declared.
class BGSMessage : public TESForm, public TESFullName
{
public:
    using TESFullName::GetFullName;
};

template <class T, class Allocator>
class BSTArray;

// A place in an engine array.
template <class T>
class BSTArrayConstIterator
{
public:
    // Copies the place.
    BSTArrayConstIterator(const BSTArrayConstIterator& other) : ptr(other.ptr) {}
    // Owns nothing.
    ~BSTArrayConstIterator() {}

    bool operator!=(BSTArrayConstIterator other) const { return ptr != other.ptr; }

protected:
    // Starts at an element.
    explicit BSTArrayConstIterator(const T* item) : ptr(const_cast<T*>(item)) {}

    T* ptr;  // 00

    template <class, class>
    friend class BSTArray;
};

// A place in an engine array whose element may be changed.
template <class T>
class BSTArrayIterator : public BSTArrayConstIterator<T>
{
public:
    // Copies the place.
    BSTArrayIterator(const BSTArrayIterator& other) : BSTArrayConstIterator<T>(other) {}
    // Owns nothing.
    ~BSTArrayIterator() {}

    T& operator*() const { return *this->ptr; }

    BSTArrayIterator& operator++()
    {
        ++this->ptr;
        return *this;
    }

protected:
    // Starts at an element.
    explicit BSTArrayIterator(T* item) : BSTArrayConstIterator<T>(item) {}

    template <class, class>
    friend class BSTArray;
};

// The element count of an engine array.
class BSTArrayBase
{
public:
    std::uint32_t QSize() const { return size; }

protected:
    std::uint32_t size;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    void* QBuffer() { return data; }

private:
    void* data;               // 00
    std::uint32_t allocSize;  // 08
};

// An engine array.
template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    using Iterator = BSTArrayIterator<T>;

    // The first element, or null when the array is empty.
    Iterator Begin()
    {
        if (QSize() == 0) {
            return Iterator(nullptr);
        }
        return Iterator(static_cast<T*>(Allocator::QBuffer()));
    }

    // The place after the last element, or null when the array is empty.
    Iterator End()
    {
        return Iterator(QSize() == 0 ? nullptr : static_cast<T*>(Allocator::QBuffer()) + QSize());
    }
};

// A list of forms.
class BGSListForm : public TESForm
{
public:
    // Hands every listed form to a_visitor until it asks to stop.
    template <class Visitor>
    void ForEachForm(Visitor& a_visitor)
    {
        for (auto place = forms.Begin(); place != forms.End();) {
            if (a_visitor(*place) == BSContainer::ForEachResult::kStop) {
                place = forms.End();
            } else {
                ++place;
            }
        }
    }

    BSTArray<TESForm*, BSTArrayHeapAllocator> forms;  // 20
};
static_assert(offsetof(BGSListForm, forms) == 0x20, "BGSListForm::forms offset");

// The arguments of one script callback, up to the movie.
class FxDelegateArgs
{
public:
    GFxValue      _responseID;  // 00
    void*         _handler;     // 18
    GFxMovieView* _movieView;   // 20
};
static_assert(offsetof(FxDelegateArgs, _movieView) == 0x20, "_movieView offset");

// Collects named forms in a script array and numbers them.
class NamedFormCollector
{
public:
    // Appends a script object that holds the name of a_form and its place in the array, and asks for the next form.
    BSContainer::ForEachResult operator()(TESForm* a_form)
    {
        const BGSMessage* const message = static_cast<BGSMessage*>(a_form);
        GFxValue object;
        GFxValue memberValue;
        params->_movieView->CreateObject(&object);
        memberValue = message->GetFullName();
        object.SetMember(g_string18eecd4, memberValue);
        memberValue = static_cast<double>(index++);
        object.SetMember(g_string1975258, memberValue);
        target->PushBack(object);
        return BSContainer::ForEachResult::kContinue;
    }

    const FxDelegateArgs* params;  // 00
    GFxValue*             target;  // 08
    std::uint32_t         index;   // 10
};
static_assert(offsetof(NamedFormCollector, index) == 0x10, "NamedFormCollector::index offset");

// The visitor of the first compared loop.
class NamedFormCollector_9a7b90 : public NamedFormCollector
{
};

// The visitor of the second compared loop; the image has one copy of the loop for each.
class NamedFormCollector_9a7d60 : public NamedFormCollector
{
};
