#ifndef CRO_CPP_BODY_INC
#define CRO_CPP_BODY_INC

@ Include a compiled C++ body packed for its original CRO location.
.macro cpp_body function, size
.Lcpp_body_\@:
#ifdef FIELD_RO_LAYOUT
field_provider_\@_\function:
#elif defined(CRO_TRACK_LAYOUT)
cro_provider_\@_\function:
#endif
    .incbin "\function\().bin"
    .if . - .Lcpp_body_\@ != \size
    .error "Wrong size for compiled C++ body \function"
    .endif
.endm

@ Include a compiled prefix of an assembly-backed routine.
.macro cpp_prefix function, size
    cpp_body \function, \size
.endm

#endif
