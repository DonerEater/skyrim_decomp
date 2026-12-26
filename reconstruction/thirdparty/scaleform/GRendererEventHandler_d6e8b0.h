// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the renderer and list stand-ins follow thirdparty/scaleform/GRenderer_d6e040 of the open pull request 4278 (commit 99008f48d8, same contributor, MIT), and GListNode::Remove follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GList.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRenderer, GRendererEventHandler, GRendererEventHandler::renderer, GListNode, GListNode::Remove, GListNode::prev, GListNode::next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the links are declared as pointers to T, which is what the image stores
// GRenderer::AddEventHandler, GRenderer::RemoveEventHandler, GRenderer::~GRenderer, GRendererEventHandler::~GRendererEventHandler, a_handler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the image has the two handler functions in slots 0x33 and 0x34, two later than in CommonLibSSE-NG
// Slot01 to Slot32: GUESS(low); virtual slots whose names are not needed here
// GRendererEventHandler::Functiond6e8b0: GUESS(low); the image gives this function no name
#pragma once

#include <cstddef>
#include <cstdint>

class GRendererEventHandler;

// The two links of an object that is kept in a GList.
template <class T>
struct GListNode
{
    // Takes the object out of its list; its own links stay as they are.
    void Remove()
    {
        prev->next = next;
        next->prev = prev;
    }

    T* prev;  // 00
    T* next;  // 08
};

// A partial view of the renderer: only the slot that takes a handler out of the renderer's list is named.
class GRenderer
{
public:
    virtual ~GRenderer();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual bool AddEventHandler(GRendererEventHandler* a_handler);     // 33
    virtual void RemoveEventHandler(GRendererEventHandler* a_handler);  // 34
};

// An object that a renderer tells about its events.
class GRendererEventHandler : public GListNode<GRendererEventHandler>
{
public:
    virtual ~GRendererEventHandler();  // 00

    // Leaves the renderer.
    void Functiond6e8b0();  // compared: 0xd6e8b0

    GRenderer* renderer;  // 18
};
static_assert(offsetof(GRendererEventHandler, renderer) == 0x18, "GRendererEventHandler::renderer offset");
static_assert(sizeof(GRendererEventHandler) == 0x20, "GRendererEventHandler size");
