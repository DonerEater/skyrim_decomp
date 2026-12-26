// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; the partial view follows gamebryo/nimain/NiPick_f1f8d0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: NiPick_f1fd10::Results::FindClosest.
// NiPick_f1fd10::Results::FindClosest, SetAt, m_pBase, m_usSize, m_usESize, m_uiValidResults, m_fDistance, bestIdx, best, i, cur, bCloser, uiIndex, pRecord: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Results, Record: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the words of the file named in the .cpp, not known as classes of the engine
// NiPick_f1fd10: STANDIN GUESS(low); partial view of NiPick (gamebryo/nimain/NiPick_f1f8d0.h): what the code uses
// unk00, unk10, unk16: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// Partial view of NiPick: its records and the list of results.
struct NiPick_f1fd10
{
    // What the code uses of a record: its distance; the unknown member only keeps the place.
    struct Record
    {
        std::uint64_t unk00[4];     // 00
        float         m_fDistance;  // 20
    };
    // The array of records, how many are stored and how many are valid; the unknown members only keep the places.
    struct Results
    {
        // Stores pRecord at uiIndex, raising m_usSize when the index is past it and keeping m_usESize in step.
        void SetAt(std::uint32_t uiIndex, Record* pRecord)
        {
            if (uiIndex >= m_usSize) {
                m_usSize = static_cast<std::uint16_t>(uiIndex + 1);
                if (pRecord) {
                    ++m_usESize;
                }
            } else if (pRecord) {
                if (!m_pBase[uiIndex]) {
                    ++m_usESize;
                }
            } else if (m_pBase[uiIndex]) {
                --m_usESize;
            }
            m_pBase[uiIndex] = pRecord;
        }
        // Does nothing without results; otherwise swaps the record with the smallest m_fDistance into slot 0 (the first
        // record takes its place) and sets the result count to 1.
        void FindClosest();

        std::uint64_t unk00;             // 00
        Record**      m_pBase;           // 08
        std::uint16_t unk10;             // 10
        std::uint16_t m_usSize;          // 12
        std::uint16_t m_usESize;         // 14
        std::uint16_t unk16;             // 16
        std::uint32_t m_uiValidResults;  // 18
    };
};
