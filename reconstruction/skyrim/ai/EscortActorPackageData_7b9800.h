// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: declarations follow the cited sibling and the community headers; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_3_f4.cpp:10 (CC0-1.0)
// EscortActorPackageData, GetNumEscortedActorsOfType, hActor, pPackage, pPackageData, EscortedActors, TESEscortPackageData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, TESObjectREFR, TESForm, TESPackage, TESBoundObject, IsDeleted, formFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EscortedActorList, IsEmpty, GetHandle, RemoveHead, Remove, a_node, a_escorter, a_type, a_handle, a_out, HandleManager18ff80, EscortedActorPointer, IsEscortedBy, IsOfType, TESForm::unk08, TESForm::unk14, kDeletedBit: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_7_o2.cpp:1164 resembles TESForm::IsDeleted (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../unmapped/support/ListNode78c2b0.h"

class TESBoundObject;
class TESEscortPackageData;
class TESPackage;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    static constexpr std::uint32_t kDeletedBit = 5;

    bool IsDeleted() const { return ((formFlags >> kDeletedBit) & 1) != 0; }

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint8_t  unk14[0xC]; // 14
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    bool IsOfType(TESBoundObject* a_type) const;  // callee at 0x2f05b0
};

class Actor : public TESObjectREFR
{
public:
    bool IsEscortedBy(Actor* a_escorter) const;  // callee at 0x69ff80
};

// The look-up that also clears a handle whose reference is gone.
class HandleManager18ff80
{
public:
    // noinline: one shared body (0x18ff80) serves every look-up that also clears a dead handle.
    __declspec(noinline) static bool GetSmartPointer(BSPointerHandle<Actor>& a_handle, NiPointer<Actor>& a_out)
    {
        if (!BSPointerHandleLookup::Lookup(a_handle, a_out)) {
            a_handle.handle = 0;
        }
        return static_cast<bool>(a_out);
    }
};

// A counted pointer to one of the led actors.
class EscortedActorPointer : public NiPointer<Actor>
{
public:
    explicit EscortedActorPointer(BSPointerHandle<Actor>& a_handle) { HandleManager18ff80::GetSmartPointer(a_handle, *this); }
};

// The handles of the actors that are being led; the first one lies in the list itself.
class EscortedActorList
{
public:
    // The list keeps a handle as its plain number.
    static const BSPointerHandle<Actor>& GetHandle(const ListNode78c2b0& a_node) { return reinterpret_cast<const BSPointerHandle<Actor>&>(a_node.item); }

    bool IsEmpty() const { return !head.next && head.item == 0; }

    // Takes an actor out of the list.
    void Remove(std::uint32_t a_handle)
    {
        if (a_handle == 0 || IsEmpty()) {
            return;
        }
        ListNode78c2b0* node = &head;
        for (ListNode78c2b0* previous = node; node; node = node->next) {
            if (node->item == a_handle) {
                if (node == &head) {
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

    ListNode78c2b0 head;  // 00

private:
    // The second node moves into the place of the first.
    void RemoveHead()
    {
        ListNode78c2b0* const second = head.next;
        if (second) {
            head.next = second->next;
            head.item = second->item;
            second->next = nullptr;
            delete second;
        } else {
            head.item = 0;
        }
    }
};
static_assert(sizeof(EscortedActorList) == 0x10, "EscortedActorList size");

// What an actor remembers while it leads others.
class EscortActorPackageData
{
public:
    virtual ~EscortActorPackageData();  // 00

    // Counts the led actors that are of a type, and forgets those that are gone.
    std::int32_t GetNumEscortedActorsOfType(Actor* a_escorter, TESBoundObject* a_type);

private:
    BSPointerHandle<Actor>      hActor;          // 08
    TESPackage*                 pPackage;        // 10
    const TESEscortPackageData* pPackageData;    // 18
    EscortedActorList           EscortedActors;  // 20
};
static_assert(sizeof(EscortActorPackageData) == 0x30, "EscortActorPackageData size");
