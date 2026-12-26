// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ListNode_ed0b70, gInstance_ed0b70, Base_ed0b70, Derived_ed0b70, Functioned0b70: GUESS(low)
#pragma once

#include <cstdint>

struct ListNode_ed0b70 {
    ListNode_ed0b70* next;
    std::uint64_t payloadA;
    std::uint64_t payloadB;
};
static_assert(sizeof(ListNode_ed0b70) == 0x18, "ListNode_ed0b70 size must be 0x18");

extern void* gInstance_ed0b70;

class Base_ed0b70 {
public:
    virtual ~Base_ed0b70() {
        CleanupPending();
    }
    virtual void Slot1() = 0;
    virtual void OnDestroy() = 0;

    void CleanupPending() {
        if (hasPendingAction != 0) {
            OnDestroy();
        }
    }

    std::uint8_t hasPendingAction;
    std::uint8_t reserved09[0x17];
};
static_assert(sizeof(Base_ed0b70) == 0x20, "Base_ed0b70 size must be 0x20");

class Derived_ed0b70 : public Base_ed0b70 {
public:
    Derived_ed0b70();  // Emission helper, not compared.
    ~Derived_ed0b70() override {
        for (ListNode_ed0b70* node = listA; node != nullptr;) {
            ListNode_ed0b70* current = node;
            node = node->next;
            delete current;
        }
        for (ListNode_ed0b70* node = listB; node != nullptr;) {
            ListNode_ed0b70* current = node;
            node = node->next;
            delete current;
        }
        for (ListNode_ed0b70* node = listC; node != nullptr;) {
            ListNode_ed0b70* current = node;
            node = node->next;
            delete current;
        }
        gInstance_ed0b70 = nullptr;
    }

    void Slot1() override;
    void OnDestroy() override;

    ListNode_ed0b70* listA;
    ListNode_ed0b70* listB;
    ListNode_ed0b70* listC;
};
static_assert(sizeof(Derived_ed0b70) == 0x38, "Derived_ed0b70 size must be 0x38");

void Functioned0b70(Derived_ed0b70* instance);
