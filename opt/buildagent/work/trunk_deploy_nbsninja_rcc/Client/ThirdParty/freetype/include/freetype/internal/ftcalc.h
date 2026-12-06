// Address: 0x27d1de0 | Name: FT_MulFix
FT_Long __fastcall FT_MulFix(FT_Long a_, FT_Long b_)
{
  return (int)((unsigned __int64)((int)a_ * (__int64)(int)b_ + (((int)a_ * (__int64)(int)b_) >> 63) + 0x8000) >> 16);
}


