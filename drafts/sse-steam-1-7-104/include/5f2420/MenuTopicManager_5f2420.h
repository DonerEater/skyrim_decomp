// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the pinned image listing; FNV sibling and F3 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuTopicManager, MenuTopicManager::Dialogue, topicText, responses, BSSimpleList, BSSimpleList::item, BSSimpleList::next, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString, DialogueResponse: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DialogueResponse::text: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DeleteDialogue, ResponseList, Empty, PopFront, FreeResponses, responsesShared, buffer, length, capacity: GUESS(low)
// unkNN fields: GUESS(low) STANDIN
// Adapted bodies: none known. The trigger function follows the pattern of this project's merged unit leaves/SimpleListDeletingDtor.cpp.
#pragma once

#include <cstddef>
#include <cstdint>

// A singly linked list whose head node lives inside the owner.
template <class T>
class BSSimpleList
{
public:
    // Frees every node after the head and empties the head.
    ~BSSimpleList()
    {
        while (next) {
            BSSimpleList* const after = next->next;
            next->next = nullptr;
            delete next;
            next = after;
        }
        item = T();
    }

    // Drops the head item: the second node's item moves into the head and that node is freed.
    void PopFront()
    {
        BSSimpleList* const second = next;
        if (second) {
            next = second->next;
            item = second->item;
            second->next = nullptr;
            delete second;
        } else {
            item = T();
        }
    }

    // True when the list holds no item; defined outside this unit.
    bool Empty() const;

    T             item;  // 00
    BSSimpleList* next;  // 08
};

// A heap string; its storage is freed outside this unit.
struct BSString
{
    ~BSString();  // external

    char*         buffer;    // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSString) == 0x10, "heap string footprint");

// A pooled string handle; released outside this unit.
class BSFixedString
{
public:
    ~BSFixedString();  // external

    const char* data;  // 00
};

// One response of a dialogue.
class DialogueResponse
{
public:
    // 00
    BSString text;
    // 10
    std::uint8_t unk10[0x8];
    // 18
    BSFixedString unk18;
    // 20
    std::uint8_t unk20[0x20];
};
static_assert(offsetof(DialogueResponse, unk18) == 0x18, "pooled string of a response");
static_assert(sizeof(DialogueResponse) == 0x40, "response footprint");

class MenuTopicManager
{
public:
    // One line of dialogue the menu offers: its responses and where it came from.
    struct Dialogue
    {
        using ResponseList = BSSimpleList<DialogueResponse*>;

        // Frees every response in the list, if there is one, and leaves it empty.
        static void FreeResponses(ResponseList* a_list)
        {
            while (a_list && !a_list->Empty()) {
                delete a_list->item;
                a_list->PopFront();
            }
        }

        // Frees the responses unless they are shared.
        ~Dialogue()
        {
            if (!responsesShared) {
                FreeResponses(&responses);
            }
        }

        // 00
        BSString topicText;
        // 10
        std::uint8_t unk10[0x8];
        // 18
        ResponseList responses;
        // 28
        std::uint8_t unk28[0x20];
        // 48
        bool responsesShared;
        // 49
        std::uint8_t unk49[0xF];
    };
};
static_assert(offsetof(MenuTopicManager::Dialogue, responses) == 0x18, "response list of a dialogue");
static_assert(offsetof(MenuTopicManager::Dialogue, responsesShared) == 0x48, "shared-responses flag of a dialogue");
static_assert(sizeof(MenuTopicManager::Dialogue) == 0x58, "dialogue footprint");
