/* Forced into every unit of the VC6 build (tools/verify.py). VC6's headers predate the pointer-sized types that the
   source names; on 32-bit Windows each is a plain 32-bit type. */
#ifndef EE_VC6_COMPAT_H
#define EE_VC6_COMPAT_H

#if defined(_MSC_VER) && _MSC_VER < 1300
typedef long LONG_PTR, *PLONG_PTR;
typedef unsigned long ULONG_PTR, *PULONG_PTR;
typedef ULONG_PTR DWORD_PTR, *PDWORD_PTR;
#endif

#endif
