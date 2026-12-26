// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: NiTArray_fe1c80::Compact.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfe1c80 NiTArray_fe1c80::Compact
// CI hash: 0xfe1c80 ?Compact@NiTArray_fe1c80@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_2_o2.cpp:296
// Adapted bodies: NiTArray_fe1c80::Compact.
#include "NiTArray_fe1c80.h"

// Moves non-null elements to the front of the array and reallocates storage to the used count.
void NiTArray_fe1c80::Compact()
{
    if (m_usESize == m_usSize)
        return;

    if (m_usESize)
    {
        for (unsigned short i = 0, j = 0; i < m_usSize; i++)
        {
            if (m_pBase[i] != Ptr_fe1c80<RefObj_fe1c80>(0))
            {
                if (m_pBase[j] != m_pBase[i])
                    m_pBase[j] = m_pBase[i];
                j++;
            }
        }
    }

    Ptr_fe1c80<RefObj_fe1c80>* pOldBase = m_pBase;
    m_usSize = m_usESize;
    m_usMaxSize = m_usSize;
    if (m_usMaxSize > 0)
    {
        m_pBase = Alloc_fe1c80<Ptr_fe1c80<RefObj_fe1c80>>::Allocate(m_usMaxSize);
        for (unsigned short i = 0; i < m_usSize; i++)
            m_pBase[i] = pOldBase[i];
    }
    else
    {
        m_pBase = 0;
    }
    Alloc_fe1c80<Ptr_fe1c80<RefObj_fe1c80>>::Deallocate(pOldBase);
}
