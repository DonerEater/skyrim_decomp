// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10f0fe0 Function10f0fe0
// Adapted bodies: none
// Function10f0fe0, AllocVtbl_10f0fe0, Alloc_10f0fe0, TlsBlock_10f0fe0, CloneVtbl_10f0fe0, Cloneable_10f0fe0, Obj_10f0fe0, g_tlsIndex_10f0fe0, g_tlsGetValue_10f0fe0, Function10f0e90, Function10f9c70, Function10fbbe0: GUESS(low) STANDIN
#include "FreeFunction_10f0fe0.h"

// guess: allocates and deep-clones an Obj_10f0fe0 instance using the thread-local allocator.
Obj_10f0fe0* Function10f0fe0(Obj_10f0fe0* a_src)
{
	Alloc_10f0fe0* alloc = g_tlsGetValue_10f0fe0(g_tlsIndex_10f0fe0)->alloc58;
	Obj_10f0fe0* raw = static_cast<Obj_10f0fe0*>(alloc->vtable->alloc(alloc, 40));
	raw->memSize08 = 40;
	Obj_10f0fe0* dst = Function10f0e90(raw);

	void* oldSub = dst->sub10;
	if (oldSub) {
		Function10f9c70(oldSub);
		Alloc_10f0fe0* freeAlloc = g_tlsGetValue_10f0fe0(g_tlsIndex_10f0fe0)->alloc58;
		freeAlloc->vtable->freeBlock(freeAlloc, oldSub, 464);
	}
	dst->sub10 = nullptr;
	dst->sub10 = Function10fbbe0(a_src->sub10);
	dst->field18 = a_src->field18;
	if (a_src->child20) {
		dst->child20 = a_src->child20->vtable->clone(a_src->child20);
		return dst;
	}
	dst->child20 = nullptr;
	return dst;
}
