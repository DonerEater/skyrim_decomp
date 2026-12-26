// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function6ea070, Elem_6ea070, Node_6ea070, Owner_6ea070, DestroyTail_6ea070, field00, field08, field10, field18, field20, item, next, IsEmpty, Remove, fields00, list60: GUESS(low)
#pragma once

#include <cstdint>

struct Elem_6ea070
{
    std::uint64_t field00;
    std::uint64_t field08;
    std::uint64_t field10;
    std::uint64_t field18;
    std::uint64_t field20;
};

struct Node_6ea070;

void DestroyTail_6ea070(Node_6ea070* a_node, std::uint32_t a_arg1, std::uint32_t a_arg2);

struct Node_6ea070
{
    Elem_6ea070* item;
    Node_6ea070* next;

    ~Node_6ea070()
    {
        DestroyTail_6ea070(this, 0, 0);
    }

    bool IsEmpty() const
    {
        return next == nullptr && item == nullptr;
    }

    void Remove(Elem_6ea070* a_target)
    {
        if (a_target == nullptr || IsEmpty()) {
            return;
        }

        Node_6ea070* cur = this;
        Node_6ea070* prev = this;
        while (cur != nullptr && cur->item != a_target) {
            prev = cur;
            cur = cur->next;
        }

        if (cur == nullptr) {
            return;
        }

        if (cur == this) {
            if (next != nullptr) {
                Node_6ea070* oldNext = next;
                next = oldNext->next;
                item = oldNext->item;
                oldNext->next = nullptr;
                delete oldNext;
            } else {
                item = nullptr;
            }
        } else {
            prev->next = cur->next;
            cur->next = nullptr;
            delete cur;
        }
    }
};

struct Owner_6ea070
{
    std::uint64_t fields00[12];
    Node_6ea070 list60;
};

void Function6ea070(Owner_6ea070* a_owner);  // compared: 0x6ea070
