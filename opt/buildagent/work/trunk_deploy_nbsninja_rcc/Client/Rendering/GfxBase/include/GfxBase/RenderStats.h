// Address: 0x1f96e00 | Name: _ZN3RBX11RenderStatsC2Ev
void __fastcall RBX::RenderStats::RenderStats(RBX::RenderStats *this)
{
  *(_OWORD *)&this->clusterInstanced.entities = 0;
  *(_OWORD *)&this->clusterFastHumanoid.clusters = 0;
  *(_OWORD *)&this->clusterFast.clusters = 0;
  this->pass3DAdorns = 0;
  this->passUI = 0;
  this->passShadow = 0;
  this->passScene = 0;
  this->passTotal = 0;
}


