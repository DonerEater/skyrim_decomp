// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the walk over the ids and the two removal steps follow BGSCameraPath::InitItemImpl (reconstruction/unmapped/support/BGSCameraPath_316780.cpp, merged, CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PackageList, packages: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged PackageList_4a2ff0.h lacks the method below and the merged TESAIForm_1de8d0.h declares it without its parameter and without the list
// PackageList::Function4a2ce0, a_owner: GUESS(low); the image gives no name for this address
// BSSimpleList, item, next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged BSSimpleList headers have no removal steps
// BSSimpleList::Function4a32a0, BSSimpleList::DestroyCallback, a_destroyCallback, a_context: GUESS(low); the merged FreeFunction_4a32a0.h declares the same function outside a class
// BSSimpleList::~BSSimpleList, IsEmpty, RemoveHead, Remove, a_item, node, previous, removed: GUESS(low)
// TESPackage: EXE_RTTI STANDIN; the target type of the cast; declared again because the merged TESPackage_498830.h keeps the owner quest private
// TESPackage::ownerQuest, TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetFileForForm, AddCompileIndexTo, LookupFormByID, a_form, a_index, a_formID, a_file: GUESS(low); spelled as in the merged BGSSoundDescriptor_329eb0.cpp
// g_text18d5f70, kDescriptionSize, unk20, lastKept, file, id, package, description: GUESS(low)
// TESForm, TESFile: from declarations/TESForm.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"

class TESQuest;

// Three helpers of the form class, declared only.
TESFile* GetFileForForm(const TESForm* a_form, std::int32_t a_index);  // callee at 0x1e5ae0
void     AddCompileIndexTo(std::uint32_t& a_formID, TESFile* a_file);  // callee at 0x1e6d00
TESForm* LookupFormByID(std::uint32_t a_formID);                       // callee at 0x1e5860

extern const char g_text18d5f70[];  // external: 0x18d5f70, the description used when there is no owner

// What an actor does at some time and place.
class TESPackage : public TESForm
{
public:
    std::uint8_t unk20[0x50];  // 20
    TESQuest*    ownerQuest;   // 70
};
static_assert(offsetof(TESPackage, ownerQuest) == 0x70, "TESPackage::ownerQuest offset");

// A list whose first node is part of its owner.
template <class T>
class BSSimpleList
{
public:
    using DestroyCallback = void (*)(BSSimpleList*, void*);

    // Removes the nodes after this one.
    ~BSSimpleList() { Function4a32a0(nullptr, nullptr); }

    // Presumably removes every node after this one and clears the item.
    void Function4a32a0(DestroyCallback a_destroyCallback, void* a_context);  // callee at 0x4a32a0

    // True when the list holds nothing.
    bool IsEmpty() const { return !next && !item; }

    // Removes the first item; the second node, if there is one, is copied into the first and freed.
    void RemoveHead()
    {
        BSSimpleList* const removed = next;
        if (removed) {
            next = removed->next;
            item = removed->item;
            removed->next = nullptr;
            delete removed;
        } else {
            item = nullptr;
        }
    }

    // Removes the first node with the given item.
    void Remove(T a_item)
    {
        if (!a_item || IsEmpty()) {
            return;
        }
        BSSimpleList* node = this;
        BSSimpleList* previous = this;
        for (; node; node = node->next) {
            if (node->item == a_item) {
                if (node == this) {
                    RemoveHead();
                } else {
                    previous->next = node->next;
                    node->next = nullptr;
                    delete node;
                }
                return;
            }
            previous = node;
        }
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<TESPackage*>) == 0x10, "BSSimpleList size");

// The packages of an actor.
struct PackageList
{
    // Turns the stored form ids into packages and drops every entry that is no package or that belongs to a quest.
    void Function4a2ce0(TESForm* a_owner);  // compared: 0x4a2ce0

    BSSimpleList<TESPackage*> packages;  // 00
};
static_assert(sizeof(PackageList) == 0x10, "PackageList size");
