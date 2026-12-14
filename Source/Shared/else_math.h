// libm functions in Pd's float precision: float in Pd (PD_FLOATSIZE 32), double in Pd64. A class whose arithmetic is
// t_float calls these, so a single precision build makes no double operation (a software call on a CPU without a
// double-precision FPU) and a double precision build stays double.

#ifndef ELSE_MATH_H
#define ELSE_MATH_H

#include <math.h>
#include <m_pd.h>

#if PD_FLOATSIZE == 32
#define else_sin    sinf
#define else_cos    cosf
#define else_tan    tanf
#define else_asin   asinf
#define else_acos   acosf
#define else_atan   atanf
#define else_atan2  atan2f
#define else_sinh   sinhf
#define else_cosh   coshf
#define else_tanh   tanhf
#define else_exp    expf
#define else_exp2   exp2f
#define else_log    logf
#define else_log2   log2f
#define else_log10  log10f
#define else_pow    powf
#define else_sqrt   sqrtf
#define else_fabs   fabsf
#define else_floor  floorf
#define else_ceil   ceilf
#define else_round  roundf
#define else_trunc  truncf
#define else_fmod   fmodf
#define else_copysign copysignf
#define else_hypot  hypotf
#else
#define else_sin    sin
#define else_cos    cos
#define else_tan    tan
#define else_asin   asin
#define else_acos   acos
#define else_atan   atan
#define else_atan2  atan2
#define else_sinh   sinh
#define else_cosh   cosh
#define else_tanh   tanh
#define else_exp    exp
#define else_exp2   exp2
#define else_log    log
#define else_log2   log2
#define else_log10  log10
#define else_pow    pow
#define else_sqrt   sqrt
#define else_fabs   fabs
#define else_floor  floor
#define else_ceil   ceil
#define else_round  round
#define else_trunc  trunc
#define else_fmod   fmod
#define else_copysign copysign
#define else_hypot  hypot
#endif

#endif
