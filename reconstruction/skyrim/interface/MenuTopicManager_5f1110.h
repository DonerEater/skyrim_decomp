// Source exposure: mixed (community declarations through the shared header skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer, get: declared and labelled in the included skyrim_shared/refs/BSPointerHandleLookup.h
// MenuTopicManager_5f1110, Function5f1110, Helper_5f1560, Helper_5efb90, Helper_5f04b0, unk00, unk18, unk20, unk28, unk68, unk6c, unkb7, a_topic, a_arg, a_flag, a_close: GUESS(low) STANDIN
// Form_5f1110, unk08, unk1a, unk1b, Ref_5f1110, AsSpeaker, unk30, unkf8, Process_5f1110, Helper_6f6fa0: GUESS(low) STANDIN
// TopicKind_5f1110, unk32, TopicData_5f1110, unk50, TopicNode_5f1110, item, next, TopicKindInfo_5f1110, unk04, g_unk_209ce58, IsSkippedTopic_5f1110, a_node: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// The process of the speaker.
struct Process_5f1110
{
    float Helper_6f6fa0();
};

// The polymorphic part in front of the reference count.
class Form_5f1110
{
public:
    virtual ~Form_5f1110();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t unk1a;        // 1a; the form type
    std::uint8_t unk1b[0x5];   // 1b
};

// A reference found through the speaker handle.
class Ref_5f1110 : public Form_5f1110, public BSHandleRefObject
{
public:
    // The reference itself when it is an actor (form type 0x3e), otherwise nothing.
    Ref_5f1110* AsSpeaker() { return unk1a == 0x3e ? this : nullptr; }

    std::uint8_t    unk30[0xc8];  // 30
    Process_5f1110* unkf8;        // f8
};
static_assert(offsetof(Ref_5f1110, refCount) == 0x28, "reference count offset");
static_assert(offsetof(Ref_5f1110, unkf8) == 0xf8, "process offset");

// The kind of a topic.
struct TopicKind_5f1110
{
    std::uint8_t  unk00[0x32];  // 00
    std::uint16_t unk32;        // 32
};

// The data a topic node holds.
struct TopicData_5f1110
{
    std::uint8_t      unk00[0x50];  // 00
    TopicKind_5f1110* unk50;        // 50
};

// One node of the topic list.
struct TopicNode_5f1110
{
    TopicData_5f1110* item;  // 00
    TopicNode_5f1110* next;  // 08
};

// One entry of the table of topic kinds.
struct TopicKindInfo_5f1110
{
    std::uint32_t unk00;        // 00
    std::uint8_t  unk04[0x24];  // 04
};
static_assert(sizeof(TopicKindInfo_5f1110) == 0x28, "table entry size");

extern TopicKindInfo_5f1110 g_unk_209ce58[];

// True for a node whose topic is of a kind the menu passes over.
inline bool IsSkippedTopic_5f1110(const TopicNode_5f1110* a_node)
{
    if (!a_node || !a_node->item || !a_node->item->unk50) {
        return false;
    }
    return g_unk_209ce58[a_node->item->unk50->unk32].unk00 == 1;
}

struct MenuTopicManager_5f1110
{
    void Function5f1110(void* a_topic);  // compared: 0x5f1110
    void Helper_5f1560(void* a_topic, void* a_arg, bool a_flag);
    void Helper_5efb90(bool a_close, void* a_arg);
    void Helper_5f04b0();

    std::uint8_t                       unk00[0x18];  // 00
    TopicNode_5f1110*                  unk18;        // 18
    TopicNode_5f1110*                  unk20;        // 20
    std::uint8_t                       unk28[0x40];  // 28
    BSPointerHandle<Ref_5f1110>        unk68;        // 68
    std::uint8_t                       unk6c[0x4b];  // 6c
    bool                               unkb7;        // b7
};
static_assert(offsetof(MenuTopicManager_5f1110, unk68) == 0x68, "speaker handle offset");
static_assert(offsetof(MenuTopicManager_5f1110, unkb7) == 0xb7, "flag offset");
