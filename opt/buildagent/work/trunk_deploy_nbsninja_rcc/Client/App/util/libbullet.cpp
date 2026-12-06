// Address: 0x1dd5860 | Name: _GLOBAL__sub_I_libbullet.cpp
void __cdecl GLOBAL__sub_I_libbullet_cpp()
{
  qword_2AAE5E0 = (__int64)boost::system::generic_category();
  qword_2AAE5E8 = (__int64)boost::system::generic_category();
  qword_2AAE5F0 = (__int64)boost::system::system_category();
  g_main_allocator.m_pool_count = 0;
  *(_OWORD *)&g_main_allocator.m_pool_element_size = xmmword_3E5FA0;
  g_main_allocator._vptr$btGenericPoolAllocator = (int (**)(void))&off_299D2A8;
  __cxa_atexit((void (*)(void *))btGenericPoolAllocator::~btGenericPoolAllocator, &g_main_allocator, &dso_handle);
}


