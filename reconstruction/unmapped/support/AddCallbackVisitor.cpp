// Source exposure: mixed (CrashLogger PDB name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x117b440 AddCallbackVisitor::Process
// Adapted bodies: none.
#include "AddCallbackVisitor.h"

// Registers the callback method name and handler into the delegate's callback hash table.
void AddCallbackVisitor::Process(const GString117b440& a_methodName, void* a_callback)
{
    CallbackDefn117b440 defn;
    defn.pObject = handler;
    defn.pCallback = a_callback;

    CallbackHash117b440* table = hash;
    CallbackPair117b440 pair{ &a_methodName, &defn };
    const char* str = a_methodName.ToCStr();
    table->SetAt(table, pair, GString117b440::BernsteinHashFunction(str, std::strlen(str), 0x1505));
}
