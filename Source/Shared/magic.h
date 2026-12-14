#include "m_imp.h" // for obj_findsignalscalar

#define MAGIC_NAN 0x7FFFFFFFul

union magic_ui32_fl{
	uint32_t uif_uint32;
	t_float uif_float;
};

int else_magic_inlet_connection(t_object *x, t_glist *glist, int inno, t_symbol *outsym);
void else_magic_setnan (t_float *in);
// else_magic_isnan(x): whether the t_float lvalue x holds the magic NaN. It reads x's bits through its address: a
// compiler under -ffast-math (-ffinite-math-only) assumes a float value is never a NaN, and clang folds a test of a
// t_float argument's bits to 0, so an unconnected signal inlet would never take its float.
int else_magic_isnan_ptr(const t_float *in);
#define else_magic_isnan(in) else_magic_isnan_ptr(&(in))
