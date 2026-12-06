// Address: 0x1dc85e0 | Name: _ZN21btCollisionDispatcher26getInternalManifoldPointerEv
btPersistentManifold **__fastcall btCollisionDispatcher::getInternalManifoldPointer(btCollisionDispatcher *this)
{
  if ( this->m_manifoldsPtr.m_size )
    return this->m_manifoldsPtr.m_data;
  else
    return 0;
}


// Address: 0x1dc85f0 | Name: _ZN21btCollisionDispatcher23getInternalManifoldPoolEv
btPoolAllocator *__fastcall btCollisionDispatcher::getInternalManifoldPool(btCollisionDispatcher *this)
{
  return this->m_persistentManifoldPoolAllocator;
}


// Address: 0x1dc8600 | Name: _ZNK21btCollisionDispatcher23getInternalManifoldPoolEv
const btPoolAllocator *__fastcall btCollisionDispatcher::getInternalManifoldPool(const btCollisionDispatcher *this)
{
  return this->m_persistentManifoldPoolAllocator;
}


