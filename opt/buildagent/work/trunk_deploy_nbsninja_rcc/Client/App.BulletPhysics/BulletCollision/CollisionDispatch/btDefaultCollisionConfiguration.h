// Address: 0x1dc9000 | Name: _ZN31btDefaultCollisionConfiguration25getPersistentManifoldPoolEv
btPoolAllocator *__fastcall btDefaultCollisionConfiguration::getPersistentManifoldPool(
        btDefaultCollisionConfiguration *this)
{
  return this->m_persistentManifoldPool;
}


// Address: 0x1dc9010 | Name: _ZN31btDefaultCollisionConfiguration25getCollisionAlgorithmPoolEv
btPoolAllocator *__fastcall btDefaultCollisionConfiguration::getCollisionAlgorithmPool(
        btDefaultCollisionConfiguration *this)
{
  return this->m_collisionAlgorithmPool;
}


// Address: 0x1dc9020 | Name: _ZN31btDefaultCollisionConfiguration16getSimplexSolverEv
btVoronoiSimplexSolver *__fastcall btDefaultCollisionConfiguration::getSimplexSolver(
        btDefaultCollisionConfiguration *this)
{
  return this->m_simplexSolver;
}


