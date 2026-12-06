// Address: 0x1943af0 | Name: _ZN3RBX13ActionStationINS_17BasicPartInstanceEE7setNameERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::ActionStation<RBX::BasicPartInstance>::setName(
        RBX::ActionStation<RBX::BasicPartInstance> *this,
        const std::string *value)
{
  RBX::PartInstance::setName(this, value);
  RBX::Primitive::setSizeMultiplier(this->primitive.px, SEAT_SIZE);
}


// Address: 0x1943fe0 | Name: _ZN3RBX13ActionStationINS_17BasicPartInstanceEED1Ev
void __fastcall RBX::ActionStation<RBX::BasicPartInstance>::~ActionStation(
        RBX::ActionStation<RBX::BasicPartInstance> *this)
{
  RBX::BasicPartInstance::~BasicPartInstance(this, &off_291FD78);
}


// Address: 0x1943ff0 | Name: _ZN3RBX13ActionStationINS_17BasicPartInstanceEED0Ev
void __fastcall RBX::ActionStation<RBX::BasicPartInstance>::~ActionStation(
        RBX::ActionStation<RBX::BasicPartInstance> *this)
{
  RBX::BasicPartInstance::~BasicPartInstance(this, &off_291FD78);
  operator delete(this);
}


// Address: 0x1944010 | Name: _ZThn200_N3RBX13ActionStationINS_17BasicPartInstanceEED1Ev
void __fastcall `non-virtual thunk to'RBX::ActionStation<RBX::BasicPartInstance>::~ActionStation(
        RBX::ActionStation<RBX::BasicPartInstance> *this)
{
  RBX::BasicPartInstance::~BasicPartInstance(
    (RBX::ActionStation<RBX::BasicPartInstance> *)((char *)this - 200),
    &off_291FD78);
}


// Address: 0x1944030 | Name: _ZThn200_N3RBX13ActionStationINS_17BasicPartInstanceEED0Ev
void __fastcall `non-virtual thunk to'RBX::ActionStation<RBX::BasicPartInstance>::~ActionStation(
        RBX::ActionStation<RBX::BasicPartInstance> *this)
{
  RBX::BasicPartInstance::~BasicPartInstance(
    (RBX::ActionStation<RBX::BasicPartInstance> *)((char *)this - 200),
    &off_291FD78);
  operator delete((char *)this - 200);
}


// Address: 0x1945050 | Name: _ZN3RBX13ActionStationINS_17BasicPartInstanceEEC2Ev
void __fastcall RBX::ActionStation<RBX::BasicPartInstance>::ActionStation(
        RBX::ActionStation<RBX::BasicPartInstance> *this,
        void **vtt)
{
  _QWORD *v2; // rax

  RBX::BasicPartInstance::BasicPartInstance(this, vtt + 1);
  v2 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v2 - 3)) = (int (**)(void))vtt[22];
  *(_QWORD *)this->gap80 = &off_291FC78;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_291FCB8;
  *(_QWORD *)&this->displayOrder = vtt[23];
  this->sleepTime.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec + -4.0;
  this->debounceTime = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  RBX::Primitive::setSizeMultiplier(this->primitive.px, SEAT_SIZE);
}


// Address: 0x1c26210 | Name: _ZN3RBX13ActionStationINS_12PartInstanceEE7setNameERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::ActionStation<RBX::PartInstance>::setName(
        RBX::ActionStation<RBX::PartInstance> *this,
        const std::string *value)
{
  RBX::PartInstance::setName(this, value);
  RBX::Primitive::setSizeMultiplier(this->primitive.px, SEAT_SIZE);
}


// Address: 0x1c26550 | Name: _ZN3RBX13ActionStationINS_12PartInstanceEED1Ev
void __fastcall RBX::ActionStation<RBX::PartInstance>::~ActionStation(RBX::ActionStation<RBX::PartInstance> *this)
{
  RBX::PartInstance::~PartInstance(this, &off_296D9F8);
}


// Address: 0x1c26560 | Name: _ZN3RBX13ActionStationINS_12PartInstanceEED0Ev
void __fastcall RBX::ActionStation<RBX::PartInstance>::~ActionStation(RBX::ActionStation<RBX::PartInstance> *this)
{
  RBX::PartInstance::~PartInstance(this, &off_296D9F8);
  operator delete(this);
}


// Address: 0x1c26580 | Name: _ZThn200_N3RBX13ActionStationINS_12PartInstanceEED1Ev
void __fastcall `non-virtual thunk to'RBX::ActionStation<RBX::PartInstance>::~ActionStation(
        RBX::ActionStation<RBX::PartInstance> *this)
{
  RBX::PartInstance::~PartInstance((RBX::ActionStation<RBX::PartInstance> *)((char *)this - 200), &off_296D9F8);
}


// Address: 0x1c265a0 | Name: _ZThn200_N3RBX13ActionStationINS_12PartInstanceEED0Ev
void __fastcall `non-virtual thunk to'RBX::ActionStation<RBX::PartInstance>::~ActionStation(
        RBX::ActionStation<RBX::PartInstance> *this)
{
  RBX::PartInstance::~PartInstance((RBX::ActionStation<RBX::PartInstance> *)((char *)this - 200), &off_296D9F8);
  operator delete((char *)this - 200);
}


// Address: 0x1c27ec0 | Name: _ZN3RBX13ActionStationINS_12PartInstanceEEC2Ev
void __fastcall RBX::ActionStation<RBX::PartInstance>::ActionStation(
        RBX::ActionStation<RBX::PartInstance> *this,
        void **vtt)
{
  _QWORD *v2; // rax
  RBX::Vector3 v3; // [rsp+0h] [rbp-28h] BYREF

  *(_QWORD *)&v3.x = 0x3F99999A40800000LL;
  v3.z = 2.0;
  RBX::PartInstance::PartInstance(this, vtt + 1, &v3);
  v2 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v2 - 3)) = (int (**)(void))vtt[10];
  *(_QWORD *)this->gap80 = &off_296D900;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_296D940;
  *(_QWORD *)&this->displayOrder = vtt[11];
  this->sleepTime.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec + -4.0;
  this->debounceTime = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  RBX::Primitive::setSizeMultiplier(this->primitive.px, SEAT_SIZE);
}


