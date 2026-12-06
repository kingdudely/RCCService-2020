// Address: 0x24e8280 | Name: _ZN6libyuvL11TestCpuFlagEi
int __fastcall libyuv::TestCpuFlag(int test_flag)
{
  int inited; // eax

  inited = cpu_info_;
  if ( !cpu_info_ )
    inited = InitCpuFlags();
  return test_flag & inited;
}


