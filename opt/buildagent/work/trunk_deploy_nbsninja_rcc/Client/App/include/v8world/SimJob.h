// Address: 0x1e40380 | Name: _ZN3RBX11SendPhysics11buildSimJobEPNS_6SimJobE
void __fastcall RBX::SendPhysics::buildSimJob(RBX::SendPhysics *this, RBX::SimJob *job)
{
  __int64 v2; // rax
  RBX::SimJob **v3; // rcx

  v2 = *((_QWORD *)job + 5);
  if ( v2 )
    *(_QWORD *)(v2 + 144) = job;
  v3 = (RBX::SimJob **)*((_QWORD *)this + 2);
  *((_QWORD *)job + 1) = v3;
  *(_QWORD *)job = (char *)this + 8;
  *((_QWORD *)this + 2) = job;
  *v3 = job;
  ++*(_QWORD *)this;
}


