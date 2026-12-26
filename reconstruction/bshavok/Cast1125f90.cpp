// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Cast1125f90::Against.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/query/multithreaded/collisionquery/cpu/hkpcpuworldlinearcastjob.cpp:302
// 0x1125f90 Cast1125f90::Against
// CI hash: 0x1125f90 ?Against@Cast1125f90@@QEAAMPEBUCollidee1125f90@@@Z
// Adapted bodies: Cast1125f90::Against, from src/havok/physics/collide/query/multithreaded/collisionquery/cpu/hkpcpuworldlinearcastjob.cpp of momusdigital/fnv_decomp@2b07cb3e, CC0-1.0.
#include "Cast1125f90.h"

// Casts the held body against another one if the filter allows it, and returns the sink's early-out distance.
float Cast1125f90::Against(const Collidee1125f90* pkOther)
{
    const CastShape1125f90* pkShape = pkOther->m_pShape;
    if (pkShape && (m_pBody != pkOther))
    {
        if (m_pFilter->m_kBodyFilter.IsAllowed(*m_pBody, *pkOther).m_cValue != 0)
        {
            int iType = pkShape->m_iType;
            CastFunc_1125f90 pfnCast = m_kInput.m_pDispatcher->CastFor(m_iBodyType, iType);
            pfnCast(*m_pBody, *pkOther, m_kInput, *m_pSink, 0);
        }
    }
    return m_pSink->m_fEarlyOut;
}
