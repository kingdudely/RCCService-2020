// Address: 0x13ec360 | Name: _ZN3RBX13DragUtilities18setDraggerGridSizeEf
void __fastcall RBX::DragUtilities::setDraggerGridSize(__m128 a1, float gridSize)
{
  __m128 v2; // xmm2

  v2 = _mm_cmple_ss(a1, (__m128)dword_2859438);
  dword_285C030 = _mm_andnot_ps(v2, a1).m128_u32[0] | dword_2859438 & v2.m128_i32[0];
}


