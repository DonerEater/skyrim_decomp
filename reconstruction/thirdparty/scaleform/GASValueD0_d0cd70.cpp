// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd0cd70 DropRefs@GASValueD0
// CI hash: 0xd0cd70 ?DropRefs@GASValueD0@@QEAAXXZ
// Adapted bodies: none
#include "GASValueD0_d0cd70.h"

// Releases the reference-counted payload held by this value according to its type tag.
// CrashLogger names 0xd0cd70 GASValue::DropRefs; GASValueD0 is an address-suffixed stand-in to avoid colliding with partial views in other units.
void GASValueD0::DropRefs()
{
    switch (m_type) {
    case 5:
    case 11: {
        GASRefObjectD0* node = m_obj;
        if (--node->m_refCount == 0) {
            ReleaseStringNodeD0(node);
        }
        break;
    }
    case 8:
    case 12: {
        GASRefObjectD0* obj = m_obj;
        if (obj) {
            if (!(m_flags & 2) && (obj->m_refCount & 0x3FFFFFFU) != 0) {
                --obj->m_refCount;
                ReleaseObjD0(obj);
            }
            m_obj = nullptr;
            if (!(m_flags & 1)) {
                GASRefObjectD0* iface = m_iface;
                if (iface && (iface->m_refCount & 0x3FFFFFFU) != 0) {
                    --iface->m_refCount;
                    ReleaseObjD0(iface);
                }
            }
            m_iface = nullptr;
        }
        break;
    }
    case 7: {
        auto* data = reinterpret_cast<GASOwnedDataD0*>(m_obj);
        if (data) {
            if (--data->m_refCount <= 0) {
                DestroyDataD0(data);
                g_globalHeap->Free(data);
            }
            m_obj = nullptr;
        }
        break;
    }
    case 6:
    case 9: {
        GASRefObjectD0* obj = m_obj;
        if (obj) {
            if ((obj->m_refCount & 0x3FFFFFFU) != 0) {
                --obj->m_refCount;
                ReleaseObjD0(obj);
            }
            m_obj = nullptr;
        }
        break;
    }
    default:
        break;
    }
}
