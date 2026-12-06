// Address: 0x159f940 | Name: _ZN3RBX14PhysicsServiceC2Ev
void __fastcall RBX::PhysicsService::PhysicsService(RBX::PhysicsService *this)
{
  char v1; // [rsp+18h] [rbp-70h] BYREF
  char v2[15]; // [rsp+19h] [rbp-6Fh] BYREF
  void *ptr; // [rsp+28h] [rbp-60h]
  char *v4; // [rsp+48h] [rbp-40h]
  char *v5; // [rsp+50h] [rbp-38h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_28C66D8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(0);
  v5 = (char *)this + 136;
  RBX::HeartbeatInstance::HeartbeatInstance((RBX::HeartbeatInstance *)((char *)this + 136));
  *(_QWORD *)this = &off_2916580;
  *((_QWORD *)this + 17) = &off_29166C8;
  *(_OWORD *)((char *)this + 152) = 0;
  *((_BYTE *)this + 168) = 0;
  *((_OWORD *)this + 11) = 0x10u;
  *((_DWORD *)this + 48) = 1065353216;
  v4 = (char *)this + 200;
  *(_OWORD *)((char *)this + 200) = 0;
  *((_BYTE *)this + 216) = 0;
  *((_OWORD *)this + 14) = 0x10u;
  *((_DWORD *)this + 60) = 1065353216;
  *(_OWORD *)((char *)this + 260) = 0;
  *(_OWORD *)((char *)this + 248) = 0;
  *(_QWORD *)((char *)this + 276) = 1;
  *((_QWORD *)this + 36) = 0;
  *((_DWORD *)this + 74) = 0;
  *(_OWORD *)((char *)this + 316) = 0;
  *((_OWORD *)this + 19) = 0;
  *((_OWORD *)this + 22) = 0;
  *((_OWORD *)this + 21) = 0;
  ptr = 0;
  v1 = 28;
  strcpy(v2, "PhysicsService");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


