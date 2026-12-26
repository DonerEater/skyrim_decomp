// Source exposure: mixed (sibling names through a merged unit of this project; community declarations; body adapted from the Fallout 4 decompilation, a sibling source; the pinned image listing).
// Code origin: body adapted from the Fallout 4 decompilation, with the record layouts and stores read from the Skyrim listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x620960 BGSSaveLoadInitialData::LoadInitialDataStruct
// CI hash: 0x620960 ?LoadInitialDataStruct@BGSSaveLoadInitialData@@SAIPEADW4INITIAL_DATA_TYPE@@PEAX@Z
// Adapted bodies: BGSSaveLoadInitialData::LoadInitialDataStruct (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_a_o2.cpp, CC0-1.0)
#include "BGSSaveLoadInitialData_620960.h"

#include <cstring>

// Unpacks the saved record of the given kind into the output and returns the size of the record.
unsigned int BGSSaveLoadInitialData::LoadInitialDataStruct(char* a_buffer, INITIAL_DATA_TYPE a_type, void* a_output)
{
    const unsigned int size = iInitialDataTypeData_20b5420[a_type].cSize;
    switch (a_type) {
    case kExteriorCell: {
        CellInitialData*   output = static_cast<CellInitialData*>(a_output);
        PackedExteriorCell record;
        std::memcpy(&record, a_buffer, size);
        output->cellX = record.cellX;
        output->cellY = record.cellY;
        output->flags = record.flags;
        output->worldSpaceID = Helper614dc0(&g_saveLoadGame3223e18->sub30, record.worldSpaceIndex);
        break;
    }
    case kExteriorCellWide: {
        CellInitialData*       output = static_cast<CellInitialData*>(a_output);
        PackedExteriorCellWide record;
        std::memcpy(&record, a_buffer, size);
        output->cellX = record.cellX;
        output->cellY = record.cellY;
        output->flags = record.flags;
        output->worldSpaceID = Helper614dc0(&g_saveLoadGame3223e18->sub30, record.worldSpaceIndex);
        break;
    }
    case kInteriorCell: {
        CellInitialData* output = static_cast<CellInitialData*>(a_output);
        std::uint32_t    flags;
        std::memcpy(&flags, a_buffer, size);
        output->cellX = 0;
        output->cellY = 0;
        output->flags = flags;
        output->worldSpaceID = 0;
        break;
    }
    case kReference: {
        ReferenceInitialData* output = static_cast<ReferenceInitialData*>(a_output);
        PackedReference       record;
        std::memcpy(&record, a_buffer, size);
        output->cellID = record.cell.GetNumericID();
        output->baseID = 0;
        output->newCellID = 0;
        output->cellX = 0;
        output->cellY = 0;
        output->position = record.position;
        output->angle = record.angle;
        output->flags = 0;
        break;
    }
    case kCreatedReference: {
        ReferenceInitialData*  output = static_cast<ReferenceInitialData*>(a_output);
        PackedCreatedReference record;
        std::memcpy(&record, a_buffer, size);
        output->cellID = record.cell.GetNumericID();
        output->baseID = record.base.GetNumericID();
        output->newCellID = 0;
        output->cellX = 0;
        output->cellY = 0;
        output->position = record.position;
        output->angle = record.angle;
        output->flags = record.flags;
        break;
    }
    case kMovedReference: {
        ReferenceInitialData* output = static_cast<ReferenceInitialData*>(a_output);
        PackedMovedReference  record;
        std::memcpy(&record, a_buffer, size);
        output->cellID = record.cell.GetNumericID();
        output->baseID = 0;
        output->newCellID = record.newCell.GetNumericID();
        output->cellX = record.cellX;
        output->cellY = record.cellY;
        output->position = record.position;
        output->angle = record.angle;
        output->flags = 0;
        break;
    }
    }
    return iInitialDataTypeData_20b5420[a_type].cSize;
}
