/* Minimal C library declarations written for this project (not a vendor header): just
   what the open-source library sources in src/auto_match need. See include/libc/README.md. */
/* Xbox 360 PPC jmp_buf is 0x540 bytes (168 doubles; libpng png_struct::error_fn sits at +0x540). */
typedef double jmp_buf[168];
/* MSVC only treats the _setjmp intrinsic as returns-twice (still emitting bl setjmp). */
int _setjmp(jmp_buf env);
#define setjmp _setjmp
/* Does not return, as the Visual C++ <setjmp.h> declares it. */
__declspec(noreturn) void longjmp(jmp_buf env, int value);
