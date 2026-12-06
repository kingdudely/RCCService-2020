// Address: 0x1fc8340 | Name: _ZN3RBX10PartCookie7computeEPNS_12PartInstanceE
unsigned int __fastcall RBX::PartCookie::compute(RBX::PartInstance *part)
{
  unsigned int v1; // r15d
  _QWORD *px; // rax
  RBX::PartInstance *v3; // r14
  __int64 v4; // r12
  unsigned __int64 i; // rbx
  __int64 v6; // r13
  __int64 v7; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v9; // rbp
  RBX::Reflection::ClassDescriptor *v10; // rax
  unsigned __int64 v11; // rax
  unsigned int v12; // r15d
  unsigned int v13; // ebp
  __int64 v14; // r14
  RBX::Reflection::ClassDescriptor *v15; // rax
  __int64 v16; // r14
  RBX::Reflection::ClassDescriptor *v17; // rax
  int v18; // eax
  int v19; // r15d

  v1 = part->cookie & 2;
  px = part->children.object.px;
  if ( px && px[1] != *px )
  {
    v3 = part;
    v4 = 0;
    for ( i = 0; i < (__int64)(px[1] - *px) >> 4; ++i )
    {
      v6 = *(_QWORD *)(*px + v4);
      if ( v6 )
      {
        v7 = *(_QWORD *)(v6 + 24);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          v12 = v1 & 0xFFFFFFE3;
          v13 = v12 + 4;
          v14 = *(_QWORD *)(v6 + 24);
          v15 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v14 + 726) - (unsigned int)*((unsigned __int16 *)v15 + 363) <= *((unsigned __int16 *)v15 + 364) )
          {
            v18 = *(_DWORD *)(v6 + 224);
            if ( v18 == 5 )
            {
              v1 = v12 | 0xC;
            }
            else
            {
              v19 = v12 | 0x14;
              if ( !v18 )
                v13 = v19;
              v1 = v13;
            }
          }
          else
          {
            v16 = *(_QWORD *)(v6 + 24);
            v17 = Class_getDescriptorPtr(0);
            v1 = v12 | 0xC;
            if ( *(unsigned __int16 *)(v16 + 726) - (unsigned int)*((unsigned __int16 *)v17 + 363) > *((unsigned __int16 *)v17 + 364) )
              v1 = v13;
          }
          v3 = part;
          goto LABEL_22;
        }
        v9 = *(_QWORD *)(v6 + 24);
        v10 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10
                                                                                                 + 364) )
        {
          v11 = *(unsigned __int8 *)(v6 + 176);
          if ( (v11 & 1) == 0 )
          {
            if ( !(v11 >> 1) )
              goto LABEL_22;
LABEL_17:
            v1 |= (32 * (*(_DWORD *)(v6 + 168) == 5)) | 1;
            goto LABEL_22;
          }
          if ( *(_QWORD *)(v6 + 184) )
            goto LABEL_17;
        }
      }
LABEL_22:
      px = v3->children.object.px;
      v4 += 16;
    }
  }
  return v1;
}


// Address: 0x1fc84f0 | Name: _GLOBAL__sub_I_PartCookie.cpp
void __cdecl GLOBAL__sub_I_PartCookie_cpp()
{
  qword_2AB8DF0 = (__int64)boost::system::generic_category();
  qword_2AB8DF8 = (__int64)boost::system::generic_category();
  qword_2AB8E00 = (__int64)boost::system::system_category();
}


