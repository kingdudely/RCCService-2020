// Address: 0x1fec340 | Name: _ZN3RBX8Graphics17CullableSceneNodeC2EPNS0_12VisualEngineENS1_8CullModeEj
void __fastcall RBX::Graphics::CullableSceneNode::CullableSceneNode(
        RBX::Graphics::CullableSceneNode *this,
        RBX::Graphics::VisualEngine *visualEngine,
        RBX::Graphics::CullableSceneNode::CullMode cullMode,
        unsigned int flags)
{
  this->_vptr$CullableSceneNode = (int (**)(void))off_29A6158;
  this->DontInvalidateLighting = 0;
  this->visualEngine = visualEngine;
  this->cullMode = cullMode;
  this->flags = flags;
  *(_QWORD *)&this->blockCount = 1;
  *(_QWORD *)&this->worldBounds.low.x = 0x7F7FFFFF7F7FFFFFLL;
  this->worldBounds.low.z = 3.4028235e38;
  *(_QWORD *)&this->worldBounds.high.x = 0xFF7FFFFFFF7FFFFFLL;
  this->worldBounds.high.z = -3.4028235e38;
  this->treeNode = 0;
  this->invalidateLightingFrameNum = 0;
}


// Address: 0x1fec3a0 | Name: _ZN3RBX8Graphics17CullableSceneNodeD2Ev
void __fastcall RBX::Graphics::CullableSceneNode::~CullableSceneNode(RBX::Graphics::CullableSceneNode *this)
{
  this->_vptr$CullableSceneNode = (int (**)(void))off_29A6158;
  RBX::Graphics::SpatialHashedScene::internalRemoveChild(
    *(RBX::Graphics::SpatialHashedScene **)(*((_QWORD *)this->visualEngine + 207) + 40LL),
    this);
}


// Address: 0x1fec3d0 | Name: _ZN3RBX8Graphics17CullableSceneNodeD0Ev
void __fastcall RBX::Graphics::CullableSceneNode::~CullableSceneNode(RBX::Graphics::CullableSceneNode *this)
{
  this->_vptr$CullableSceneNode = (int (**)(void))off_29A6158;
  RBX::Graphics::SpatialHashedScene::internalRemoveChild(
    *(RBX::Graphics::SpatialHashedScene **)(*((_QWORD *)this->visualEngine + 207) + 40LL),
    this);
  operator delete(this);
}


// Address: 0x1fec410 | Name: _ZN3RBX8Graphics17CullableSceneNode19updateIsCulledByFRMEv
bool __fastcall RBX::Graphics::CullableSceneNode::updateIsCulledByFRM(RBX::Graphics::CullableSceneNode *this)
{
  bool result; // al
  btDbvtNode *treeNode; // r15
  float sqDistanceToFocus; // xmm0_4
  RBX::Graphics::VisualEngine *visualEngine; // rax
  __int64 v5; // rcx
  float *v6; // rsi
  RBX::FrameRateManager_0 *v7; // r14
  float v8; // [rsp+8h] [rbp-20h]
  float v9; // [rsp+Ch] [rbp-1Ch] BYREF

  result = 1;
  if ( this->worldBounds.low.x <= this->worldBounds.high.x
    && this->worldBounds.low.y <= this->worldBounds.high.y
    && this->worldBounds.low.z <= this->worldBounds.high.z )
  {
    treeNode = this->treeNode;
    sqDistanceToFocus = this->sqDistanceToFocus;
    visualEngine = this->visualEngine;
    if ( sqDistanceToFocus > 0.001 )
    {
      v5 = *((_QWORD *)visualEngine + 207);
      v9 = this->sqDistanceToFocus;
      v6 = &v9;
      if ( *(float *)(v5 + 20) <= sqDistanceToFocus )
        v6 = (float *)(v5 + 20);
      *(float *)(v5 + 20) = *v6;
    }
    v7 = (RBX::FrameRateManager_0 *)*((_QWORD *)visualEngine + 208);
    RBX::FrameRateManager::AddBlockQuota(v7, this->blockCount, sqDistanceToFocus, treeNode != 0);
    if ( treeNode || this->cullMode != RBX::Graphics::CullableSceneNode::CullMode::CullMode_SpatialHash )
    {
      v8 = this->sqDistanceToFocus;
      return v8 > RBX::FrameRateManager::GetRenderCullSqDistance(v7);
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// Address: 0x1fec4e0 | Name: _ZN3RBX8Graphics17CullableSceneNode17updateRenderQueueERNS0_11RenderQueueERKNS0_12RenderCameraENS2_4PassE
void __fastcall RBX::Graphics::CullableSceneNode::updateRenderQueue(
        RBX::Graphics::CullableSceneNode *this,
        RBX::Graphics::RenderQueue *queue,
        const RBX::Graphics::RenderCamera *camera,
        RBX::Graphics::RenderQueue::Pass pass)
{
  ;
}


// Address: 0x1fec4f0 | Name: _ZN3RBX8Graphics17CullableSceneNode16getVoxelizerDataEv
const std::vector<RBX::Voxel::VoxelizerPartDescriptor> *__fastcall RBX::Graphics::CullableSceneNode::getVoxelizerData(
        RBX::Graphics::CullableSceneNode *this)
{
  return 0;
}


// Address: 0x1fec500 | Name: _ZN3RBX8Graphics17CullableSceneNode17updateWorldBoundsERKNS_7ExtentsEj
void __fastcall RBX::Graphics::CullableSceneNode::updateWorldBounds(
        RBX::Graphics::CullableSceneNode *this,
        const RBX::Extents *aabb,
        uint32_t frameNum)
{
  RBX::Graphics::SpatialHashedScene *v4; // rdi

  this->worldBounds = *aabb;
  if ( this->DontInvalidateLighting != frameNum )
    this->invalidateLightingFrameNum = frameNum;
  if ( aabb->high.x < aabb->low.x || aabb->high.y < aabb->low.y )
  {
    v4 = *(RBX::Graphics::SpatialHashedScene **)(*((_QWORD *)this->visualEngine + 207) + 40LL);
LABEL_6:
    RBX::Graphics::SpatialHashedScene::internalRemoveChild(v4, this);
    return;
  }
  v4 = *(RBX::Graphics::SpatialHashedScene **)(*((_QWORD *)this->visualEngine + 207) + 40LL);
  if ( aabb->high.z < aabb->low.z )
    goto LABEL_6;
  RBX::Graphics::SpatialHashedScene::internalUpdateChild(v4, this);
}


// Address: 0x1fec570 | Name: _GLOBAL__sub_I_CullableSceneNode.cpp
void __cdecl GLOBAL__sub_I_CullableSceneNode_cpp()
{
  qword_2AB90A0 = (__int64)boost::system::generic_category();
  qword_2AB90A8 = (__int64)boost::system::generic_category();
  qword_2AB90B0 = (__int64)boost::system::system_category();
  qword_2AB90B8 = 0x1000000020LL;
  dword_2AB90C0 = 32;
}


