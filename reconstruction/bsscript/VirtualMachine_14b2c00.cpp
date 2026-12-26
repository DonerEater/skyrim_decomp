// Source exposure: mixed (sibling decompilation code; community headers, CrashLogger PDB names and layouts through VirtualMachine_14b2c00.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14b2c00 BSScript::Internal::VirtualMachine::CastObject
// CI hash: 0x14b2c00 ?CastObject@VirtualMachine@Internal@BSScript@@UEAA_NAEBV?$BSTSmartPointer@VObject@BSScript@@@@AEBV?$BSTSmartPointer@VObjectTypeInfo@BSScript@@@@AEAV4@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142730000_4_f4.cpp:186 VirtualMachine::CastObject (CC0-1.0)
// Adapted bodies: BSScript::Internal::VirtualMachine::CastObject
// handle, typeID: GUESS(low)
#include "VirtualMachine_14b2c00.h"

namespace BSScript
{
    // Finds or makes the object that stands for the same thing as another object, seen as the wanted class.
    bool Internal::VirtualMachine::CastObject(const BSTSmartPointer<Object>& a_fromObjPtr, const BSTSmartPointer<ObjectTypeInfo>& a_toTypeInfoPtr, BSTSmartPointer<Object>& a_toObjPtr)
    {
        a_toObjPtr = nullptr;

        // The object can be used as it is when its class is the wanted one or comes from it.
        BSTSmartPointer<ObjectTypeInfo> type;
        type = a_fromObjPtr->GetTypeInfo();
        while (type && !a_toObjPtr) {
            if (type == a_toTypeInfoPtr) {
                a_toObjPtr = a_fromObjPtr;
            } else {
                type = type->GetParent();
            }
        }

        const VMHandle handle = a_fromObjPtr->GetHandle();
        if (!a_toObjPtr && handle != handlePolicy->EmptyHandle()) {
            FindBoundObject(handle, a_toTypeInfoPtr->GetName().c_str(), a_toObjPtr);
            if (!a_toObjPtr) {
                VMTypeID typeID = 0;
                if (GetTypeIDForScriptObject(a_toTypeInfoPtr->GetName(), typeID) && handlePolicy->HandleIsType(typeID, handle) &&
                    CreateObject2(a_toTypeInfoPtr->GetName(), a_toObjPtr) && a_toObjPtr) {
                    objectBindPolicy->BindObject(a_toObjPtr, handle);
                }
            }
        }
        return static_cast<bool>(a_toObjPtr);
    }
}
