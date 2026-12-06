// Address: 0x211eac0 | Name: _ZN3G3D6System8instanceEv
G3D::System *__cdecl G3D::System::instance()
{
  time_t v0; // rax
  struct tm *v2; // rax
  time_t v3; // rcx
  time_t v4; // [rsp+0h] [rbp-8h] BYREF

  v4 = v0;
  if ( !(_BYTE)byte_2AD5D38 && __cxa_guard_acquire(&byte_2AD5D38) )
  {
    stru_2AD5D18.m_realWorldGetTickTime0 = 0.0;
    stru_2AD5D18.m_initialized = 1;
    gettimeofday(&stru_2AD5D18.m_start, 0);
    v4 = time(0);
    v2 = localtime(&v4);
    LODWORD(v3) = v4;
    if ( v2 )
      v3 = v2->tm_gmtoff + v4;
    stru_2AD5D18.m_realWorldGetTickTime0 = (double)(int)v3;
    __cxa_guard_release(&byte_2AD5D38);
  }
  return &stru_2AD5D18;
}


// Address: 0x211eb40 | Name: _ZN3G3D6SystemC2Ev
void __fastcall G3D::System::System(G3D::System *this)
{
  struct tm *v1; // rax
  time_t v2; // rcx
  time_t timer; // [rsp+8h] [rbp-10h] BYREF

  this->m_realWorldGetTickTime0 = 0.0;
  this->m_initialized = 1;
  gettimeofday(&this->m_start, 0);
  timer = time(0);
  v1 = localtime(&timer);
  LODWORD(v2) = timer;
  if ( v1 )
    v2 = v1->tm_gmtoff + timer;
  this->m_realWorldGetTickTime0 = (double)(int)v2;
}


// Address: 0x211eba0 | Name: _ZN3G3D6System4initEv
void __fastcall G3D::System::init(G3D::System *this)
{
  struct tm *v1; // rax
  time_t v2; // rcx
  time_t timer; // [rsp+0h] [rbp-10h] BYREF

  if ( !this->m_initialized )
  {
    this->m_initialized = 1;
    gettimeofday(&this->m_start, 0);
    timer = time(0);
    v1 = localtime(&timer);
    LODWORD(v2) = timer;
    if ( v1 )
      v2 = v1->tm_gmtoff + timer;
    this->m_realWorldGetTickTime0 = (double)(int)v2;
  }
}


// Address: 0x211ebf0 | Name: _ZN3G3D6System8initTimeEv
void __fastcall G3D::System::initTime(G3D::System *this)
{
  struct tm *v1; // rax
  time_t v2; // rcx
  time_t timer; // [rsp+8h] [rbp-10h] BYREF

  gettimeofday(&this->m_start, 0);
  timer = time(0);
  v1 = localtime(&timer);
  LODWORD(v2) = timer;
  if ( v1 )
    v2 = v1->tm_gmtoff + timer;
  this->m_realWorldGetTickTime0 = (double)(int)v2;
}


// Address: 0x211ec40 | Name: _ZN3G3D6System5sleepEd
void __fastcall G3D::System::sleep(double a1, double t)
{
  double v2; // xmm1_8
  double v3; // xmm0_8
  double v4; // xmm0_8
  double v5; // xmm1_8
  double v6; // [rsp+8h] [rbp-20h]
  struct timeval tv; // [rsp+10h] [rbp-18h] BYREF

  G3D::System::instance();
  gettimeofday(&tv, 0);
  v2 = (double)(LODWORD(tv.tv_usec) - LODWORD(stru_2AD5D18.m_start.tv_usec)) / 1000000.0
     + (double)(LODWORD(tv.tv_sec) - LODWORD(stru_2AD5D18.m_start.tv_sec))
     + stru_2AD5D18.m_realWorldGetTickTime0;
  v6 = a1 + v2 + -0.00005999999848427251;
  v3 = v6 - v2;
  if ( v6 - v2 > 0.0 )
  {
    while ( v3 <= 0.0075 )
    {
      v5 = 0.0;
      if ( v3 > 0.003 )
        goto LABEL_7;
LABEL_8:
      G3D::System::instance();
      gettimeofday(&tv, 0);
      v3 = v6
         - ((double)(LODWORD(tv.tv_usec) - LODWORD(stru_2AD5D18.m_start.tv_usec)) / 1000000.0
          + (double)(LODWORD(tv.tv_sec) - LODWORD(stru_2AD5D18.m_start.tv_sec))
          + stru_2AD5D18.m_realWorldGetTickTime0);
      if ( v3 <= 0.0 )
        return;
    }
    v4 = v3 * 0.5;
    v5 = 0.0005;
    if ( v4 >= 0.0005 )
    {
      v5 = v4;
      if ( v4 < 0.0 )
        goto LABEL_8;
    }
LABEL_7:
    usleep((int)(v5 * 1000000.0));
    goto LABEL_8;
  }
}


// Address: 0x211ed90 | Name: _ZN3G3D6System4timeEv
double __cdecl G3D::System::time()
{
  struct timeval tv; // [rsp+8h] [rbp-10h] BYREF

  G3D::System::instance();
  gettimeofday(&tv, 0);
  return (double)(LODWORD(tv.tv_usec) - LODWORD(stru_2AD5D18.m_start.tv_usec)) / 1000000.0
       + (double)(LODWORD(tv.tv_sec) - LODWORD(stru_2AD5D18.m_start.tv_sec))
       + stru_2AD5D18.m_realWorldGetTickTime0;
}


