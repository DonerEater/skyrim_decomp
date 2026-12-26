// Source exposure: mixed (local pinned-image analysis, community declarations, CrashLogger PDB names).
// Code origin: reconstructed from the local listing and the sources named below.
// Adapted bodies: BSSpinLock::Lock, BSSpinLock::Unlock (defined in BSShaderAccumulator_15215b0.cpp; CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderAccumulator, BSBatchRenderer, BSShader, BSShaderProperty, BSRenderPass, BSGeometry, BSSpinLock, DrawCollectedLodLandscapeGeometry, ClearBSShaders, MakeRenderPass, SetupAndDrawPass, ClearRenderPass, BSGraphics::GetThreadRenderContextLock, shaderProperty, passEnum, itemsList, numItems, items, currItem: CRASHLOGGER_PDB(59818@2026.10.24)
// Lock, Unlock, next, item: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// owningThread, lockCount, RenderLockGuard, GeometryList, Node, prev, head, tail, count, RemoveAll, RemoveHead, unrecovered000, unrecovered034, unrecovered040, lock, pauseAttempts, spinLock, pass, shader, prop, geometry, numLights, lights, technique, alpha, flags, clearAll, milliseconds, node, result, geom, myThreadID, attempts, spinCount, acquired: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);

class BSShaderProperty;
class BSGeometry;

void ClearBSShaders(bool clearAll);

struct BSSpinLock
{
    std::uint32_t owningThread;
    long lockCount;

    void Lock(std::uint32_t pauseAttempts = 0);
    void Unlock();
};

namespace BSGraphics
{
    BSSpinLock* GetThreadRenderContextLock();
}

class RenderLockGuard
{
public:
    explicit RenderLockGuard(BSSpinLock* spinLock);
    ~RenderLockGuard();

private:
    BSSpinLock* lock;
};

class BSGeometry
{
public:
    unsigned char unrecovered000[0x128];
    BSShaderProperty* shaderProperty;
};
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "shaderProperty offset");

struct BSRenderPass
{
    unsigned char unrecovered000[0x18];
    unsigned int passEnum;

    static void ClearRenderPass(BSRenderPass* pass);
};
static_assert(offsetof(BSRenderPass, passEnum) == 0x18, "passEnum offset");

struct BSShader
{
    static BSRenderPass* MakeRenderPass(BSShader* shader, BSShaderProperty* prop, BSGeometry* geometry, unsigned int passEnum, unsigned char numLights, void** lights);
};

struct BSBatchRenderer
{
    static void SetupAndDrawPass(BSRenderPass* pass, unsigned int technique, bool alpha, unsigned int flags);
};

struct GeometryList
{
    struct Node
    {
        Node* next;
        Node* prev;
        BSGeometry* item;
    };

    Node* head;
    Node* tail;
    unsigned int count;

    // Unlinks and frees the first node and returns its geometry.
    BSGeometry* RemoveHead()
    {
        Node* node = head;
        BSGeometry* result = node->item;
        head = node->next;
        if (head) {
            head->prev = nullptr;
        } else {
            tail = nullptr;
        }
        node->item = nullptr;
        delete node;
        --count;
        return result;
    }

    // Empties the list.
    void RemoveAll()
    {
        while (count) {
            RemoveHead();
        }
    }
};
static_assert(sizeof(GeometryList::Node) == 0x18, "GeometryList::Node size");

class BSShaderAccumulator
{
public:
    unsigned char unrecovered000[0x18];
    GeometryList itemsList;
    int numItems;
    unsigned char unrecovered034[0x4];
    BSGeometry** items;
    unsigned char unrecovered040[0x8];
    int currItem;

    void DrawCollectedLodLandscapeGeometry();
};
static_assert(offsetof(BSShaderAccumulator, itemsList) == 0x18, "itemsList offset");
static_assert(offsetof(BSShaderAccumulator, numItems) == 0x30, "numItems offset");
static_assert(offsetof(BSShaderAccumulator, items) == 0x38, "items offset");
static_assert(offsetof(BSShaderAccumulator, currItem) == 0x48, "currItem offset");
