// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5111e0 BGSTerrainBlock::Attach
// Adapted bodies: none.
#include "BGSTerrainBlock_5111e0.h"

// Attach a ready block to its level, update its nodes and register detail geometry.
void BGSTerrainBlock::Attach()
{
    BGSTerrainBlock_Scope scope(86);
    if (ready && !attached && root) {
        auto* land = BGSTerrainBlock_LandRoot((tile->packedLevel >> 21) & 0x3FC);
        land->ops->attachChild(land, root, true);
        BGSTerrainBlock_Prepare();

        BGSTerrainBlock_Update update;
        if (terrain) {
            terrain->BGSTerrainBlock_UpdateNode(update);
        }
        if (detail) {
            root->ops->detachChild(root, detail);
            auto* source = root;
            auto* target = detail;
            target->position.x = source->position.x;
            target->position.y = source->position.y;
            target->position.z = source->position.z;
            detail->BGSTerrainBlock_UpdateNode(update);
            for (unsigned i = 0; i < detail->count; ++i) {
                auto* child = detail->children[i];
                void* geometry = child->ops->getGeometry(child);
                child = detail->children[i];
                if (void* property = child->ops->getProperty(child)) {
                    BGSTerrainBlock_PrepareProperty(property);
                }

                auto* node = detail;
                BGSTerrainBlock_Register(BGSTerrainBlock_Manager, geometry, tile->world->BGSTerrainBlock_Context(),
                    BGSTerrainBlock_Resources, node, true);
                registered = true;
            }
        }
        BGSTerrainBlock_LandRoot((tile->packedLevel >> 21) & 0x3FC)->BGSTerrainBlock_UpdateNode(update);
        attached = true;
    }
}
