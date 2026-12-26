// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies.
// Adapted bodies: Obj3f6d00::Derived::~Derived, treated as adapted: shaped like TESCondition::~TESCondition (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESCondition.cpp:58, MIT); TESResponseList::ResponseListWrapper_ClearResponseList in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesresponse.cpp:246
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj3f6d00, Obj3f6d00::Node, Obj3f6d00::Base, Obj3f6d00::Derived, Obj3f6d00::head, Base::unk08, Base::unk10, Base::unk18, Base::unk20, Node::unk08, Node::next, value, owner: GUESS(low)
#pragma once

#include <cstdint>

class Obj3f6d00
{
public:
    class Node
    {
    public:
        virtual ~Node();

        std::uint64_t unk08;  // 0x08
        Node* next;           // 0x10
    };

    class Base
    {
    public:
        // Keeps the owner and the value; the two other members start at zero.
        Base(std::uint32_t value, void* owner)
            : unk20(value)
        {
            unk18 = owner;
            unk08 = 0;
            unk10 = nullptr;
        }

        virtual ~Base()
        {
        }

        std::uint32_t unk08;  // 0x08
        void* unk10;          // 0x10
        void* unk18;          // 0x18
        std::uint32_t unk20;  // 0x20
    };

    class Derived : public Base
    {
    public:
        Derived(const std::uint32_t& value, void* owner);  // compared: 0x3f6cd0
        ~Derived() override;  // compared: 0x3f6d00

        Node* head;  // 0x28
    };
};
