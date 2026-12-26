// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xac08f0 PrintAddressac08f0
// CI hash: 0xac08f0 ?PrintAddressac08f0@@YAXPEAVhkStackTracer@@AEBUAddressNamesac08f0@@_KAEAVhkOstream@@@Z
// Adapted bodies: none.
#include "FreeFunction_ac08f0.h"

// Writes the stored name of an address. Without one the tracer writes what it knows, and without a tracer the number is written.
void PrintAddressac08f0(hkStackTracer* a_tracer, const AddressNamesac08f0& a_names, std::uint64_t a_address, hkOstream& a_out)
{
    if (a_names.textSize > 0) {
        const char* const name = a_names.names.Functionab8d80(a_address);
        if (name) {
            a_out << name;
            return;
        }
    }
    if (a_tracer) {
        a_tracer->Functionab2eb0(&a_address, 1, PrintTextac1df0, &a_out);
    } else {
        a_out << g_text19c0480 << reinterpret_cast<const void*>(a_address) << g_text19c0484;
    }
}
