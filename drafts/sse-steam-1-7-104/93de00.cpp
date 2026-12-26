// Near miss: 59.52% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling files cited for resemblance only, not opened; class names and bases from the image's RTTI; the pinned image listing; the shared header bscore/AutoMemContext.h, included unchanged).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x93de00 Inventory3DManager::LoadInventoryItem
// Adapted bodies: none known. The header's NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiAVObject::GetAppCulled and NiAVObject::SetAppCulled follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:22 (NiRefObject::IncRefCount), src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount), src/RE/N/NiAVObject.cpp:49 (NiAVObject::GetAppCulled), src/RE/N/NiAVObject.cpp:154 (NiAVObject::SetAppCulled) (MIT); those bodies were not opened. The origin check reports NiRefObject::IncRefCount, NiPointer::~NiPointer, NiAVObject::GetAppCulled and TESObjectREFR::GetExtraList as similar to the momusdigital/f3_decomp@f5bac1b5 and momusdigital/fnv_decomp@2b07cb3e files cited in the Sibling source lines (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18895 resembles NiAVObject::GetAppCulled (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00400000_o2.cpp:27642 resembles TESObjectREFR::GetExtraList (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "include/93de00/Inventory3DManager_93de00.h"

// Shows the item's model in the inventory renderer: reuses a loaded model, builds one at once when
// the model database already holds it, or queues a load task.
void
Inventory3DManager::LoadInventoryItem(TESBoundObject* shownItem, ExtraDataList* shownExtra)
{
    AutoMemContext memoryContext(0x46);
    if (!g_inventory3DEnabled20bad18 || !shownItem) {
        return;
    }
    if (loadTask.get() && loadTask->item == shownItem) {
        return;
    }

    TESBoundObject* model = GetInventoryModel(shownItem);
    TESObjectREFR* ref = nullptr;
    if (tempRef && !IsMagicForm(shownItem)) {
        if (ExtraDataList* list = tempRef->GetExtraList()) {
            list->SetCount(100);
        }
        ref = tempRef;
        ref->SetObjectReference(model);
    }
    if (!model) {
        return;
    }

    std::uint32_t index = kNoIndex;
    const std::uint32_t count = loadedModels.size;
    for (std::uint32_t i = 0; i < count && index == kNoIndex; ++i) {
        if (loadedModels[i].modelObj == model) {
            index = i;
        }
    }
    if (index != kNoIndex && loadedModels[count - 1].spModel == loadedModels[index].spModel &&
        !loadedModels[index].spModel->GetAppCulled()) {
        g_processLists219e570->Function785240();
        Function93ec80(shownItem, shownExtra);
        return;
    }

    UnloadInventoryItem();
    if (index != kNoIndex) {
        loadedModels[index].spModel->SetAppCulled(false);
        loadedModels.SwapWithBack(index);
        Function93ec80(shownItem, shownExtra);
        return;
    }

    const char* path = model->GetModelPath(ref);
    ModelHandle handle;
    if (FindLoadedModel(path, &handle)) {
        NiPointer<NiAVObject> root(model->CreateMenuModel(ref));
        if (ref) {
            if (ModelAttachPoint* attach = ref->GetModelAttachPoint()) {
                if (NiAVObject* attachRoot = attach->GetAttachRoot()) {
                    AttachMenuModel(attachRoot, root.get());
                }
            }
        }
        InitializeDisplayObject(shownItem, model, root);
        Function93ec80(shownItem, shownExtra);
    } else {
        if (shownExtra && !IsMagicForm(shownItem)) {
            originalExtra.CopyExtraData(shownExtra);
        }
        loadTask = new NewInventoryMenuItemLoadTask(shownItem, model, ref);
        loadTask->BeginProcessing();
    }
}
