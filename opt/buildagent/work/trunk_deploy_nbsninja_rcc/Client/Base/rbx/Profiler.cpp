// Address: 0x27a97e0 | Name: _Z19MicroProfileDrawBoxiiiij19MicroProfileBoxType
void __fastcall MicroProfileDrawBox(int nX, int nY, int nX1, int nY1, uint32_t nColor, MicroProfileBoxType type)
{
  __int64 v7; // r8
  unsigned int v9; // eax
  unsigned int v10; // esi
  int v11; // ecx
  int v12; // eax

  v7 = (unsigned int)nY1;
  if ( type )
  {
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, uint32_t))gProfileRenderer->_vptr$Renderer
     + 3))(
      gProfileRenderer,
      (unsigned int)nX,
      (unsigned int)nY,
      (unsigned int)nX1,
      (unsigned int)nY1,
      nColor,
      nColor);
  }
  else
  {
    v9 = BYTE1(nColor);
    if ( BYTE2(nColor) > (unsigned int)BYTE1(nColor) )
      v9 = BYTE2(nColor);
    v10 = BYTE1(nColor);
    if ( BYTE2(nColor) < (unsigned int)BYTE1(nColor) )
      v10 = BYTE2(nColor);
    if ( v9 <= (unsigned __int8)nColor )
      v9 = (unsigned __int8)nColor;
    v11 = 30;
    if ( v9 > 0x1E )
      v11 = v9;
    if ( v10 >= (unsigned __int8)nColor )
      v10 = (unsigned __int8)nColor;
    v12 = 180;
    if ( v10 < 0xB4 )
      v12 = v10;
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, __int64, _QWORD, unsigned int))gProfileRenderer->_vptr$Renderer
     + 3))(
      gProfileRenderer,
      (unsigned int)nX,
      (unsigned int)nY,
      (unsigned int)nX1,
      v7,
      (((unsigned int)(unsigned __int8)nColor + v11) >> 1)
    | ((v11 + BYTE2(nColor)) << 15) & 0xFF0000
    | nColor & 0xFF000000
    | (((_WORD)v11 + BYTE1(nColor)) << 7) & 0xFF00,
      ((v12 + BYTE2(nColor)) << 15) & 0xFF0000
    | (((_WORD)v12 + BYTE1(nColor)) << 7) & 0xFF00
    | (((unsigned int)(unsigned __int8)nColor + v12) >> 1)
    | nColor & 0xFF000000);
  }
}


// Address: 0x27a98d0 | Name: _Z20MicroProfileDrawTextiijPKcj
void __fastcall MicroProfileDrawText(int nX, int nY, uint32_t nColor, const char *pText, uint32_t nNumCharacters)
{
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, const char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
   + 2))(
    gProfileRenderer,
    (unsigned int)nX,
    (unsigned int)nY,
    nColor,
    pText,
    nNumCharacters,
    5,
    8);
}


// Address: 0x27aec10 | Name: _Z22MicroProfileDrawLine2DjPfj
void __fastcall MicroProfileDrawLine2D(uint32_t nVertices, float *pVertices, uint32_t nColor)
{
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, float *, _QWORD))gProfileRenderer->_vptr$Renderer + 4))(
    gProfileRenderer,
    nVertices,
    pVertices,
    nColor);
}


// Address: 0x27b40c0 | Name: _ZN3RBX8Profiler12getTokenTypeEPKc
MicroProfileTokenType __fastcall RBX::Profiler::getTokenType(const char *group)
{
  return strcmp(group, "GPU") == 0;
}


// Address: 0x27b40e0 | Name: _ZN3RBX8Profiler8getTokenEPKcS2_i
RBX::Profiler::Token __fastcall RBX::Profiler::getToken(const char *group, const char *name, int color)
{
  int v4; // eax

  v4 = strcmp(group, "GPU");
  return MicroProfileGetToken(group, name, color, (MicroProfileTokenType)(v4 == 0));
}


// Address: 0x27b4120 | Name: _ZN3RBX8Profiler13getLabelTokenEPKc
RBX::Profiler::Token __fastcall RBX::Profiler::getLabelToken(const char *group)
{
  int v1; // eax

  v1 = strcmp(group, "GPU");
  return MicroProfileGetLabelToken(group, (MicroProfileTokenType)(v1 == 0));
}


// Address: 0x27b4150 | Name: _ZN3RBX8Profiler15getCounterTokenEPKc
// attributes: thunk
RBX::Profiler::Token __fastcall RBX::Profiler::getCounterToken(const char *name)
{
  return MicroProfileGetCounterToken(name);
}


// Address: 0x27b4160 | Name: _ZN3RBX8Profiler11enterRegionEm
uint64_t __fastcall RBX::Profiler::enterRegion(RBX::Profiler::Token token)
{
  uint64_t v1; // rbx
  unsigned int v2; // ebp

  v1 = -1;
  if ( !stru_2BABD08.value && g_MicroProfile.nActiveGroup )
  {
    v2 = RBX::Memory::setCurrentCategory(dword_2CDD888);
    v1 = MicroProfileEnter(token);
    RBX::Memory::setCurrentCategory(v2);
  }
  return v1;
}


// Address: 0x27b41f0 | Name: _ZN3RBX8Profiler14addLabelFormatEmPKcz
void RBX::Profiler::addLabelFormat(RBX::Profiler::Token token, const char *name, ...)
{
  va_list va; // [rsp+0h] [rbp-1E8h] BYREF
  char pName[264]; // [rsp+D0h] [rbp-118h] BYREF
  unsigned __int64 v4; // [rsp+1D8h] [rbp-10h]

  v4 = __readfsqword(0x28u);
  if ( !stru_2BABD08.value )
  {
    va_start(va, name);
    if ( ((token >> 16) & g_MicroProfile.nActiveGroup) != 0 )
    {
      __vsnprintf_chk(pName, 255, 1, 256, name, va);
      pName[255] = 0;
      MicroProfilePutLabel(token, pName);
    }
  }
}


// Address: 0x27b4370 | Name: _ZN3RBX8Profiler14onThreadCreateEPKc
void __fastcall RBX::Profiler::onThreadCreate(const char *name)
{
  unsigned int v1; // ebp

  if ( !stru_2BABD08.value )
  {
    v1 = RBX::Memory::setCurrentCategory(dword_2CDD888);
    MicroProfileOnThreadCreate(name);
    RBX::Memory::setCurrentCategory(v1);
  }
}


// Address: 0x27b43e0 | Name: _ZN3RBX8Profiler10onFrameCpuEv
void __cdecl RBX::Profiler::onFrameCpu()
{
  unsigned int v0; // ebx

  if ( !stru_2BABD08.value )
  {
    v0 = RBX::Memory::setCurrentCategory(dword_2CDD888);
    RBX::Memory::synchronizeCounters();
    if ( g_MicroProfile.nWebServerDataSent )
      g_MicroProfile.nAllGroupsWanted = 1;
    MicroProfileFlipCpu();
    RBX::Memory::setCurrentCategory(v0);
  }
}


// Address: 0x27b4450 | Name: _ZN3RBX8Profiler10onFrameGpuEv
void __cdecl RBX::Profiler::onFrameGpu()
{
  unsigned int v0; // ebx

  if ( !stru_2BABD08.value )
  {
    v0 = RBX::Memory::setCurrentCategory(dword_2CDD888);
    MicroProfileFlipGpu();
    RBX::Memory::setCurrentCategory(v0);
  }
}


// Address: 0x27b44a0 | Name: _ZN3RBX8Profiler9gpuInitGLEv
void __cdecl RBX::Profiler::gpuInitGL()
{
  ;
}


// Address: 0x27b44b0 | Name: _ZN3RBX8Profiler12gpuInitD3D11EPv
void __fastcall RBX::Profiler::gpuInitD3D11(void *context)
{
  ;
}


// Address: 0x27b44c0 | Name: _ZN3RBX8Profiler9gpuInitVKEPvS1_S1_
void __fastcall RBX::Profiler::gpuInitVK(void *device, void *physicalDevice, void *queue)
{
  ;
}


// Address: 0x27b44d0 | Name: _ZN3RBX8Profiler10gpuInitMTLEv
void __cdecl RBX::Profiler::gpuInitMTL()
{
  ;
}


// Address: 0x27b44e0 | Name: _ZN3RBX8Profiler23gpuSetCommandEncoderMTLEPv
void __fastcall RBX::Profiler::gpuSetCommandEncoderMTL(void *cmdEncoder)
{
  ;
}


// Address: 0x27b44f0 | Name: _ZN3RBX8Profiler11gpuShutdownEv
void __cdecl RBX::Profiler::gpuShutdown()
{
  if ( !stru_2BABD08.value )
  {
    if ( g_MicroProfile.GPU.Shutdown )
    {
      g_MicroProfile.GPU.Shutdown();
      *(_OWORD *)&g_MicroProfile.GPU.GetTicksPerSecond = 0;
      *(_OWORD *)&g_MicroProfile.GPU.InsertTimer = 0;
      *(_OWORD *)&g_MicroProfile.GPU.Shutdown = 0;
    }
  }
}


// Address: 0x27b4530 | Name: _ZN3RBX8Profiler12gpuEnableLogEb
void __fastcall RBX::Profiler::gpuEnableLog(bool enable)
{
  unsigned __int64 v1; // rax

  v1 = __readfsqword(0xFFFFFFF0);
  if ( v1 || (MicroProfileOnThreadCreate(0), (v1 = __readfsqword(0xFFFFFFF0)) != 0) )
    *(_BYTE *)(v1 + 1336) = enable;
}


// Address: 0x27b4560 | Name: _ZN3RBX8Profiler12gpuInitFrameEv
void __cdecl RBX::Profiler::gpuInitFrame()
{
  ;
}


// Address: 0x27b4570 | Name: _ZN3RBX8Profiler13gpuSetContextEPv
void __fastcall RBX::Profiler::gpuSetContext(void *context)
{
  unsigned __int64 v1; // rax

  if ( !stru_2BABD08.value )
  {
    v1 = __readfsqword(0xFFFFFFF0);
    if ( v1 || (MicroProfileOnThreadCreate(0), (v1 = __readfsqword(0xFFFFFFF0)) != 0) )
      *(_QWORD *)(v1 + 40) = context;
  }
}


// Address: 0x27b4770 | Name: _ZN3RBX8Profiler14startWebServerEv
void __cdecl RBX::Profiler::startWebServer()
{
  ;
}


// Address: 0x27b4780 | Name: _ZN3RBX8Profiler13stopWebServerEv
void __cdecl RBX::Profiler::stopWebServer()
{
  ;
}


// Address: 0x27b4790 | Name: _ZN3RBX8Profiler16getWebServerPortEv
int __cdecl RBX::Profiler::getWebServerPort()
{
  return 0;
}


// Address: 0x27b47f0 | Name: _ZN3RBX8Profiler13toggleVisibleEv
bool __cdecl RBX::Profiler::toggleVisible()
{
  bool v1; // al

  if ( stru_2BABD08.value )
    return 0;
  if ( g_MicroProfile.nDisplay )
  {
    g_MicroProfile.nDisplay = 0;
    g_MicroProfileUI.nOffsetY[0] = 0;
    if ( !g_MicroProfile.nRunning )
      g_MicroProfile.nToggleRunning = 1;
    v1 = 0;
  }
  else
  {
    g_MicroProfile.nDisplay = 4;
    g_MicroProfileUI.nOffsetY[4] = 0;
    v1 = 1;
  }
  rbx::signal<void ()(bool)>::operator()(&stru_2CDD890, v1);
  return 1;
}


// Address: 0x27b48f0 | Name: _ZN3RBX8Profiler19notifyActiveCaptureEv
void __cdecl RBX::Profiler::notifyActiveCapture()
{
  std::recursive_mutex *v0; // rbx
  std::recursive_mutex *v1; // rbx

  if ( !(_BYTE)byte_2CE4138 && __cxa_guard_acquire(&byte_2CE4138) )
  {
    v1 = (std::recursive_mutex *)operator new(0x28u);
    std::recursive_mutex::recursive_mutex(v1);
    qword_2CE4130 = v1;
    __cxa_guard_release(&byte_2CE4138);
  }
  v0 = qword_2CE4130;
  std::recursive_mutex::lock(qword_2CE4130);
  if ( !g_MicroProfile.nAllGroupsWanted )
  {
    g_MicroProfile.nAllGroupsWanted = 1;
    MicroProfileForceDisableGroup("LuaBridge", MicroProfileTokenType::MicroProfileTokenTypeCpu);
  }
  ++gProfilerActiveCaptures;
  std::recursive_mutex::unlock(v0);
}


// Address: 0x27b49c0 | Name: _ZN3RBX8Profiler21notifyCaptureCompleteEv
void __cdecl RBX::Profiler::notifyCaptureComplete()
{
  std::recursive_mutex *v0; // rbx
  std::recursive_mutex *v1; // rbx

  if ( !(_BYTE)byte_2CE4138 && __cxa_guard_acquire(&byte_2CE4138) )
  {
    v1 = (std::recursive_mutex *)operator new(0x28u);
    std::recursive_mutex::recursive_mutex(v1);
    qword_2CE4130 = v1;
    __cxa_guard_release(&byte_2CE4138);
  }
  v0 = qword_2CE4130;
  std::recursive_mutex::lock(qword_2CE4130);
  if ( !--gProfilerActiveCaptures )
    g_MicroProfile.nAllGroupsWanted = 0;
  std::recursive_mutex::unlock(v0);
}


// Address: 0x27b4a60 | Name: _ZN3RBX8Profiler30dumpProfilerDataToStringStreamEPNSt3__118basic_stringstreamIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEi
void __fastcall RBX::Profiler::dumpProfilerDataToStringStream(std::stringstream *stream, int framesRequested)
{
  std::recursive_mutex *v2; // rbp
  std::recursive_mutex *v3; // rbp

  g_MicroProfile.dumpToFileActive.__a_ = 1;
  if ( !(_BYTE)byte_2CE4138 && __cxa_guard_acquire(&byte_2CE4138) )
  {
    v3 = (std::recursive_mutex *)operator new(0x28u);
    std::recursive_mutex::recursive_mutex(v3);
    qword_2CE4130 = v3;
    __cxa_guard_release(&byte_2CE4138);
  }
  v2 = qword_2CE4130;
  std::recursive_mutex::lock(qword_2CE4130);
  MicroProfileDumpHtml(RBX::Profiler::profilerCbToStringStream, stream, framesRequested, 0);
  std::recursive_mutex::unlock(v2);
}


// Address: 0x27b4b20 | Name: _ZN3RBX8ProfilerL24profilerCbToStringStreamEPvmPKc
void __fastcall RBX::Profiler::profilerCbToStringStream(void *streamHandle, size_t nSize, const char *pData)
{
  std::ostream::write((char *)streamHandle + 16, pData, nSize);
}


// Address: 0x27b4b40 | Name: _ZN3RBX8Profiler29dumpProfilerCsvToStringStreamEPNSt3__118basic_stringstreamIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEi
void __fastcall RBX::Profiler::dumpProfilerCsvToStringStream(std::stringstream *stream, int framesRequested)
{
  std::recursive_mutex *v2; // rbx
  int v3; // edx
  std::recursive_mutex *v4; // rbx

  g_MicroProfile.dumpToFileActive.__a_ = 1;
  if ( !(_BYTE)byte_2CE4138 && __cxa_guard_acquire(&byte_2CE4138) )
  {
    v4 = (std::recursive_mutex *)operator new(0x28u);
    std::recursive_mutex::recursive_mutex(v4);
    qword_2CE4130 = v4;
    __cxa_guard_release(&byte_2CE4138);
  }
  v2 = qword_2CE4130;
  std::recursive_mutex::lock(qword_2CE4130);
  MicroProfileDumpCsv(RBX::Profiler::profilerCbToStringStream, stream, v3);
  std::recursive_mutex::unlock(v2);
}


// Address: 0x27b4c00 | Name: _ZN3RBX8Profiler20dumpDataToBinaryFileEPKc
bool __fastcall RBX::Profiler::dumpDataToBinaryFile(const char *file)
{
  FILE *v1; // rax
  FILE *v2; // r15
  uint32_t *p_nNameLen; // rbx
  unsigned __int64 v4; // rbp
  uint32_t *v5; // rbx
  unsigned __int64 v6; // rbp
  __int64 i; // rbx
  MicroProfileThreadLog *v8; // rbp
  const char *ThreadName; // rbp
  uint64_t v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 j; // r13
  MicroProfileThreadLog *v15; // rbx
  __int64 v16; // rbp
  __int64 v17; // r14
  FILE *v18; // r12
  __int64 v19; // r15
  size_t v20; // rdx
  MicroProfileLogEntry *Log; // rdi
  size_t v22; // rdx
  std::recursive_mutex *v24; // rbp
  int v25; // [rsp+4h] [rbp-94h] BYREF
  __int64 nFrameCurrent; // [rsp+8h] [rbp-90h]
  _OWORD ptr[2]; // [rsp+10h] [rbp-88h] BYREF
  __int64 nFramePut; // [rsp+30h] [rbp-68h]
  uint64_t nFramePutIndex; // [rsp+38h] [rbp-60h]
  std::recursive_mutex *v30; // [rsp+40h] [rbp-58h]
  uint64_t v31; // [rsp+48h] [rbp-50h]
  __int64 v32; // [rsp+50h] [rbp-48h]
  uint32_t *nLogStart; // [rsp+58h] [rbp-40h]
  MicroProfileFrameState *v34; // [rsp+60h] [rbp-38h]

  v1 = fopen(file, "wb");
  if ( !v1 )
    return 0;
  v2 = v1;
  if ( !(_BYTE)byte_2CE4138 && __cxa_guard_acquire(&byte_2CE4138) )
  {
    v24 = (std::recursive_mutex *)operator new(0x28u);
    std::recursive_mutex::recursive_mutex(v24);
    qword_2CE4130 = v24;
    __cxa_guard_release(&byte_2CE4138);
  }
  v30 = qword_2CE4130;
  std::recursive_mutex::lock(qword_2CE4130);
  fwrite_unlocked(&g_MicroProfile.nGroupCount, 1u, 4u, v2);
  if ( g_MicroProfile.nGroupCount )
  {
    p_nNameLen = &g_MicroProfile.GroupInfo[0].nNameLen;
    v4 = 0;
    do
    {
      fwrite_unlocked(p_nNameLen, 1u, 4u, v2);
      fwrite_unlocked(p_nNameLen - 16, 1u, *p_nNameLen, v2);
      ++v4;
      p_nNameLen += 23;
    }
    while ( v4 < g_MicroProfile.nGroupCount );
  }
  fwrite_unlocked(&g_MicroProfile, 1u, 4u, v2);
  if ( g_MicroProfile.nTotalTimers )
  {
    v5 = &g_MicroProfile.TimerInfo[0].nNameLen;
    v6 = 0;
    do
    {
      fwrite_unlocked(v5, 1u, 4u, v2);
      fwrite_unlocked(v5 - 16, 1u, *v5, v2);
      ++v6;
      v5 += 24;
    }
    while ( v6 < g_MicroProfile.nTotalTimers );
  }
  for ( i = 0; i != 32; ++i )
  {
    v8 = g_MicroProfile.Pool[i];
    if ( v8 )
    {
      fwrite_unlocked(&v8->nThreadId, 1u, 4u, v2);
      ThreadName = v8->ThreadName;
      LODWORD(ptr[0]) = strlen(ThreadName);
      fwrite_unlocked(ptr, 1u, 4u, v2);
      fwrite_unlocked(ThreadName, 1u, LODWORD(ptr[0]), v2);
    }
  }
  v25 = 0;
  fwrite_unlocked(&v25, 1u, 4u, v2);
  ptr[0] = xmmword_3E9C40;
  ptr[1] = _mm_unpacklo_ps((__m128)*(unsigned __int64 *)&g_MicroProfile.nFrameCurrent, (__m128)0LL);
  nFramePut = g_MicroProfile.nFramePut;
  nFramePutIndex = g_MicroProfile.nFramePutIndex;
  fwrite_unlocked(ptr, 1u, 0x30u, v2);
  v10 = g_MicroProfile.nFramePutIndex;
  nFrameCurrent = 0;
  if ( g_MicroProfile.nFramePutIndex >= 0x200 )
  {
    v10 = 512;
    nFrameCurrent = g_MicroProfile.nFrameCurrent;
  }
  if ( (int)v10 > 0 )
  {
    v11 = 0;
    v31 = v10;
    do
    {
      v32 = v11;
      v12 = (unsigned int)(((int)v11 + (int)nFrameCurrent) % 512);
      v13 = ((_WORD)v12 + 1) & 0x1FF;
      v34 = &g_MicroProfile.Frames[v12];
      fwrite_unlocked(v34, 1u, 8u, v2);
      nLogStart = g_MicroProfile.Frames[v13].nLogStart;
      for ( j = 0; j != 32; ++j )
      {
        v15 = g_MicroProfile.Pool[j];
        if ( v15 )
        {
          v16 = v34->nLogStart[j];
          v17 = nLogStart[j];
          if ( (unsigned int)v17 >= (unsigned int)v16 )
          {
            LODWORD(ptr[0]) = v17 - v16;
            fwrite_unlocked(ptr, 1u, 4u, v2);
            v22 = 8LL * LODWORD(ptr[0]);
            Log = &v15->Log[v16];
          }
          else
          {
            v18 = v2;
            v19 = (unsigned int)(0x80000 - v16);
            LODWORD(ptr[0]) = v19 + v17;
            fwrite_unlocked(ptr, 1u, 4u, v18);
            v20 = 8 * v19;
            v2 = v18;
            fwrite_unlocked(&v15->Log[v16], 1u, v20, v18);
            Log = v15->Log;
            v22 = 8 * v17;
          }
          fwrite_unlocked(Log, 1u, v22, v2);
        }
      }
      v11 = (unsigned int)(v32 + 1);
    }
    while ( (unsigned int)v11 < (unsigned int)v31 );
  }
  fclose(v2);
  std::recursive_mutex::unlock(v30);
  return 1;
}


// Address: 0x27b5030 | Name: _ZN3RBX8Profiler6renderEPNS0_8RendererEjj
void __fastcall RBX::Profiler::render(RBX::Profiler::Renderer *renderer, unsigned int width, unsigned int height)
{
  double v3; // xmm0_8
  double v4; // xmm2_8
  signed int v6; // edx
  signed int v7; // eax
  signed int v8; // eax
  signed int v9; // edx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // [rsp+0h] [rbp-38h] BYREF
  __int64 v13; // [rsp+8h] [rbp-30h]
  float v14[10]; // [rsp+10h] [rbp-28h] BYREF

  if ( !stru_2BABD08.value )
  {
    if ( !byte_2CDD89C )
    {
      MicroProfileInitUI();
      g_MicroProfileUI.nOpacityBackground = 0x40000000;
    }
    gProfileRenderer = renderer;
    MicroProfileDraw(width, height);
    if ( !stru_2BABD08.value && g_MicroProfile.nDisplay && !g_MicroProfile.nRunning )
    {
      v6 = g_MicroProfileUI.nMouseX - 3;
      if ( (signed int)(g_MicroProfileUI.nMouseX - 3) < 0 )
        v6 = 0;
      v7 = g_MicroProfileUI.nMouseX + 3;
      if ( g_MicroProfileUI.nMouseX + 3 > width )
        v7 = width;
      *(float *)&v12 = (float)v6;
      *((float *)&v12 + 1) = (float)(int)g_MicroProfileUI.nMouseY;
      *(float *)&v13 = (float)v7;
      *((float *)&v13 + 1) = (float)(int)g_MicroProfileUI.nMouseY;
      v8 = g_MicroProfileUI.nMouseY + 3;
      v9 = g_MicroProfileUI.nMouseY - 3;
      if ( (signed int)(g_MicroProfileUI.nMouseY - 3) < 0 )
        v9 = 0;
      v14[0] = (float)(int)g_MicroProfileUI.nMouseX;
      if ( v8 > height )
        v8 = height;
      v14[1] = (float)v9;
      v14[2] = (float)(int)g_MicroProfileUI.nMouseX;
      v14[3] = (float)v8;
      *(float *)&v3 = (float)(int)g_MicroProfileUI.nMouseX;
      *(float *)&v4 = (float)(int)g_MicroProfileUI.nMouseY;
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, __int64 *, __int64, double, float, double))gProfileRenderer->_vptr$Renderer
       + 4))(
        gProfileRenderer,
        2,
        &v12,
        4278255360LL,
        v3,
        (float)v8,
        v4);
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, float *, __int64, __int64, __int64, __int64, __int64))gProfileRenderer->_vptr$Renderer
       + 4))(
        gProfileRenderer,
        2,
        v14,
        4278255360LL,
        v10,
        v11,
        v12,
        v13);
    }
    gProfileRenderer = 0;
    if ( !byte_2CDD89C )
    {
      if ( !g_MicroProfile.nActiveGroupWanted )
        g_MicroProfile.nAllGroupsWanted = 1;
      byte_2CDD89C = 1;
    }
    gInputState.mouseWheel = 0;
  }
}


// Address: 0x27b51a0 | Name: _ZN3RBX8Profiler13PerFrameScopeC2EPKc
void __fastcall RBX::Profiler::PerFrameScope::PerFrameScope(RBX::Profiler::PerFrameScope *this, const char *name)
{
  struct timespec tp; // [rsp+0h] [rbp-20h] BYREF

  this->name = name;
  if ( byte_2CE3660 == 1 && stru_2BABD38.value )
  {
    clock_gettime(1, &tp);
    this->startTime = tp.tv_nsec + 1000000000 * tp.tv_sec;
    this->saveIndex = _InterlockedExchangeAdd(&dword_2CE3664, 1u);
  }
}


// Address: 0x27b5200 | Name: _ZN3RBX8Profiler13PerFrameScopeD2Ev
void __fastcall RBX::Profiler::PerFrameScope::~PerFrameScope(RBX::Profiler::PerFrameScope *this)
{
  _QWORD *v1; // r14
  struct timespec tp; // [rsp+8h] [rbp-20h] BYREF

  if ( byte_2CE3660 == 1 && stru_2BABD38.value && this->saveIndex <= 0x1F3 )
  {
    v1 = off_2870E20;
    *((_QWORD *)off_2870E20 + 2 * this->saveIndex + 1) = this->name;
    clock_gettime(1, &tp);
    v1[2 * this->saveIndex] = tp.tv_nsec + 1000000000 * tp.tv_sec - this->startTime;
  }
}


// Address: 0x27b5270 | Name: _ZN3RBX8Profiler13PerFrameScope11swapSamplesEv
void __cdecl RBX::Profiler::PerFrameScope::swapSamples()
{
  void *v0; // rax

  _InterlockedExchange(&dword_2CE3664, 0);
  v0 = (void *)_InterlockedExchange64((volatile __int64 *)&off_2870E20, (__int64)off_2870E10);
  off_2870E10 = off_2870E18;
  off_2870E18 = v0;
}


// Address: 0x27b52a0 | Name: _ZN3RBX8Profiler13PerFrameScope17getPerFrameSampleEPKc
float __fastcall RBX::Profiler::PerFrameScope::getPerFrameSample(const char *name)
{
  char *v1; // r12
  unsigned __int64 v2; // r14
  __int64 i; // rbx
  __m128i v4; // xmm0

  v1 = (char *)off_2870E10;
  v2 = 0;
  for ( i = 8; i != 8008; i += 16 )
  {
    if ( !strcmp(*(const char **)&v1[i], name) )
      v2 += *(_QWORD *)&v1[i - 8];
  }
  v4 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_epi32((__m128i)v2, (__m128i)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  return (*(double *)_mm_shuffle_epi32(v4, 78).m128i_i64 + *(double *)v4.m128i_i64) * 1000.0 / 1000000000.0;
}


// Address: 0x27b5330 | Name: _ZN3RBX8Profiler13PerFrameScope20resetPerFrameSamplesEv
void __cdecl RBX::Profiler::PerFrameScope::resetPerFrameSamples()
{
  char *v0; // rax
  __int64 i; // rcx

  v0 = (char *)off_2870E10;
  for ( i = 64; i != 8064; i += 80 )
  {
    *(_QWORD *)&v0[i - 64] = 0;
    *(_QWORD *)&v0[i - 48] = 0;
    *(_QWORD *)&v0[i - 32] = 0;
    *(_QWORD *)&v0[i - 16] = 0;
    *(_QWORD *)&v0[i] = 0;
  }
}


// Address: 0x27b5380 | Name: _ZN3RBX8Profiler13PerFrameScope21enablePerFrameSamplesEv
void __cdecl RBX::Profiler::PerFrameScope::enablePerFrameSamples()
{
  byte_2CE3660 = 1;
}


// Address: 0x27b5390 | Name: _ZN3RBX8Profiler17PercentileMonitorC2Ev
void __fastcall RBX::Profiler::PercentileMonitor::PercentileMonitor(RBX::Profiler::PercentileMonitor *this)
{
  PercentileAggregator<float>::PercentileAggregator(this, 1u);
  PercentileAggregator<float>::PercentileAggregator((RBX::Profiler::PercentileMonitor *)((char *)this + 104), 1u);
  PercentileAggregator<float>::PercentileAggregator((RBX::Profiler::PercentileMonitor *)((char *)this + 208), 1u);
  PercentileAggregator<float>::PercentileAggregator((RBX::Profiler::PercentileMonitor *)((char *)this + 312), 1u);
  PercentileAggregator<float>::PercentileAggregator((RBX::Profiler::PercentileMonitor *)((char *)this + 416), 1u);
  PercentileAggregator<float>::PercentileAggregator((RBX::Profiler::PercentileMonitor *)((char *)this + 520), 1u);
  EmaAggregator<float>::EmaAggregator((RBX::Profiler::PercentileMonitor *)((char *)this + 624), 1u);
  EmaAggregator<float>::EmaAggregator((RBX::Profiler::PercentileMonitor *)((char *)this + 752), 1u);
  EmaAggregator<float>::EmaAggregator((RBX::Profiler::PercentileMonitor *)((char *)this + 880), 1u);
  EmaAggregator<float>::EmaAggregator((RBX::Profiler::PercentileMonitor *)((char *)this + 1008), 1u);
  EmaAggregator<float>::EmaAggregator((RBX::Profiler::PercentileMonitor *)((char *)this + 1136), 1u);
  EmaAggregator<float>::EmaAggregator((RBX::Profiler::PercentileMonitor *)((char *)this + 1264), 1u);
  EmaAggregator<float>::EmaAggregator((RBX::Profiler::PercentileMonitor *)((char *)this + 1392), 1u);
  EmaAggregator<unsigned int>::EmaAggregator((RBX::Profiler::PercentileMonitor *)((char *)this + 1520), 1u);
  *((_QWORD *)this + 206) = 0;
  *((double *)this + 207) = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec + (double)dword_2870D60;
  *((double *)this + 208) = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec + (double)dword_2870D50;
  *((_DWORD *)this + 464) = 0;
  *((_QWORD *)this + 233) = &uri_string;
  *((_QWORD *)this + 234) = 0;
  *((_QWORD *)this + 235) = &uri_string;
  *((_QWORD *)this + 246) = 0;
  *((_QWORD *)this + 252) = 0;
  *((_QWORD *)this + 258) = 0;
  *((_QWORD *)this + 264) = 0;
  *((_QWORD *)this + 270) = 0;
  *((_OWORD *)this + 119) = 0;
  *((_OWORD *)this + 118) = 0;
  *((_QWORD *)this + 240) = 0;
  *((_QWORD *)this + 272) = time(0);
  *((_QWORD *)this + 273) = time(0);
  *(_OWORD *)((char *)this + 2200) = 0;
  *((_QWORD *)this + 274) = (char *)this + 2200;
}


// Address: 0x27b5a00 | Name: _ZN3RBX8Profiler17PercentileMonitorD2Ev
void __fastcall RBX::Profiler::PercentileMonitor::~PercentileMonitor(RBX::Profiler::PercentileMonitor *this)
{
  RBX::Profiler::PercentileMonitor *v2; // rdi
  RBX::Profiler::PercentileMonitor *v3; // rdi
  RBX::Profiler::PercentileMonitor *v4; // rdi
  RBX::Profiler::PercentileMonitor *v5; // rdi
  RBX::Profiler::PercentileMonitor *v6; // rdi
  void *v7; // rdi
  void *v8; // rdi
  void *v9; // rdi
  void *v10; // rdi
  void *v11; // rdi
  void *v12; // rdi
  void *v13; // rdi
  void *v14; // rdi
  void *v15; // rdi
  void *v16; // rdi
  void *v17; // rdi
  void *v18; // rdi
  void *v19; // rdi
  void *v20; // rdi
  void *v21; // rdi
  void *v22; // rdi
  void *v23; // rdi
  void *v24; // rdi
  void *v25; // rdi
  void *v26; // rdi
  void *v27; // rdi
  void *v28; // rdi
  void *v29; // rdi
  void *v30; // rdi
  void *v31; // rdi
  void *v32; // rdi
  void *v33; // rdi
  void *v34; // rdi

  std::__tree<std::__value_type<unsigned int,std::string>,std::__map_value_compare<unsigned int,std::__value_type<unsigned int,std::string>,std::less<unsigned int>,true>,std::allocator<std::__value_type<unsigned int,std::string>>>::destroy(
    (std::__tree<std::__value_type<unsigned int,std::string >,std::__map_value_compare<unsigned int,std::__value_type<unsigned int,std::string >,std::less<unsigned int>,true>,std::allocator<std::__value_type<unsigned int,std::string > > > *)((char *)this + 2192),
    *((std::__tree<std::__value_type<unsigned int,std::string >,std::__map_value_compare<unsigned int,std::__value_type<unsigned int,std::string >,std::less<unsigned int>,true>,std::allocator<std::__value_type<unsigned int,std::string > > >::__node_pointer *)this
    + 275));
  v2 = (RBX::Profiler::PercentileMonitor *)*((_QWORD *)this + 270);
  if ( (RBX::Profiler::PercentileMonitor *)((char *)this + 2128) == v2 )
  {
    (*(void (__fastcall **)(RBX::Profiler::PercentileMonitor *))(*(_QWORD *)v2 + 32LL))(v2);
  }
  else if ( v2 )
  {
    (*(void (__fastcall **)(RBX::Profiler::PercentileMonitor *))(*(_QWORD *)v2 + 40LL))(v2);
  }
  v3 = (RBX::Profiler::PercentileMonitor *)*((_QWORD *)this + 264);
  if ( (RBX::Profiler::PercentileMonitor *)((char *)this + 2080) == v3 )
  {
    (*(void (__fastcall **)(RBX::Profiler::PercentileMonitor *))(*(_QWORD *)v3 + 32LL))(v3);
  }
  else if ( v3 )
  {
    (*(void (__fastcall **)(RBX::Profiler::PercentileMonitor *))(*(_QWORD *)v3 + 40LL))(v3);
  }
  v4 = (RBX::Profiler::PercentileMonitor *)*((_QWORD *)this + 258);
  if ( (RBX::Profiler::PercentileMonitor *)((char *)this + 2032) == v4 )
  {
    (*(void (__fastcall **)(RBX::Profiler::PercentileMonitor *))(*(_QWORD *)v4 + 32LL))(v4);
  }
  else if ( v4 )
  {
    (*(void (__fastcall **)(RBX::Profiler::PercentileMonitor *))(*(_QWORD *)v4 + 40LL))(v4);
  }
  v5 = (RBX::Profiler::PercentileMonitor *)*((_QWORD *)this + 252);
  if ( (RBX::Profiler::PercentileMonitor *)((char *)this + 1984) == v5 )
  {
    (*(void (__fastcall **)(RBX::Profiler::PercentileMonitor *))(*(_QWORD *)v5 + 32LL))(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(RBX::Profiler::PercentileMonitor *))(*(_QWORD *)v5 + 40LL))(v5);
  }
  v6 = (RBX::Profiler::PercentileMonitor *)*((_QWORD *)this + 246);
  if ( (RBX::Profiler::PercentileMonitor *)((char *)this + 1936) == v6 )
  {
    (*(void (__fastcall **)(RBX::Profiler::PercentileMonitor *))(*(_QWORD *)v6 + 32LL))(v6);
  }
  else if ( v6 )
  {
    (*(void (__fastcall **)(RBX::Profiler::PercentileMonitor *))(*(_QWORD *)v6 + 40LL))(v6);
  }
  std::thread::~thread((std::thread *)this + 240);
  if ( (*((_BYTE *)this + 1896) & 1) != 0 )
    operator delete(*((void **)this + 239));
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 1584)) == 4 )
    ;
  v7 = (void *)*((_QWORD *)this + 195);
  if ( v7 )
  {
    *((_QWORD *)this + 196) = v7;
    operator delete(v7);
  }
  v8 = (void *)*((_QWORD *)this + 192);
  if ( v8 )
  {
    *((_QWORD *)this + 193) = v8;
    operator delete(v8);
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 1456)) == 4 )
    ;
  v9 = (void *)*((_QWORD *)this + 179);
  if ( v9 )
  {
    *((_QWORD *)this + 180) = v9;
    operator delete(v9);
  }
  v10 = (void *)*((_QWORD *)this + 176);
  if ( v10 )
  {
    *((_QWORD *)this + 177) = v10;
    operator delete(v10);
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 1328)) == 4 )
    ;
  v11 = (void *)*((_QWORD *)this + 163);
  if ( v11 )
  {
    *((_QWORD *)this + 164) = v11;
    operator delete(v11);
  }
  v12 = (void *)*((_QWORD *)this + 160);
  if ( v12 )
  {
    *((_QWORD *)this + 161) = v12;
    operator delete(v12);
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)this + 30) == 4 )
    ;
  v13 = (void *)*((_QWORD *)this + 147);
  if ( v13 )
  {
    *((_QWORD *)this + 148) = v13;
    operator delete(v13);
  }
  v14 = (void *)*((_QWORD *)this + 144);
  if ( v14 )
  {
    *((_QWORD *)this + 145) = v14;
    operator delete(v14);
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 1072)) == 4 )
    ;
  v15 = (void *)*((_QWORD *)this + 131);
  if ( v15 )
  {
    *((_QWORD *)this + 132) = v15;
    operator delete(v15);
  }
  v16 = (void *)*((_QWORD *)this + 128);
  if ( v16 )
  {
    *((_QWORD *)this + 129) = v16;
    operator delete(v16);
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 944)) == 4 )
    ;
  v17 = (void *)*((_QWORD *)this + 115);
  if ( v17 )
  {
    *((_QWORD *)this + 116) = v17;
    operator delete(v17);
  }
  v18 = (void *)*((_QWORD *)this + 112);
  if ( v18 )
  {
    *((_QWORD *)this + 113) = v18;
    operator delete(v18);
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 816)) == 4 )
    ;
  v19 = (void *)*((_QWORD *)this + 99);
  if ( v19 )
  {
    *((_QWORD *)this + 100) = v19;
    operator delete(v19);
  }
  v20 = (void *)*((_QWORD *)this + 96);
  if ( v20 )
  {
    *((_QWORD *)this + 97) = v20;
    operator delete(v20);
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 688)) == 4 )
    ;
  v21 = (void *)*((_QWORD *)this + 83);
  if ( v21 )
  {
    *((_QWORD *)this + 84) = v21;
    operator delete(v21);
  }
  v22 = (void *)*((_QWORD *)this + 80);
  if ( v22 )
  {
    *((_QWORD *)this + 81) = v22;
    operator delete(v22);
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 584)) == 4 )
    ;
  v23 = (void *)*((_QWORD *)this + 70);
  if ( v23 )
  {
    *((_QWORD *)this + 71) = v23;
    operator delete(v23);
  }
  v24 = (void *)*((_QWORD *)this + 67);
  if ( v24 )
  {
    *((_QWORD *)this + 68) = v24;
    operator delete(v24);
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)this + 12) == 4 )
    ;
  v25 = (void *)*((_QWORD *)this + 57);
  if ( v25 )
  {
    *((_QWORD *)this + 58) = v25;
    operator delete(v25);
  }
  v26 = (void *)*((_QWORD *)this + 54);
  if ( v26 )
  {
    *((_QWORD *)this + 55) = v26;
    operator delete(v26);
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 376)) == 4 )
    ;
  v27 = (void *)*((_QWORD *)this + 44);
  if ( v27 )
  {
    *((_QWORD *)this + 45) = v27;
    operator delete(v27);
  }
  v28 = (void *)*((_QWORD *)this + 41);
  if ( v28 )
  {
    *((_QWORD *)this + 42) = v28;
    operator delete(v28);
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 272)) == 4 )
    ;
  v29 = (void *)*((_QWORD *)this + 31);
  if ( v29 )
  {
    *((_QWORD *)this + 32) = v29;
    operator delete(v29);
  }
  v30 = (void *)*((_QWORD *)this + 28);
  if ( v30 )
  {
    *((_QWORD *)this + 29) = v30;
    operator delete(v30);
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 168)) == 4 )
    ;
  v31 = (void *)*((_QWORD *)this + 18);
  if ( v31 )
  {
    *((_QWORD *)this + 19) = v31;
    operator delete(v31);
  }
  v32 = (void *)*((_QWORD *)this + 15);
  if ( v32 )
  {
    *((_QWORD *)this + 16) = v32;
    operator delete(v32);
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 64)) == 4 )
    ;
  v33 = (void *)*((_QWORD *)this + 5);
  if ( v33 )
  {
    *((_QWORD *)this + 6) = v33;
    operator delete(v33);
  }
  v34 = (void *)*((_QWORD *)this + 2);
  if ( v34 )
  {
    *((_QWORD *)this + 3) = v34;
    operator delete(v34);
  }
}


// Address: 0x27b5f50 | Name: _ZN3RBX8Profiler17PercentileMonitor3getEv
RBX::Profiler::PercentileMonitor *__cdecl RBX::Profiler::PercentileMonitor::get()
{
  if ( !(_BYTE)byte_2CE3F20 && __cxa_guard_acquire(&byte_2CE3F20) )
  {
    RBX::Profiler::PercentileMonitor::PercentileMonitor((RBX::Profiler::PercentileMonitor *)&unk_2CE3670);
    __cxa_atexit((void (*)(void *))RBX::Profiler::PercentileMonitor::~PercentileMonitor, &unk_2CE3670, &dso_handle);
    __cxa_guard_release(&byte_2CE3F20);
  }
  return (RBX::Profiler::PercentileMonitor *)&unk_2CE3670;
}


// Address: 0x27b5fc0 | Name: _ZN3RBX8Profiler17PercentileMonitor9heartBeatEfj
void __fastcall RBX::Profiler::PercentileMonitor::heartBeat(
        RBX::Profiler::PercentileMonitor *this,
        float a2,
        float scriptTime,
        uint32_t playerCount)
{
  RBX::Time v5; // xmm0_8
  void *v6; // rcx
  char *v7; // rax
  double v8; // xmm2_8
  int v9; // eax
  std::vector<float>::size_type v10; // rsi
  int v11; // ebp
  int v12; // eax
  int v13; // ebx
  float v14; // xmm0_4
  __int64 m; // rcx
  int v16; // eax
  float v17; // xmm0_4
  int v18; // eax
  float v19; // xmm0_4
  int v20; // eax
  float v21; // xmm0_4
  int v22; // eax
  float v23; // xmm0_4
  int v24; // eax
  float v25; // xmm0_4
  int v26; // eax
  float v27; // xmm0_4
  int v28; // eax
  struct tm *v29; // rax
  __int64 v30; // rdi
  int v31; // ecx
  char *v32; // rax
  __int64 i; // rcx
  int v34; // eax
  unsigned int v35; // r13d
  __int64 v36; // r14
  char *v37; // rbx
  void **v38; // rbp
  unsigned int v39; // eax
  char *v40; // rax
  float v41; // xmm0_4
  unsigned __int64 v42; // r15
  __int64 v43; // rbp
  char *v44; // rbx
  __m128i v45; // xmm0
  unsigned __int64 v46; // r15
  __int64 v47; // rbp
  char *v48; // rbx
  __m128i v49; // xmm0
  unsigned __int64 v50; // r15
  __int64 v51; // rbp
  char *v52; // rbx
  __m128i v53; // xmm0
  EmaAggregator<float> *v54; // rdi
  __int64 v55; // rax
  float v56; // xmm0_4
  int v57; // ecx
  char *v58; // rax
  __int64 j; // rcx
  char *v60; // r15
  __int64 v61; // rax
  std::__tree_node_base<void *> *v62; // rsi
  double v63; // rsi
  std::vector<float>::size_type v64; // rsi
  std::vector<float>::size_type v65; // rsi
  std::vector<float>::size_type v66; // rsi
  std::vector<float>::size_type v67; // rsi
  std::vector<float>::size_type v68; // rsi
  __int64 v69; // rdi
  char *v70; // rax
  __int64 k; // rcx
  double sec; // [rsp+8h] [rbp-80h]
  std::thread v73; // [rsp+10h] [rbp-78h] BYREF
  RBX::Profiler::PercentileMonitor *__args; // [rsp+18h] [rbp-70h] BYREF
  float v75; // [rsp+20h] [rbp-68h]
  float v76; // [rsp+24h] [rbp-64h] BYREF
  unsigned int v77; // [rsp+28h] [rbp-60h] BYREF
  float sample; // [rsp+2Ch] [rbp-5Ch] BYREF
  char s[16]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v80; // [rsp+40h] [rbp-48h]
  unsigned __int64 v81; // [rsp+50h] [rbp-38h]

  v81 = __readfsqword(0x28u);
  sample = a2;
  v77 = playerCount;
  if ( stru_2BABD50.value && dword_2870D20 > 0 )
  {
    v5.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    _InterlockedExchange(&dword_2CE3664, 0);
    v6 = (void *)_InterlockedExchange64((volatile __int64 *)&off_2870E20, (__int64)off_2870E10);
    v7 = (char *)off_2870E18;
    off_2870E10 = off_2870E18;
    off_2870E18 = v6;
    v8 = *((double *)this + 206);
    if ( v8 == 0.0 )
    {
      sec = v5.sec;
      v9 = dword_2870D20;
      v10 = 60LL * dword_2870D20;
      if ( dword_2870D20 && *(_QWORD *)this == 1 )
      {
        *(_QWORD *)this = v10;
        std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 16), v10);
        v9 = dword_2870D20;
        v10 = 60LL * dword_2870D20;
      }
      if ( v9 && *((_QWORD *)this + 13) == 1 )
      {
        *((_QWORD *)this + 13) = v10;
        std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 120), v10);
        v9 = dword_2870D20;
        v10 = 60LL * dword_2870D20;
      }
      if ( v9 && *((_QWORD *)this + 26) == 1 )
      {
        *((_QWORD *)this + 26) = v10;
        std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 224), v10);
        v9 = dword_2870D20;
        v10 = 60LL * dword_2870D20;
      }
      if ( v9 && *((_QWORD *)this + 39) == 1 )
      {
        *((_QWORD *)this + 39) = v10;
        std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 328), v10);
        v9 = dword_2870D20;
        v10 = 60LL * dword_2870D20;
      }
      if ( v9 && *((_QWORD *)this + 52) == 1 )
      {
        *((_QWORD *)this + 52) = v10;
        std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 432), v10);
        v9 = dword_2870D20;
        v10 = 60LL * dword_2870D20;
      }
      if ( v9 && *((_QWORD *)this + 65) == 1 )
      {
        *((_QWORD *)this + 65) = v10;
        std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 536), v10);
        LODWORD(v10) = 60 * dword_2870D20;
      }
      v11 = dword_2870D30;
      v12 = (int)v10 / dword_2870D30;
      if ( (unsigned int)((int)v10 / dword_2870D30) >= 2 && *((_QWORD *)this + 78) == 1 )
      {
        *((_QWORD *)this + 78) = v12;
        std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 640), v12);
        v11 = dword_2870D30;
      }
      *((_DWORD *)this + 184) = v11;
      v13 = dword_2870D40;
      if ( dword_2870D40 )
        v14 = exp(-0.69314718056 / (double)dword_2870D40);
      else
        v14 = 0.0;
      *((float *)this + 183) = v14;
      v16 = 60 * dword_2870D20 / v11;
      if ( (unsigned int)v16 >= 2 && *((_QWORD *)this + 94) == 1 )
      {
        *((_QWORD *)this + 94) = v16;
        std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 768), v16);
        v11 = dword_2870D30;
        v13 = dword_2870D40;
      }
      *((_DWORD *)this + 216) = v11;
      if ( v13 )
        v17 = exp(-0.69314718056 / (double)v13);
      else
        v17 = 0.0;
      *((float *)this + 215) = v17;
      v18 = 60 * dword_2870D20 / v11;
      if ( (unsigned int)v18 >= 2 && *((_QWORD *)this + 110) == 1 )
      {
        *((_QWORD *)this + 110) = v18;
        std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 896), v18);
        v11 = dword_2870D30;
        v13 = dword_2870D40;
      }
      *((_DWORD *)this + 248) = v11;
      if ( v13 )
        v19 = exp(-0.69314718056 / (double)v13);
      else
        v19 = 0.0;
      *((float *)this + 247) = v19;
      v20 = 60 * dword_2870D20 / v11;
      if ( (unsigned int)v20 >= 2 && *((_QWORD *)this + 126) == 1 )
      {
        *((_QWORD *)this + 126) = v20;
        std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 1024), v20);
        v11 = dword_2870D30;
        v13 = dword_2870D40;
      }
      *((_DWORD *)this + 280) = v11;
      if ( v13 )
        v21 = exp(-0.69314718056 / (double)v13);
      else
        v21 = 0.0;
      *((float *)this + 279) = v21;
      v22 = 60 * dword_2870D20 / v11;
      if ( (unsigned int)v22 >= 2 && *((_QWORD *)this + 142) == 1 )
      {
        *((_QWORD *)this + 142) = v22;
        std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 1152), v22);
        v11 = dword_2870D30;
        v13 = dword_2870D40;
      }
      *((_DWORD *)this + 312) = v11;
      if ( v13 )
        v23 = exp(-0.69314718056 / (double)v13);
      else
        v23 = 0.0;
      *((float *)this + 311) = v23;
      v24 = 60 * dword_2870D20 / v11;
      if ( (unsigned int)v24 >= 2 && *((_QWORD *)this + 158) == 1 )
      {
        *((_QWORD *)this + 158) = v24;
        std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 1280), v24);
        v11 = dword_2870D30;
        v13 = dword_2870D40;
      }
      *((_DWORD *)this + 344) = v11;
      if ( v13 )
        v25 = exp(-0.69314718056 / (double)v13);
      else
        v25 = 0.0;
      *((float *)this + 343) = v25;
      v26 = 60 * dword_2870D20 / v11;
      if ( (unsigned int)v26 >= 2 && *((_QWORD *)this + 174) == 1 )
      {
        *((_QWORD *)this + 174) = v26;
        std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 1408), v26);
        v11 = dword_2870D30;
        v13 = dword_2870D40;
      }
      *((_DWORD *)this + 376) = v11;
      if ( v13 )
        v27 = exp(-0.69314718056 / (double)v13);
      else
        v27 = 0.0;
      *((float *)this + 375) = v27;
      v28 = 60 * dword_2870D20 / v11;
      if ( (unsigned int)v28 >= 2 && *((_QWORD *)this + 190) == 1 )
      {
        *((_QWORD *)this + 190) = v28;
        std::vector<unsigned int>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 1536), v28);
        v11 = dword_2870D30;
      }
      *((_DWORD *)this + 408) = v11;
      *((_DWORD *)this + 407) = 0;
      v80 = 0;
      *(_OWORD *)s = 0;
      v29 = localtime((const time_t *)this + 272);
      strftime(s, 0x20u, "profiling/%y%m%d-%H%M%S", v29);
      std::string::assign((char *)this + 1896, s);
      RBX::SystemUtil::initProcessStatistics((RBX::SystemUtil::ProcessStatistics *)((char *)this + 1672));
      byte_2CE3660 = 1;
      if ( stru_2BABD88.value )
      {
        v30 = *((_QWORD *)this + 252);
        if ( v30 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 48LL))(v30);
      }
      v5.sec = sec;
    }
    else if ( *((double *)this + 208) <= v5.sec )
    {
      if ( *((_QWORD *)this + 240) )
      {
        if ( (*((_BYTE *)this + 1891) & 1) != 0 )
        {
          *((_BYTE *)this + 1891) = 0;
          std::thread::join((std::thread *)this + 240);
          v31 = 1;
          if ( dword_2870D88 > 0 )
            v31 = dword_2870D88;
          *((_DWORD *)this + 473) = v31;
        }
        v32 = (char *)off_2870E10;
        for ( i = 64; i != 8064; i += 80 )
        {
          *(_QWORD *)&v32[i - 64] = 0;
          *(_QWORD *)&v32[i - 48] = 0;
          *(_QWORD *)&v32[i - 32] = 0;
          *(_QWORD *)&v32[i - 16] = 0;
          *(_QWORD *)&v32[i] = 0;
        }
      }
      else
      {
        v34 = *((_DWORD *)this + 473);
        if ( v34 <= 0 )
        {
          sec = v5.sec;
          if ( v5.sec - v8 > 0.0 )
          {
            v41 = v5.sec - v8;
            v75 = 1.0 / v41;
            *(float *)s = 1.0 / v41;
            PercentileAggregator<float>::addSample(this, (const float *)s);
            *(float *)s = 1.0 / v41;
            EmaAggregator<float>::addSample((RBX::Profiler::PercentileMonitor *)((char *)this + 624), (const float *)s);
            RBX::SystemUtil::updateProcessStatistics((RBX::SystemUtil::ProcessStatistics *)((char *)this + 1672));
            *(float *)s = *((float *)this + 422) + *((float *)this + 423);
            PercentileAggregator<float>::addSample(
              (RBX::Profiler::PercentileMonitor *)((char *)this + 104),
              (const float *)s);
            *(float *)s = *((float *)this + 422) + *((float *)this + 423);
            EmaAggregator<float>::addSample((RBX::Profiler::PercentileMonitor *)((char *)this + 752), (const float *)s);
            v42 = 0;
            v43 = 8;
            v44 = (char *)off_2870E10;
            do
            {
              if ( !strcmp(*(const char **)&v44[v43], "Physics") )
                v42 += *(_QWORD *)&v44[v43 - 8];
              v43 += 16;
            }
            while ( v43 != 8008 );
            v45 = (__m128i)_mm_sub_pd(
                             (__m128d)_mm_unpacklo_epi32((__m128i)v42, (__m128i)xmmword_3E4930),
                             *(__m128d *)(&errorFunction.functor.data + 8));
            *(float *)v45.m128i_i32 = (*(double *)_mm_shuffle_epi32(v45, 78).m128i_i64 + *(double *)v45.m128i_i64)
                                    * 1000.0
                                    / 1000000000.0;
            *(_DWORD *)s = v45.m128i_i32[0];
            PercentileAggregator<float>::addSample(
              (RBX::Profiler::PercentileMonitor *)((char *)this + 208),
              (const float *)s);
            EmaAggregator<float>::addSample((RBX::Profiler::PercentileMonitor *)((char *)this + 880), (const float *)s);
            PercentileAggregator<float>::addSample((RBX::Profiler::PercentileMonitor *)((char *)this + 312), &sample);
            EmaAggregator<float>::addSample((RBX::Profiler::PercentileMonitor *)((char *)this + 1008), &sample);
            v46 = 0;
            v47 = 8;
            v48 = (char *)off_2870E10;
            do
            {
              if ( !strcmp(*(const char **)&v48[v47], "Render") )
                v46 += *(_QWORD *)&v48[v47 - 8];
              v47 += 16;
            }
            while ( v47 != 8008 );
            v49 = (__m128i)_mm_sub_pd(
                             (__m128d)_mm_unpacklo_epi32((__m128i)v46, (__m128i)xmmword_3E4930),
                             *(__m128d *)(&errorFunction.functor.data + 8));
            *(float *)v49.m128i_i32 = (*(double *)_mm_shuffle_epi32(v49, 78).m128i_i64 + *(double *)v49.m128i_i64)
                                    * 1000.0
                                    / 1000000000.0;
            LODWORD(v73.__t_) = v49.m128i_i32[0];
            PercentileAggregator<float>::addSample(
              (RBX::Profiler::PercentileMonitor *)((char *)this + 416),
              (const float *)&v73);
            EmaAggregator<float>::addSample(
              (RBX::Profiler::PercentileMonitor *)((char *)this + 1136),
              (const float *)&v73);
            v50 = 0;
            v51 = 8;
            v52 = (char *)off_2870E10;
            do
            {
              if ( !strcmp(*(const char **)&v52[v51], "Network") )
                v50 += *(_QWORD *)&v52[v51 - 8];
              v51 += 16;
            }
            while ( v51 != 8008 );
            v53 = (__m128i)_mm_sub_pd(
                             (__m128d)_mm_unpacklo_epi32((__m128i)v50, (__m128i)xmmword_3E4930),
                             *(__m128d *)(&errorFunction.functor.data + 8));
            *(float *)v53.m128i_i32 = (*(double *)_mm_shuffle_epi32(v53, 78).m128i_i64 + *(double *)v53.m128i_i64)
                                    * 1000.0
                                    / 1000000000.0;
            LODWORD(__args) = v53.m128i_i32[0];
            PercentileAggregator<float>::addSample(
              (RBX::Profiler::PercentileMonitor *)((char *)this + 520),
              (const float *)&__args);
            EmaAggregator<float>::addSample(
              (RBX::Profiler::PercentileMonitor *)((char *)this + 1264),
              (const float *)&__args);
            v54 = (RBX::Profiler::PercentileMonitor *)((char *)this + 1392);
            v55 = *((_QWORD *)this + 209) + *((_QWORD *)this + 210);
            if ( v55 < 0 )
              v56 = (float)(int)(((unsigned __int64)v55 >> 1) | v55 & 1)
                  + (float)(int)(((unsigned __int64)v55 >> 1) | v55 & 1);
            else
              v56 = (float)(int)v55;
            v76 = v56;
            EmaAggregator<float>::addSample(v54, &v76);
            EmaAggregator<unsigned int>::addSample((RBX::Profiler::PercentileMonitor *)((char *)this + 1520), &v77);
          }
          v5.sec = sec;
          if ( *((_BYTE *)this + 1889) && sec > *((double *)this + 207) || *((_BYTE *)this + 1888) )
          {
            if ( *((_DWORD *)this + 464) )
            {
              RBX::SystemUtil::updateProcessStatistics((RBX::SystemUtil::ProcessStatistics *)((char *)this + 1672));
              *(_OWORD *)s = (unsigned __int64)RBX::Profiler::PercentileMonitor::reportPercentilesAndEmasThread;
              __args = this;
              std::thread::thread<void (RBX::Profiler::PercentileMonitor::*)(void),RBX::Profiler::PercentileMonitor*,void>(
                &v73,
                (void (**)(RBX::Profiler::PercentileMonitor *))s,
                &__args);
              if ( *((_QWORD *)this + 240) )
                std::terminate();
              *((std::thread *)this + 240) = v73;
              v73.__t_ = 0;
              std::thread::~thread(&v73);
            }
            else
            {
              v57 = 1;
              if ( dword_2870D88 > 0 )
                v57 = dword_2870D88;
              *((_DWORD *)this + 473) = v57;
            }
            *((double *)this + 207) = sec + (double)dword_2870D60;
            v5.sec = sec;
            *((_BYTE *)this + 1888) = 0;
          }
          v58 = (char *)off_2870E10;
          for ( j = 64; j != 8064; j += 80 )
          {
            *(_QWORD *)&v58[j - 64] = 0;
            *(_QWORD *)&v58[j - 48] = 0;
            *(_QWORD *)&v58[j - 32] = 0;
            *(_QWORD *)&v58[j - 16] = 0;
            *(_QWORD *)&v58[j] = 0;
          }
        }
        else
        {
          *((_DWORD *)this + 473) = v34 - 1;
          if ( v34 == 1 )
          {
            sec = v5.sec;
            v35 = *((_DWORD *)this + 469);
            if ( v35 )
            {
              if ( byte_2BABD78 )
              {
                FLog::FastLogFormatted(byte_2BABD78, "Entering phase %d: %s", v35, *((const char **)this + 235));
                v35 = *((_DWORD *)this + 469);
              }
              *((_DWORD *)this + 464) = v35;
              v36 = *((_QWORD *)this + 235);
              *((_QWORD *)this + 233) = v36;
              *((_BYTE *)this + 1889) = *((_BYTE *)this + 1890);
              *((_QWORD *)this + 234) = 0;
              *((_QWORD *)this + 235) = &uri_string;
              *((_BYTE *)this + 1890) = 0;
              v37 = (char *)*((_QWORD *)this + 275);
              if ( v37 )
              {
                v38 = (void **)((char *)this + 2200);
                while ( 1 )
                {
                  v39 = *((_DWORD *)v37 + 8);
                  if ( v35 >= v39 )
                  {
                    if ( v39 >= v35 )
                      goto LABEL_131;
                    v38 = (void **)(v37 + 8);
                    v40 = (char *)*((_QWORD *)v37 + 1);
                    if ( !v40 )
                      goto LABEL_131;
                  }
                  else
                  {
                    v40 = *(char **)v37;
                    v38 = (void **)v37;
                    if ( !*(_QWORD *)v37 )
                      goto LABEL_130;
                  }
                  v37 = v40;
                }
              }
              v37 = (char *)this + 2200;
LABEL_130:
              v38 = (void **)v37;
LABEL_131:
              v60 = (char *)*v38;
              if ( !*v38 )
              {
                v60 = (char *)operator new(0x40u);
                *((_DWORD *)v60 + 8) = v35;
                *(_OWORD *)(v60 + 40) = 0;
                *((_QWORD *)v60 + 7) = 0;
                *(_OWORD *)v60 = 0;
                *((_QWORD *)v60 + 2) = v37;
                *v38 = v60;
                v61 = **((_QWORD **)this + 274);
                if ( v61 )
                {
                  *((_QWORD *)this + 274) = v61;
                  v62 = (std::__tree_node_base<void *> *)*v38;
                }
                else
                {
                  v62 = (std::__tree_node_base<void *> *)v60;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
                  *((std::__tree_node_base<void *> **)this + 275),
                  v62);
                ++*((_QWORD *)this + 276);
              }
              std::string::assign(v60 + 40, v36);
            }
            v63 = *(double *)this;
            *((_QWORD *)this + 3) = *((_QWORD *)this + 2);
            std::vector<float>::reserve(
              (RBX::Profiler::PercentileMonitor *)((char *)this + 16),
              *(std::vector<float>::size_type *)&v63);
            *((_QWORD *)this + 1) = 0;
            v64 = *((_QWORD *)this + 13);
            *((_QWORD *)this + 16) = *((_QWORD *)this + 15);
            std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 120), v64);
            *((_QWORD *)this + 14) = 0;
            v65 = *((_QWORD *)this + 26);
            *((_QWORD *)this + 29) = *((_QWORD *)this + 28);
            std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 224), v65);
            *((_QWORD *)this + 27) = 0;
            v66 = *((_QWORD *)this + 39);
            *((_QWORD *)this + 42) = *((_QWORD *)this + 41);
            std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 328), v66);
            *((_QWORD *)this + 40) = 0;
            v67 = *((_QWORD *)this + 52);
            *((_QWORD *)this + 55) = *((_QWORD *)this + 54);
            std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 432), v67);
            *((_QWORD *)this + 53) = 0;
            v68 = *((_QWORD *)this + 65);
            *((_QWORD *)this + 68) = *((_QWORD *)this + 67);
            std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 536), v68);
            *((_QWORD *)this + 66) = 0;
            v5.sec = sec;
            if ( stru_2BABD88.value )
            {
              v69 = *((_QWORD *)this + 252);
              if ( v69 )
              {
                (*(void (__fastcall **)(__int64, double))(*(_QWORD *)v69 + 48LL))(v69, sec);
                v5.sec = sec;
              }
            }
          }
          v70 = (char *)off_2870E10;
          for ( k = 64; k != 8064; k += 80 )
          {
            *(_QWORD *)&v70[k - 64] = 0;
            *(_QWORD *)&v70[k - 48] = 0;
            *(_QWORD *)&v70[k - 32] = 0;
            *(_QWORD *)&v70[k - 16] = 0;
            *(_QWORD *)&v70[k] = 0;
          }
        }
      }
    }
    else
    {
      for ( m = 64; m != 8064; m += 80 )
      {
        *(_QWORD *)&v7[m - 64] = 0;
        *(_QWORD *)&v7[m - 48] = 0;
        *(_QWORD *)&v7[m - 32] = 0;
        *(_QWORD *)&v7[m - 16] = 0;
        *(_QWORD *)&v7[m] = 0;
      }
    }
    *((double *)this + 206) = v5.sec;
  }
}


// Address: 0x27b6e40 | Name: _ZN3RBX8Profiler17PercentileMonitor24reportPercentilesAndEmasEv
void __fastcall RBX::Profiler::PercentileMonitor::reportPercentilesAndEmas(RBX::Profiler::PercentileMonitor *this)
{
  int v1; // ecx
  std::thread v2; // [rsp+0h] [rbp-28h] BYREF
  RBX::Profiler::PercentileMonitor *__args; // [rsp+8h] [rbp-20h] BYREF
  void (*__f[3])(RBX::Profiler::PercentileMonitor *); // [rsp+10h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 464) )
  {
    RBX::SystemUtil::updateProcessStatistics((RBX::SystemUtil::ProcessStatistics *)((char *)this + 1672));
    *(_OWORD *)__f = (unsigned __int64)RBX::Profiler::PercentileMonitor::reportPercentilesAndEmasThread;
    __args = this;
    std::thread::thread<void (RBX::Profiler::PercentileMonitor::*)(void),RBX::Profiler::PercentileMonitor*,void>(
      &v2,
      __f,
      &__args);
    if ( *((_QWORD *)this + 240) )
      std::terminate();
    *((std::thread *)this + 240) = v2;
    v2.__t_ = 0;
    std::thread::~thread(&v2);
  }
  else
  {
    v1 = 1;
    if ( dword_2870D88 > 0 )
      v1 = dword_2870D88;
    *((_DWORD *)this + 473) = v1;
  }
}


// Address: 0x27b6ed0 | Name: _ZN3RBX8Profiler17PercentileMonitor8shutDownEv
void __fastcall RBX::Profiler::PercentileMonitor::shutDown(RBX::Profiler::PercentileMonitor *this)
{
  int v1; // ecx
  std::thread v2; // [rsp+0h] [rbp-38h] BYREF
  RBX::Profiler::PercentileMonitor *__args; // [rsp+8h] [rbp-30h] BYREF
  void (*__f[5])(RBX::Profiler::PercentileMonitor *); // [rsp+10h] [rbp-28h] BYREF

  if ( !*((_QWORD *)this + 240) )
  {
    if ( *((_DWORD *)this + 464) )
    {
      RBX::SystemUtil::updateProcessStatistics((RBX::SystemUtil::ProcessStatistics *)((char *)this + 1672));
      *(_OWORD *)__f = (unsigned __int64)RBX::Profiler::PercentileMonitor::reportPercentilesAndEmasThread;
      __args = this;
      std::thread::thread<void (RBX::Profiler::PercentileMonitor::*)(void),RBX::Profiler::PercentileMonitor*,void>(
        &v2,
        __f,
        &__args);
      if ( *((_QWORD *)this + 240) )
        std::terminate();
      *((std::thread *)this + 240) = v2;
      v2.__t_ = 0;
      std::thread::~thread(&v2);
    }
    else
    {
      v1 = 1;
      if ( dword_2870D88 > 0 )
        v1 = dword_2870D88;
      *((_DWORD *)this + 473) = v1;
    }
  }
  RBX::Profiler::PercentileMonitor::writeSummary(this);
  std::thread::join((std::thread *)this + 240);
}


// Address: 0x27b6f90 | Name: _ZN3RBX8Profiler17PercentileMonitor12writeSummaryEv
void __fastcall RBX::Profiler::PercentileMonitor::writeSummary(RBX::Profiler::PercentileMonitor *this)
{
  __int64 v1; // rsi
  char *v3; // r15
  const char *p_filename; // rdi
  struct tm *v5; // rax
  std::ostream *v6; // rbp
  size_t v7; // rax
  std::ostream *v8; // rax
  struct tm *v9; // rax
  std::ostream *v10; // rbp
  size_t v11; // rax
  std::ostream *v12; // rax
  const char *v13; // rsi
  size_t v14; // rdx
  std::ostream *v15; // rax
  __int64 v16; // rsi
  std::ostream *v17; // rbp
  const char *v18; // rsi
  size_t v19; // rdx
  std::ostream *v20; // rax
  FILE *v21; // rbp
  int v22; // r14d
  __int64 v23; // rsi
  const char *v24; // rdi
  char *v25; // rbx
  char *v26; // r12
  std::ostream *v27; // rax
  std::ostream *v28; // rax
  unsigned __int64 v29; // rdx
  const char *v30; // rsi
  size_t v31; // rdx
  std::ostream *v32; // rax
  char *v33; // rcx
  char *v34; // rax
  __int64 v35; // rbx
  bool v36; // zf
  FILE *v37; // rbp
  int v38; // ebx
  _QWORD *exception; // rax
  _QWORD *v40; // rax
  time_t v41; // [rsp+0h] [rbp-328h] BYREF
  char v42; // [rsp+8h] [rbp-320h] BYREF
  char v43; // [rsp+9h] [rbp-31Fh] BYREF
  void *v44; // [rsp+18h] [rbp-310h]
  char v45; // [rsp+20h] [rbp-308h] BYREF
  char filename; // [rsp+21h] [rbp-307h] BYREF
  void *v47; // [rsp+30h] [rbp-2F8h]
  _QWORD __str[2]; // [rsp+38h] [rbp-2F0h] BYREF
  void *v49; // [rsp+48h] [rbp-2E0h]
  _DWORD v50[24]; // [rsp+58h] [rbp-2D0h]
  FILE *v51; // [rsp+B8h] [rbp-270h]
  int v52; // [rsp+D8h] [rbp-250h]
  _QWORD v53[18]; // [rsp+E8h] [rbp-240h] BYREF
  int v54; // [rsp+178h] [rbp-1B0h]
  char s[32]; // [rsp+180h] [rbp-1A8h] BYREF
  __int128 v56; // [rsp+1A0h] [rbp-188h] BYREF
  void *ptr; // [rsp+1B0h] [rbp-178h]
  _DWORD v58[24]; // [rsp+1C0h] [rbp-168h]
  FILE *stream; // [rsp+220h] [rbp-108h]
  int v60; // [rsp+240h] [rbp-E8h]
  _QWORD v61[18]; // [rsp+250h] [rbp-D8h] BYREF
  int v62; // [rsp+2E0h] [rbp-48h]
  unsigned __int64 v63; // [rsp+2F0h] [rbp-38h]

  v63 = __readfsqword(0x28u);
  v1 = *((_QWORD *)this + 264);
  if ( v1 )
  {
    v3 = (char *)this + 1896;
    HIDWORD(v56) = 0;
    ptr = 0;
    LOBYTE(v56) = 22;
    *(_QWORD *)((char *)&v56 + 1) = 0x2E7972616D6D7553LL;
    *(_DWORD *)((char *)&v56 + 9) = (_DWORD)&unk_767363;
    (*(void (__fastcall **)(char *, __int64, char *, __int128 *))(*(_QWORD *)v1 + 48LL))(
      &v45,
      v1,
      (char *)this + 1896,
      &v56);
    if ( (v56 & 1) != 0 )
      operator delete(ptr);
    *(_QWORD *)&v56 = &off_2879458;
    v61[0] = &off_2879480;
    std::ios_base::init((std::ios_base *)v61, (char *)&v56 + 8);
    v61[17] = 0;
    v62 = -1;
    *(_QWORD *)&v56 = &off_28793E0;
    v61[0] = off_2879408;
    std::filebuf::basic_filebuf((std::filebuf *)((char *)&v56 + 8));
    if ( stream
      || ((v45 & 1) == 0 ? (p_filename = &filename) : (p_filename = (const char *)v47),
          (stream = fopen(p_filename, "w")) == 0) )
    {
      std::ios_base::clear(
        (std::ios_base *)((char *)&v56 + *(_QWORD *)(v56 - 24)),
        *(_DWORD *)((char *)v58 + *(_QWORD *)(v56 - 24)) | 4);
    }
    else
    {
      v60 = 16;
    }
    v5 = localtime((const time_t *)this + 272);
    strftime(s, 0x20u, "%y/%m/%d %H:%M:%S", v5);
    v6 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v56, "StartTime,", 0xAu);
    v7 = strlen(s);
    v8 = std::__put_character_sequence<char,std::char_traits<char>>(v6, s, v7);
    std::__put_character_sequence<char,std::char_traits<char>>(v8, "\n", 1u);
    v41 = time(0);
    v9 = localtime(&v41);
    strftime(s, 0x20u, "%y/%m/%d %H:%M:%S", v9);
    v10 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v56, "EndTime,", 8u);
    v11 = strlen(s);
    v12 = std::__put_character_sequence<char,std::char_traits<char>>(v10, s, v11);
    std::__put_character_sequence<char,std::char_traits<char>>(v12, "\n", 1u);
    RBX::format(
      (RBX *)__str,
      "Duration,%d:%02d:%02d\n",
      ((int)v41 - *((_DWORD *)this + 544)) / 0xE10u,
      ((int)v41 - *((_DWORD *)this + 544)) / 0x3Cu % 0x3C,
      ((int)v41 - *((_DWORD *)this + 544)) % 0x3Cu);
    if ( (__str[0] & 1) != 0 )
    {
      v13 = (const char *)v49;
      v14 = __str[1];
    }
    else
    {
      v14 = (unsigned __int64)LOBYTE(__str[0]) >> 1;
      v13 = (char *)__str + 1;
    }
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v56, v13, v14);
    if ( (__str[0] & 1) != 0 )
      operator delete(v49);
    v15 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v56, "Jobid,", 6u);
    v16 = *((_QWORD *)this + 270);
    if ( !v16 )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = off_28852C8;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    v17 = v15;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)v16 + 48LL))(__str);
    if ( (__str[0] & 1) != 0 )
    {
      v18 = (const char *)v49;
      v19 = __str[1];
    }
    else
    {
      v19 = (unsigned __int64)LOBYTE(__str[0]) >> 1;
      v18 = (char *)__str + 1;
    }
    v20 = std::__put_character_sequence<char,std::char_traits<char>>(v17, v18, v19);
    std::__put_character_sequence<char,std::char_traits<char>>(v20, "\n", 1u);
    if ( (__str[0] & 1) != 0 )
      operator delete(v49);
    v21 = stream;
    if ( !stream
      || (v22 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)&v56 + 1) + 48LL))((char *)&v56 + 8), fclose(v21))
      || (stream = 0, v22) )
    {
      std::ios_base::clear(
        (std::ios_base *)((char *)&v56 + *(_QWORD *)(v56 - 24)),
        *(_DWORD *)((char *)v58 + *(_QWORD *)(v56 - 24)) | 4);
    }
    v49 = 0;
    LOBYTE(__str[0]) = 28;
    strcpy((char *)__str + 1, "PhaseNames.csv");
    v23 = *((_QWORD *)this + 264);
    if ( !v23 )
    {
      v40 = __cxa_allocate_exception(8u);
      *v40 = off_28852C8;
      __cxa_throw(
        v40,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(char *, __int64, char *, _QWORD *))(*(_QWORD *)v23 + 48LL))(&v42, v23, v3, __str);
    if ( (__str[0] & 1) != 0 )
      operator delete(v49);
    __str[0] = &off_2879458;
    v53[0] = &off_2879480;
    std::ios_base::init((std::ios_base *)v53, &__str[1]);
    v53[17] = 0;
    v54 = -1;
    __str[0] = &off_28793E0;
    v53[0] = off_2879408;
    std::filebuf::basic_filebuf((std::filebuf *)&__str[1]);
    if ( v51 || ((v42 & 1) == 0 ? (v24 = &v43) : (v24 = (const char *)v44), (v51 = fopen(v24, "w")) == 0) )
      std::ios_base::clear(
        (std::ios_base *)((char *)__str + *(_QWORD *)(__str[0] - 24LL)),
        *(_DWORD *)((char *)v50 + *(_QWORD *)(__str[0] - 24LL)) | 4);
    else
      v52 = 16;
    v25 = (char *)*((_QWORD *)this + 274);
    v26 = (char *)this + 2200;
    if ( v25 != v26 )
    {
      do
      {
        v27 = (std::ostream *)std::ostream::operator<<(__str, *((unsigned int *)v25 + 8));
        v28 = std::__put_character_sequence<char,std::char_traits<char>>(v27, ",", 1u);
        v29 = (unsigned __int8)v25[40];
        if ( (v29 & 1) != 0 )
        {
          v30 = (const char *)*((_QWORD *)v25 + 7);
          v31 = *((_QWORD *)v25 + 6);
        }
        else
        {
          v30 = v25 + 41;
          v31 = v29 >> 1;
        }
        v32 = std::__put_character_sequence<char,std::char_traits<char>>(v28, v30, v31);
        std::__put_character_sequence<char,std::char_traits<char>>(v32, "\n", 1u);
        v33 = (char *)*((_QWORD *)v25 + 1);
        if ( v33 )
        {
          do
          {
            v34 = v33;
            v33 = *(char **)v33;
          }
          while ( v33 );
        }
        else
        {
          v34 = (char *)*((_QWORD *)v25 + 2);
          if ( *(char **)v34 != v25 )
          {
            v35 = (__int64)(v25 + 16);
            do
            {
              v34 = *(char **)(*(_QWORD *)v35 + 16LL);
              v36 = *(_QWORD *)v34 == *(_QWORD *)v35;
              v35 = *(_QWORD *)v35 + 16LL;
            }
            while ( !v36 );
          }
        }
        v25 = v34;
      }
      while ( v34 != v26 );
    }
    v37 = v51;
    if ( !v51
      || (v38 = (*(__int64 (__fastcall **)(_QWORD *))(__str[1] + 48LL))(&__str[1]), fclose(v37))
      || (v51 = 0, v38) )
    {
      std::ios_base::clear(
        (std::ios_base *)((char *)__str + *(_QWORD *)(__str[0] - 24LL)),
        *(_DWORD *)((char *)v50 + *(_QWORD *)(__str[0] - 24LL)) | 4);
    }
    __str[0] = &off_28793E0;
    v53[0] = off_2879408;
    std::filebuf::~filebuf((std::filebuf *)&__str[1]);
    std::ostream::~ostream(__str, off_2879428);
    std::ios::~ios();
    if ( (v42 & 1) != 0 )
      operator delete(v44);
    *(_QWORD *)&v56 = &off_28793E0;
    v61[0] = off_2879408;
    std::filebuf::~filebuf((std::filebuf *)((char *)&v56 + 8));
    std::ostream::~ostream(&v56, off_2879428);
    std::ios::~ios();
    if ( (v45 & 1) != 0 )
      operator delete(v47);
  }
}


// Address: 0x27b7880 | Name: _ZN3RBX8Profiler17PercentileMonitor16setPhaseCallbackEiPKcb
void __fastcall RBX::Profiler::PercentileMonitor::setPhaseCallback(
        int newPhase,
        const char *newDescription,
        bool createCheckpoints)
{
  if ( !(_BYTE)byte_2CE3F20 && __cxa_guard_acquire(&byte_2CE3F20) )
  {
    RBX::Profiler::PercentileMonitor::PercentileMonitor((RBX::Profiler::PercentileMonitor *)&unk_2CE3670);
    __cxa_atexit((void (*)(void *))RBX::Profiler::PercentileMonitor::~PercentileMonitor, &unk_2CE3670, &dso_handle);
    __cxa_guard_release(&byte_2CE3F20);
  }
  if ( dword_2CE3DB0 >= (unsigned int)newPhase )
  {
    if ( byte_2BABD78 )
      FLog::FastLogFormatted(
        byte_2BABD78,
        "Warning: attempt to switch from phase %d to %d ignored",
        dword_2CE3DB0,
        newPhase);
  }
  else
  {
    dword_2CE3DC4 = newPhase;
    qword_2CE3DC8 = (__int64)newDescription;
    byte_2CE3DD2 = createCheckpoints;
    byte_2CE3DD0 = 1;
  }
}


// Address: 0x27b7950 | Name: _ZN3RBX8Profiler17PercentileMonitor8setPhaseEjPKcb
void __fastcall RBX::Profiler::PercentileMonitor::setPhase(
        RBX::Profiler::PercentileMonitor *this,
        uint32_t newPhase,
        const char *newDescription,
        bool createCheckpoints)
{
  uint32_t v5; // edx

  v5 = *((_DWORD *)this + 464);
  if ( v5 >= newPhase )
  {
    if ( byte_2BABD78 )
      FLog::FastLogFormatted(byte_2BABD78, "Warning: attempt to switch from phase %d to %d ignored", v5, newPhase);
  }
  else
  {
    *((_DWORD *)this + 469) = newPhase;
    *((_QWORD *)this + 235) = newDescription;
    *((_BYTE *)this + 1890) = createCheckpoints;
    *((_BYTE *)this + 1888) = 1;
  }
}


// Address: 0x27b79a0 | Name: _ZN3RBX8Profiler17PercentileMonitor24setMicroprofileCallbacksENSt3__18functionIFvRKNS2_12basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESB_EEENS3_IFvvEEENS3_IFvSB_EEENS3_IFS9_SB_SB_EEENS3_IFS9_vEEE
void __fastcall RBX::Profiler::PercentileMonitor::setMicroprofileCallbacks(
        RBX::Profiler::PercentileMonitor *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  char *v10; // r14
  char *v11; // rdi
  __int64 v12; // rax
  RBX::Profiler::PercentileMonitor *v13; // rdi
  __int64 v14; // rax
  RBX::Profiler::PercentileMonitor *v15; // rdi
  __int64 v16; // rax
  RBX::Profiler::PercentileMonitor *v17; // rdi
  __int64 v18; // rax
  std::function<std::string ()> *v19; // rbx
  __int64 v20; // rdi
  std::function<std::string ()> v22; // [rsp+10h] [rbp-68h] BYREF
  unsigned __int64 v23; // [rsp+40h] [rbp-38h]

  v23 = __readfsqword(0x28u);
  v10 = (char *)this + 1936;
  v11 = (char *)*((_QWORD *)this + 246);
  if ( v10 == v11 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v11 + 32LL))(v11);
  }
  else if ( v11 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v11 + 40LL))(v11);
  }
  *((_QWORD *)this + 246) = 0;
  v12 = *(_QWORD *)(a2 + 32);
  if ( v12 )
  {
    if ( a2 == v12 )
    {
      *((_QWORD *)this + 246) = v10;
      (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a2 + 32) + 24LL))(*(_QWORD *)(a2 + 32), v10);
    }
    else
    {
      *((_QWORD *)this + 246) = v12;
      *(_QWORD *)(a2 + 32) = 0;
    }
  }
  else
  {
    *((_QWORD *)this + 246) = 0;
  }
  v13 = (RBX::Profiler::PercentileMonitor *)*((_QWORD *)this + 252);
  if ( (RBX::Profiler::PercentileMonitor *)((char *)this + 1984) == v13 )
  {
    (*(void (__fastcall **)(RBX::Profiler::PercentileMonitor *))(*(_QWORD *)v13 + 32LL))(v13);
  }
  else if ( v13 )
  {
    (*(void (__fastcall **)(RBX::Profiler::PercentileMonitor *))(*(_QWORD *)v13 + 40LL))(v13);
  }
  *((_QWORD *)this + 252) = 0;
  v14 = *(_QWORD *)(a3 + 32);
  if ( v14 )
  {
    if ( a3 == v14 )
    {
      *((_QWORD *)this + 252) = (char *)this + 1984;
      (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a3 + 32) + 24LL))(
        *(_QWORD *)(a3 + 32),
        (char *)this + 1984);
    }
    else
    {
      *((_QWORD *)this + 252) = v14;
      *(_QWORD *)(a3 + 32) = 0;
    }
  }
  else
  {
    *((_QWORD *)this + 252) = 0;
  }
  v15 = (RBX::Profiler::PercentileMonitor *)*((_QWORD *)this + 258);
  if ( (RBX::Profiler::PercentileMonitor *)((char *)this + 2032) == v15 )
  {
    (*(void (__fastcall **)(RBX::Profiler::PercentileMonitor *))(*(_QWORD *)v15 + 32LL))(v15);
  }
  else if ( v15 )
  {
    (*(void (__fastcall **)(RBX::Profiler::PercentileMonitor *))(*(_QWORD *)v15 + 40LL))(v15);
  }
  *((_QWORD *)this + 258) = 0;
  v16 = *(_QWORD *)(a4 + 32);
  if ( v16 )
  {
    if ( a4 == v16 )
    {
      *((_QWORD *)this + 258) = (char *)this + 2032;
      (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a4 + 32) + 24LL))(
        *(_QWORD *)(a4 + 32),
        (char *)this + 2032);
    }
    else
    {
      *((_QWORD *)this + 258) = v16;
      *(_QWORD *)(a4 + 32) = 0;
    }
  }
  else
  {
    *((_QWORD *)this + 258) = 0;
  }
  v17 = (RBX::Profiler::PercentileMonitor *)*((_QWORD *)this + 264);
  if ( (RBX::Profiler::PercentileMonitor *)((char *)this + 2080) == v17 )
  {
    (*(void (__fastcall **)(RBX::Profiler::PercentileMonitor *))(*(_QWORD *)v17 + 32LL))(v17);
  }
  else if ( v17 )
  {
    (*(void (__fastcall **)(RBX::Profiler::PercentileMonitor *))(*(_QWORD *)v17 + 40LL))(v17);
  }
  *((_QWORD *)this + 264) = 0;
  v18 = *(_QWORD *)(a5 + 32);
  if ( v18 )
  {
    if ( a5 == v18 )
    {
      *((_QWORD *)this + 264) = (char *)this + 2080;
      (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a5 + 32) + 24LL))(
        *(_QWORD *)(a5 + 32),
        (char *)this + 2080);
    }
    else
    {
      *((_QWORD *)this + 264) = v18;
      *(_QWORD *)(a5 + 32) = 0;
    }
  }
  else
  {
    *((_QWORD *)this + 264) = 0;
  }
  v19 = (std::function<std::string ()> *)((char *)this + 2128);
  v20 = *(_QWORD *)(a6 + 32);
  if ( v20 )
  {
    if ( a6 == v20 )
    {
      v22.__f_ = (std::function<std::string ()>::__base *)&v22;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
    }
    else
    {
      v22.__f_ = (std::function<std::string ()>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
  }
  else
  {
    v22.__f_ = 0;
  }
  std::function<std::string ()(void)>::swap(&v22, v19);
  if ( &v22 == (std::function<std::string ()> *)v22.__f_ )
  {
    (*((void (__fastcall **)(std::function<std::string ()>::__base *))v22.__f_->_vptr$__base + 4))(v22.__f_);
  }
  else if ( v22.__f_ )
  {
    (*((void (**)(void))v22.__f_->_vptr$__base + 5))();
  }
}


// Address: 0x27b7c50 | Name: _ZN3RBX8Profiler17PercentileMonitor30reportPercentilesAndEmasThreadEv
void __fastcall RBX::Profiler::PercentileMonitor::reportPercentilesAndEmasThread(
        RBX::Profiler::PercentileMonitor *this)
{
  char *v2; // rsi
  unsigned __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rdi
  int v6; // edx
  __int64 v7; // rax
  __int64 v8; // rsi
  const char *p_filename; // rdi
  std::ostream *v10; // rax
  std::vector<float>::size_type v11; // rsi
  std::vector<float>::size_type v12; // rsi
  std::vector<float>::size_type v13; // rsi
  std::vector<float>::size_type v14; // rsi
  std::vector<float>::size_type v15; // rsi
  std::vector<float>::size_type v16; // rsi
  std::vector<float>::size_type v17; // rsi
  std::vector<unsigned int>::size_type v18; // rsi
  __int64 v19; // rax
  __int64 v20; // rsi
  const char *v21; // rdi
  _DWORD *v22; // r12
  struct tm *v23; // rax
  std::ostream *v24; // rbp
  size_t v25; // rax
  std::ostream *v26; // rax
  struct tm *v27; // rax
  std::ostream *v28; // rbp
  size_t v29; // rax
  std::ostream *v30; // rax
  const char *v31; // rsi
  size_t v32; // rdx
  FILE *v33; // r14
  int v34; // r15d
  RBX::Profiler::PercentileMonitor *v35; // rdi
  __int64 v36; // rax
  __int64 v37; // rsi
  const char *v38; // rdi
  __int64 v39; // rbp
  __int64 v40; // rbx
  __int64 v41; // rax
  FILE *v42; // rbp
  std::ostream *v43; // rax
  FILE *v44; // rbp
  int v45; // r12d
  __int64 v46; // rdi
  _QWORD *v47; // rax
  _QWORD *v48; // rax
  _QWORD *exception; // rax
  char v50; // [rsp+0h] [rbp-388h] BYREF
  char filename; // [rsp+1h] [rbp-387h] BYREF
  void *v52; // [rsp+10h] [rbp-378h]
  time_t timer; // [rsp+18h] [rbp-370h] BYREF
  __int128 v54; // [rsp+20h] [rbp-368h] BYREF
  void *v55; // [rsp+30h] [rbp-358h]
  __int128 v56; // [rsp+40h] [rbp-348h] BYREF
  void *v57; // [rsp+50h] [rbp-338h]
  unsigned __int8 v58; // [rsp+60h] [rbp-328h] BYREF
  char v59; // [rsp+61h] [rbp-327h] BYREF
  size_t v60; // [rsp+68h] [rbp-320h]
  void *v61; // [rsp+70h] [rbp-318h]
  char v62; // [rsp+78h] [rbp-310h] BYREF
  char v63; // [rsp+79h] [rbp-30Fh] BYREF
  void *v64; // [rsp+88h] [rbp-300h]
  char s; // [rsp+90h] [rbp-2F8h] BYREF
  char v66; // [rsp+91h] [rbp-2F7h] BYREF
  RBX::Profiler::PercentileMonitor *v67; // [rsp+A0h] [rbp-2E8h]
  char __str[16]; // [rsp+B0h] [rbp-2D8h] BYREF
  void *ptr; // [rsp+C0h] [rbp-2C8h]
  _DWORD v70[24]; // [rsp+D0h] [rbp-2B8h]
  FILE *stream; // [rsp+130h] [rbp-258h]
  _QWORD v72[3]; // [rsp+138h] [rbp-250h]
  int v73; // [rsp+150h] [rbp-238h]
  _QWORD v74[17]; // [rsp+160h] [rbp-228h] BYREF
  __int64 v75; // [rsp+1E8h] [rbp-1A0h]
  int v76; // [rsp+1F0h] [rbp-198h]
  __int128 csvStream; // [rsp+200h] [rbp-188h] BYREF
  void *v78; // [rsp+210h] [rbp-178h]
  _DWORD v79[24]; // [rsp+220h] [rbp-168h]
  FILE *v80; // [rsp+280h] [rbp-108h]
  _QWORD v81[3]; // [rsp+288h] [rbp-100h]
  int v82; // [rsp+2A0h] [rbp-E8h]
  _QWORD v83[17]; // [rsp+2B0h] [rbp-D8h] BYREF
  __int64 v84; // [rsp+338h] [rbp-50h]
  int v85; // [rsp+340h] [rbp-48h]
  unsigned __int64 v86; // [rsp+350h] [rbp-38h]

  v86 = __readfsqword(0x28u);
  if ( *((_QWORD *)this + 258) )
  {
    if ( *((_DWORD *)this + 469) && byte_2BABD78 )
      FLog::FastLogFormatted(
        byte_2BABD78,
        "Final report for phase %d: %s",
        *((_DWORD *)this + 464),
        *((const char **)this + 233));
    std::operator+<char>((__int64)&csvStream, (unsigned __int8 *)this + 1896, "/");
    RBX::format((RBX *)__str, "Phase_%02d", *((_DWORD *)this + 464));
    if ( (__str[0] & 1) != 0 )
    {
      v2 = (char *)ptr;
      v3 = *(_QWORD *)&__str[8];
    }
    else
    {
      v3 = (unsigned __int64)(unsigned __int8)__str[0] >> 1;
      v2 = &__str[1];
    }
    v4 = std::string::append(&csvStream, v2, v3);
    v57 = *(void **)(v4 + 16);
    v56 = *(_OWORD *)v4;
    *(_OWORD *)v4 = 0;
    *(_QWORD *)(v4 + 16) = 0;
    if ( (__str[0] & 1) != 0 )
      operator delete(ptr);
    if ( (csvStream & 1) != 0 )
      operator delete(v78);
    v5 = *((_QWORD *)this + 258);
    if ( v5 )
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v5 + 48LL))(v5, &v56);
    if ( *((_BYTE *)this + 1889) )
    {
      v6 = *((_DWORD *)this + 468) + 1;
      *((_DWORD *)this + 468) = v6;
      RBX::format((RBX *)&v54, "_Checkpoint_%02d", v6);
      if ( !*((_QWORD *)this + 264) )
        goto LABEL_57;
    }
    else
    {
      v54 = 0;
      v55 = 0;
      if ( !*((_QWORD *)this + 264) )
      {
LABEL_57:
        *(_QWORD *)&csvStream = &off_2879458;
        v83[0] = &off_2879480;
        std::ios_base::init((std::ios_base *)v83, (char *)&csvStream + 8);
        v84 = 0;
        v85 = -1;
        *(_QWORD *)&csvStream = &off_28793E0;
        v83[0] = off_2879408;
        v35 = (RBX::Profiler::PercentileMonitor *)((char *)&csvStream + 8);
        std::filebuf::basic_filebuf((std::filebuf *)((char *)&csvStream + 8));
        if ( *((_QWORD *)this + 264) )
        {
          std::operator+<char>(&v50, "MetricsSummary", &v54);
          v36 = std::string::append(&v50, ".csv");
          ptr = *(void **)(v36 + 16);
          *(_OWORD *)__str = *(_OWORD *)v36;
          *(_OWORD *)v36 = 0;
          *(_QWORD *)(v36 + 16) = 0;
          v37 = *((_QWORD *)this + 264);
          if ( !v37 )
          {
            exception = __cxa_allocate_exception(8u);
            *exception = off_28852C8;
            __cxa_throw(
              exception,
              (struct type_info *)&`typeinfo for'std::bad_function_call,
              (void (*)(void *))&std::exception::~exception);
          }
          (*(void (__fastcall **)(char *, __int64, __int128 *, char *))(*(_QWORD *)v37 + 48LL))(&s, v37, &v56, __str);
          if ( (__str[0] & 1) != 0 )
            operator delete(ptr);
          if ( (v50 & 1) != 0 )
            operator delete(v52);
          *(_QWORD *)__str = &off_2879458;
          v74[0] = &off_2879480;
          std::ios_base::init((std::ios_base *)v74, &__str[8]);
          v75 = 0;
          v76 = -1;
          *(_QWORD *)__str = &off_28793E0;
          v74[0] = off_2879408;
          std::filebuf::basic_filebuf((std::filebuf *)&__str[8]);
          if ( stream || ((s & 1) == 0 ? (v38 = &v66) : (v38 = (const char *)v67), (stream = fopen(v38, "w")) == 0) )
            std::ios_base::clear(
              (std::ios_base *)&__str[*(_QWORD *)(*(_QWORD *)__str - 24LL)],
              *(_DWORD *)((char *)v70 + *(_QWORD *)(*(_QWORD *)__str - 24LL)) | 4);
          else
            v73 = 16;
          v39 = *(_QWORD *)(csvStream - 24);
          v40 = *(_QWORD *)(*(_QWORD *)__str - 24LL);
          std::ios_base::swap((std::ios_base *)((char *)&csvStream + v39), (std::ios_base *)&__str[v40]);
          v41 = *(_QWORD *)((char *)v81 + v39);
          *(_QWORD *)((char *)v81 + v39) = *(_QWORD *)((char *)v72 + v40);
          *(_QWORD *)((char *)v72 + v40) = v41;
          LODWORD(v41) = *(_DWORD *)((char *)&v81[1] + v39);
          *(_DWORD *)((char *)&v81[1] + v39) = *(_DWORD *)((char *)&v72[1] + v40);
          *(_DWORD *)((char *)&v72[1] + v40) = v41;
          v42 = v80;
          if ( v80 )
          {
            (*(void (__fastcall **)(char *))(*((_QWORD *)&csvStream + 1) + 48LL))((char *)&csvStream + 8);
            if ( !fclose(v42) )
              v80 = 0;
          }
          std::filebuf::swap((std::filebuf *)((char *)&csvStream + 8), (std::filebuf *)&__str[8]);
          *(_QWORD *)__str = &off_28793E0;
          v74[0] = off_2879408;
          std::filebuf::~filebuf((std::filebuf *)&__str[8]);
          std::ostream::~ostream(__str, off_2879428);
          std::ios::~ios();
          v43 = std::__put_character_sequence<char,std::char_traits<char>>(
                  (std::ostream *)&csvStream,
                  "\"Metric\",\"P5\",\"P10\",\"P20\",\"P50\",\"P90\",\"P99\"",
                  0x2Bu);
          __str[0] = 10;
          v35 = v43;
          std::__put_character_sequence<char,std::char_traits<char>>(v43, __str, 1u);
          if ( (s & 1) != 0 )
          {
            v35 = v67;
            operator delete(v67);
          }
        }
        RBX::Profiler::PercentileMonitor::reportPercentilesTolog(v35, this, "HeartbeatFps", &csvStream);
        RBX::Profiler::PercentileMonitor::reportPercentilesTolog(
          v35,
          (RBX::Profiler::PercentileMonitor *)((char *)this + 104),
          "CPU usage",
          &csvStream);
        RBX::Profiler::PercentileMonitor::reportPercentilesTolog(
          v35,
          (RBX::Profiler::PercentileMonitor *)((char *)this + 208),
          "Physics time",
          &csvStream);
        RBX::Profiler::PercentileMonitor::reportPercentilesTolog(
          v35,
          (RBX::Profiler::PercentileMonitor *)((char *)this + 312),
          "Script time",
          &csvStream);
        RBX::Profiler::PercentileMonitor::reportPercentilesTolog(
          v35,
          (RBX::Profiler::PercentileMonitor *)((char *)this + 416),
          "Render time",
          &csvStream);
        RBX::Profiler::PercentileMonitor::reportPercentilesTolog(
          v35,
          (RBX::Profiler::PercentileMonitor *)((char *)this + 520),
          "Network time",
          &csvStream);
        if ( *((_QWORD *)this + 264) )
        {
          v44 = v80;
          if ( !v80
            || (v45 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)&csvStream + 1) + 48LL))((char *)&csvStream + 8),
                fclose(v44))
            || (v80 = 0, v45) )
          {
            std::ios_base::clear(
              (std::ios_base *)((char *)&csvStream + *(_QWORD *)(csvStream - 24)),
              *(_DWORD *)((char *)v79 + *(_QWORD *)(csvStream - 24)) | 4);
          }
        }
        if ( byte_2BABD78 )
          FLog::FastLogFormatted(
            byte_2BABD78,
            "Memory Usage: Resident: %u KB, Virtual: %u KB",
            *((_QWORD *)this + 209) >> 10,
            *((_QWORD *)this + 210) >> 10);
        if ( stru_2BABD88.value )
        {
          v46 = *((_QWORD *)this + 246);
          if ( v46 )
            (*(void (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v46 + 48LL))(v46, &v56, &v54);
        }
        *((_BYTE *)this + 1891) = 1;
        *(_QWORD *)&csvStream = &off_28793E0;
        v83[0] = off_2879408;
        std::filebuf::~filebuf((std::filebuf *)((char *)&csvStream + 8));
        std::ostream::~ostream(&csvStream, off_2879428);
        std::ios::~ios();
        if ( (v54 & 1) != 0 )
          operator delete(v55);
        if ( (v56 & 1) != 0 )
          operator delete(v57);
        return;
      }
    }
    std::operator+<char>(__str, "MetricsDetail", &v54);
    v7 = std::string::append(__str, ".csv");
    v78 = *(void **)(v7 + 16);
    csvStream = *(_OWORD *)v7;
    *(_OWORD *)v7 = 0;
    *(_QWORD *)(v7 + 16) = 0;
    v8 = *((_QWORD *)this + 264);
    if ( !v8 )
    {
      v47 = __cxa_allocate_exception(8u);
      *v47 = off_28852C8;
      __cxa_throw(
        v47,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(char *, __int64, __int128 *, __int128 *))(*(_QWORD *)v8 + 48LL))(&v50, v8, &v56, &csvStream);
    if ( (csvStream & 1) != 0 )
      operator delete(v78);
    if ( (__str[0] & 1) != 0 )
      operator delete(ptr);
    *(_QWORD *)&csvStream = &off_2879458;
    v83[0] = &off_2879480;
    std::ios_base::init((std::ios_base *)v83, (char *)&csvStream + 8);
    v84 = 0;
    v85 = -1;
    *(_QWORD *)&csvStream = &off_28793E0;
    v83[0] = off_2879408;
    std::filebuf::basic_filebuf((std::filebuf *)((char *)&csvStream + 8));
    if ( v80
      || ((v50 & 1) == 0 ? (p_filename = &filename) : (p_filename = (const char *)v52),
          (v80 = fopen(p_filename, "w")) == 0) )
    {
      std::ios_base::clear(
        (std::ios_base *)((char *)&csvStream + *(_QWORD *)(csvStream - 24)),
        *(_DWORD *)((char *)v79 + *(_QWORD *)(csvStream - 24)) | 4);
    }
    else
    {
      v82 = 16;
    }
    v10 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&csvStream, "\"Metric\"", 8u);
    __str[0] = 10;
    std::__put_character_sequence<char,std::char_traits<char>>(v10, __str, 1u);
    RBX::Profiler::PercentileMonitor::reportEmasTolog<float>(
      this,
      (RBX::Profiler::PercentileMonitor *)((char *)this + 624),
      "\"HeartbeatFps\"",
      &csvStream);
    RBX::Profiler::PercentileMonitor::reportEmasTolog<float>(
      this,
      (RBX::Profiler::PercentileMonitor *)((char *)this + 752),
      "\"CPU usage\"",
      &csvStream);
    RBX::Profiler::PercentileMonitor::reportEmasTolog<float>(
      this,
      (RBX::Profiler::PercentileMonitor *)((char *)this + 880),
      "\"Physics time\"",
      &csvStream);
    RBX::Profiler::PercentileMonitor::reportEmasTolog<float>(
      this,
      (RBX::Profiler::PercentileMonitor *)((char *)this + 1008),
      "\"Script time\"",
      &csvStream);
    RBX::Profiler::PercentileMonitor::reportEmasTolog<float>(
      this,
      (RBX::Profiler::PercentileMonitor *)((char *)this + 1136),
      "\"Render time\"",
      &csvStream);
    RBX::Profiler::PercentileMonitor::reportEmasTolog<float>(
      this,
      (RBX::Profiler::PercentileMonitor *)((char *)this + 1264),
      "\"Network time\"",
      &csvStream);
    RBX::Profiler::PercentileMonitor::reportEmasTolog<float>(
      this,
      (RBX::Profiler::PercentileMonitor *)((char *)this + 1392),
      "\"Memory usage\"",
      &csvStream);
    RBX::Profiler::PercentileMonitor::reportEmasTolog<unsigned int>(
      this,
      (RBX::Profiler::PercentileMonitor *)((char *)this + 1520),
      "\"Player count\"",
      &csvStream);
    v11 = *((_QWORD *)this + 78);
    *((_QWORD *)this + 81) = *((_QWORD *)this + 80);
    std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 640), v11);
    *((_QWORD *)this + 79) = 0;
    *((_DWORD *)this + 182) = 0;
    *((_BYTE *)this + 744) = 0;
    v12 = *((_QWORD *)this + 94);
    *((_QWORD *)this + 97) = *((_QWORD *)this + 96);
    std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 768), v12);
    *((_QWORD *)this + 95) = 0;
    *((_DWORD *)this + 214) = 0;
    *((_BYTE *)this + 872) = 0;
    v13 = *((_QWORD *)this + 110);
    *((_QWORD *)this + 113) = *((_QWORD *)this + 112);
    std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 896), v13);
    *((_QWORD *)this + 111) = 0;
    *((_DWORD *)this + 246) = 0;
    *((_BYTE *)this + 1000) = 0;
    v14 = *((_QWORD *)this + 126);
    *((_QWORD *)this + 129) = *((_QWORD *)this + 128);
    std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 1024), v14);
    *((_QWORD *)this + 127) = 0;
    *((_DWORD *)this + 278) = 0;
    *((_BYTE *)this + 1128) = 0;
    v15 = *((_QWORD *)this + 142);
    *((_QWORD *)this + 145) = *((_QWORD *)this + 144);
    std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 1152), v15);
    *((_QWORD *)this + 143) = 0;
    *((_DWORD *)this + 310) = 0;
    *((_BYTE *)this + 1256) = 0;
    v16 = *((_QWORD *)this + 158);
    *((_QWORD *)this + 161) = *((_QWORD *)this + 160);
    std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 1280), v16);
    *((_QWORD *)this + 159) = 0;
    *((_DWORD *)this + 342) = 0;
    *((_BYTE *)this + 1384) = 0;
    v17 = *((_QWORD *)this + 174);
    *((_QWORD *)this + 177) = *((_QWORD *)this + 176);
    std::vector<float>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 1408), v17);
    *((_QWORD *)this + 175) = 0;
    *((_DWORD *)this + 374) = 0;
    *((_BYTE *)this + 1512) = 0;
    v18 = *((_QWORD *)this + 190);
    *((_QWORD *)this + 193) = *((_QWORD *)this + 192);
    std::vector<unsigned int>::reserve((RBX::Profiler::PercentileMonitor *)((char *)this + 1536), v18);
    *((_QWORD *)this + 191) = 0;
    *((_DWORD *)this + 406) = 0;
    *((_BYTE *)this + 1640) = 0;
    std::operator+<char>(&s, "Summary", &v54);
    v19 = std::string::append(&s, ".csv");
    ptr = *(void **)(v19 + 16);
    *(_OWORD *)__str = *(_OWORD *)v19;
    *(_OWORD *)v19 = 0;
    *(_QWORD *)(v19 + 16) = 0;
    v20 = *((_QWORD *)this + 264);
    if ( !v20 )
    {
      v48 = __cxa_allocate_exception(8u);
      *v48 = off_28852C8;
      __cxa_throw(
        v48,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(char *, __int64, __int128 *, char *))(*(_QWORD *)v20 + 48LL))(&v62, v20, &v56, __str);
    if ( (__str[0] & 1) != 0 )
      operator delete(ptr);
    if ( (s & 1) != 0 )
      operator delete(v67);
    *(_QWORD *)__str = &off_2879458;
    v74[0] = &off_2879480;
    std::ios_base::init((std::ios_base *)v74, &__str[8]);
    v75 = 0;
    v76 = -1;
    *(_QWORD *)__str = &off_28793E0;
    v74[0] = off_2879408;
    std::filebuf::basic_filebuf((std::filebuf *)&__str[8]);
    if ( stream || ((v62 & 1) == 0 ? (v21 = &v63) : (v21 = (const char *)v64), (stream = fopen(v21, "w")) == 0) )
      std::ios_base::clear(
        (std::ios_base *)&__str[*(_QWORD *)(*(_QWORD *)__str - 24LL)],
        *(_DWORD *)((char *)v70 + *(_QWORD *)(*(_QWORD *)__str - 24LL)) | 4);
    else
      v73 = 16;
    v22 = (_DWORD *)((char *)this + 2184);
    v23 = localtime((const time_t *)this + 273);
    strftime(&s, 0x20u, "%y/%m/%d %H:%M:%S", v23);
    v24 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)__str, "StartTime,", 0xAu);
    v25 = strlen(&s);
    v26 = std::__put_character_sequence<char,std::char_traits<char>>(v24, &s, v25);
    std::__put_character_sequence<char,std::char_traits<char>>(v26, "\n", 1u);
    timer = time(0);
    v27 = localtime(&timer);
    strftime(&s, 0x20u, "%y/%m/%d %H:%M:%S", v27);
    v28 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)__str, "EndTime,", 8u);
    v29 = strlen(&s);
    v30 = std::__put_character_sequence<char,std::char_traits<char>>(v28, &s, v29);
    std::__put_character_sequence<char,std::char_traits<char>>(v30, "\n", 1u);
    RBX::format(
      (RBX *)&v58,
      "Duration,%d:%02d:%02d\n",
      ((int)timer - *v22) / 0xE10u,
      ((int)timer - *v22) / 0x3Cu % 0x3C,
      ((int)timer - *v22) % 0x3Cu);
    if ( (v58 & 1) != 0 )
    {
      v31 = (const char *)v61;
      v32 = v60;
    }
    else
    {
      v32 = (unsigned __int64)v58 >> 1;
      v31 = &v59;
    }
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)__str, v31, v32);
    if ( (v58 & 1) != 0 )
      operator delete(v61);
    v33 = stream;
    if ( !stream
      || (v34 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)&__str[8] + 48LL))(&__str[8]), fclose(v33))
      || (stream = 0, v34) )
    {
      std::ios_base::clear(
        (std::ios_base *)&__str[*(_QWORD *)(*(_QWORD *)__str - 24LL)],
        *(_DWORD *)((char *)v70 + *(_QWORD *)(*(_QWORD *)__str - 24LL)) | 4);
    }
    *(_QWORD *)v22 = timer;
    *(_QWORD *)__str = &off_28793E0;
    v74[0] = off_2879408;
    std::filebuf::~filebuf((std::filebuf *)&__str[8]);
    std::ostream::~ostream(__str, off_2879428);
    std::ios::~ios();
    if ( (v62 & 1) != 0 )
      operator delete(v64);
    *(_QWORD *)&csvStream = &off_28793E0;
    v83[0] = off_2879408;
    std::filebuf::~filebuf((std::filebuf *)((char *)&csvStream + 8));
    std::ostream::~ostream(&csvStream, off_2879428);
    std::ios::~ios();
    if ( (v50 & 1) != 0 )
      operator delete(v52);
    goto LABEL_57;
  }
  if ( byte_2BABD80 )
    FLog::FastLog(
      byte_2BABD80,
      "ERROR in PercentileMonitor::reportPercentilesAndEmasThread(): createDirectoryCallback has not been set",
      0);
}


// Address: 0x27b90b0 | Name: _ZN3RBX8Profiler17PercentileMonitor22reportPercentilesTologER20PercentileAggregatorIfEPKcRNSt3__113basic_ostreamIcNS7_11char_traitsIcEEEE
void __fastcall RBX::Profiler::PercentileMonitor::reportPercentilesTolog(
        RBX::Profiler::PercentileMonitor *this,
        PercentileAggregator<float> *aggregator,
        const char *metricName,
        std::ostream *csvStream)
{
  float v6; // xmm0_4
  double v7; // xmm6_8
  double v8; // xmm1_8
  double v9; // xmm2_8
  double v10; // xmm3_8
  double v11; // xmm4_8
  double v12; // xmm5_8
  const char *p_str; // rsi
  size_t v14; // rdx
  float v15; // [rsp+8h] [rbp-60h]
  double v16; // [rsp+8h] [rbp-60h]
  float v17; // [rsp+10h] [rbp-58h]
  double v18; // [rsp+10h] [rbp-58h]
  float v19; // [rsp+18h] [rbp-50h]
  double v20; // [rsp+18h] [rbp-50h]
  float v21; // [rsp+20h] [rbp-48h]
  double v22; // [rsp+20h] [rbp-48h]
  float Percentile; // [rsp+28h] [rbp-40h]
  double v24; // [rsp+28h] [rbp-40h]
  unsigned __int8 v25; // [rsp+38h] [rbp-30h] BYREF
  char __str; // [rsp+39h] [rbp-2Fh] BYREF
  size_t v27; // [rsp+40h] [rbp-28h]
  void *ptr; // [rsp+48h] [rbp-20h]

  PercentileAggregator<float>::prepareReport(aggregator);
  Percentile = PercentileAggregator<float>::getPercentile(aggregator, 5u);
  v21 = PercentileAggregator<float>::getPercentile(aggregator, 0xAu);
  v19 = PercentileAggregator<float>::getPercentile(aggregator, 0x14u);
  v17 = PercentileAggregator<float>::getPercentile(aggregator, 0x32u);
  v15 = PercentileAggregator<float>::getPercentile(aggregator, 0x5Au);
  v6 = PercentileAggregator<float>::getPercentile(aggregator, 0x63u);
  v7 = Percentile;
  v8 = v21;
  v9 = v19;
  v10 = v17;
  v11 = v15;
  v12 = v6;
  if ( byte_2BABD78 )
  {
    v24 = Percentile;
    v22 = v21;
    v20 = v19;
    v18 = v17;
    v16 = v15;
    FLog::FastLogFormatted(
      byte_2BABD78,
      "Percentile Aggregate %s: P5: %.2f, P10: %.2f, P20: %.2f, P50: %.2f, P90: %.2f, P99: %.2f",
      metricName,
      v7);
    v12 = v6;
    v11 = v16;
    v10 = v18;
    v9 = v20;
    v8 = v22;
    v7 = v24;
    if ( byte_2BABD78 )
    {
      FLog::FastLogFormatted(
        byte_2BABD78,
        "Aggregate %s gathered over %d samples",
        metricName,
        (*((_QWORD *)aggregator + 3) - *((_QWORD *)aggregator + 2)) >> 2);
      v12 = v6;
      v11 = v16;
      v10 = v18;
      v9 = v20;
      v8 = v22;
      v7 = v24;
    }
  }
  RBX::format((RBX *)&v25, "\"%s\",%.2f,%.2f,%.2f,%.2f,%.2f,%.2f\n", metricName, v7, v8, v9, v10, v11, v12);
  if ( (v25 & 1) != 0 )
  {
    p_str = (const char *)ptr;
    v14 = v27;
  }
  else
  {
    v14 = (unsigned __int64)v25 >> 1;
    p_str = &__str;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)csvStream, p_str, v14);
  if ( (v25 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x27bcf40 | Name: _GLOBAL__sub_I_Profiler.cpp
void __cdecl GLOBAL__sub_I_Profiler_cpp()
{
  _QWORD *v0; // rcx
  _QWORD *v1; // rcx
  char *v2; // rcx

  qword_2BABCF0 = (__int64)boost::system::generic_category();
  qword_2BABCF8 = (__int64)boost::system::generic_category();
  qword_2BABD00 = (__int64)boost::system::system_category();
  stru_2BABD08.value = 0;
  stru_2BABD08.name = "DebugDisableOnScreenProfiler";
  dword_2BABD18 = FLog::RegisterFlag("DebugDisableOnScreenProfiler", &stru_2BABD08, FastVarType::FASTVARTYPE_STATIC);
  stru_2BABD20.value = 0;
  stru_2BABD20.name = "MicroprofileGroupAtLastStack";
  dword_2BABD30 = FLog::RegisterFlag("MicroprofileGroupAtLastStack", &stru_2BABD20, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2BABD38.value = 0;
  stru_2BABD38.name = "EnablePerFrameSampling";
  dword_2BABD48 = FLog::RegisterFlag("EnablePerFrameSampling", &stru_2BABD38, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2BABD50.value = 0;
  stru_2BABD50.name = "GatherStatsPerFrame";
  dword_2BABD60 = FLog::RegisterFlag("GatherStatsPerFrame", &stru_2BABD50, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2BABD64 = FLog::RegisterInt("StatsGatherDurationSec", &dword_2870D20, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2BABD68 = FLog::RegisterInt("EmaSampleRate", &dword_2870D30, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2BABD6C = FLog::RegisterInt("EmaHalfLife", &dword_2870D40, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2BABD70 = FLog::RegisterInt("ReportPercentileInitialDelaySec", &dword_2870D50, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2BABD74 = FLog::RegisterInt("ReportPercentileIntervalSec", &dword_2870D60, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2BABD7C = FLog::RegisterLogGroup("PercentileReportStats", &byte_2BABD78, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2BABD84 = FLog::RegisterLogGroup("PercentileReportverbose", &byte_2BABD80, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2BABD88.value = 0;
  stru_2BABD88.name = "RCCMicroprofilingRomarkMode";
  dword_2BABD98 = FLog::RegisterFlag("RCCMicroprofilingRomarkMode", &stru_2BABD88, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2BABD9C = FLog::RegisterInt("MicroprofileResetFrames", &dword_2870D88, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2BABDA0.value = 0;
  stru_2BABDA0.name = "DebugStartMicroProfilerWebServer";
  dword_2BABDB0 = FLog::RegisterFlag("DebugStartMicroProfilerWebServer", &stru_2BABDA0, FastVarType::FASTVARTYPE_STATIC);
  g_mp_g_MicroProfileFlip = MicroProfileGetToken(
                              "MicroProfile",
                              "MicroProfileFlip",
                              0x3355EEu,
                              MicroProfileTokenType::MicroProfileTokenTypeCpu);
  g_mp_g_MicroProfileThreadLoop = MicroProfileGetToken(
                                    "MicroProfile",
                                    "ThreadLoop",
                                    0x3355EEu,
                                    MicroProfileTokenType::MicroProfileTokenTypeCpu);
  g_mp_g_MicroProfileClear = MicroProfileGetToken(
                               "MicroProfile",
                               "Clear",
                               0x3355EEu,
                               MicroProfileTokenType::MicroProfileTokenTypeCpu);
  g_mp_g_MicroProfileAccumulate = MicroProfileGetToken(
                                    "MicroProfile",
                                    "Accumulate",
                                    0x3355EEu,
                                    MicroProfileTokenType::MicroProfileTokenTypeCpu);
  g_mp_g_MicroProfileContextSwitchSearch = MicroProfileGetToken(
                                             "MicroProfile",
                                             "ContextSwitchSearch",
                                             (uint32_t)&loc_DD7300,
                                             MicroProfileTokenType::MicroProfileTokenTypeCpu);
  g_mp_g_MicroProfileWebServerUpdate = MicroProfileGetToken(
                                         "MicroProfile",
                                         "WebServerUpdate",
                                         (uint32_t)&loc_DD7300,
                                         MicroProfileTokenType::MicroProfileTokenTypeCpu);
  g_mp_g_MicroProfileDetailed = MicroProfileGetToken(
                                  "MicroProfile",
                                  "Detailed View",
                                  0x8888000u,
                                  MicroProfileTokenType::MicroProfileTokenTypeCpu);
  g_mp_g_MicroProfileDrawGraph = MicroProfileGetToken(
                                   "MicroProfile",
                                   "Draw Graph",
                                   0xFF44EE00,
                                   MicroProfileTokenType::MicroProfileTokenTypeCpu);
  g_mp_g_MicroProfileDrawBarView = MicroProfileGetToken(
                                     "MicroProfile",
                                     "DrawBarView",
                                     0xDD77u,
                                     MicroProfileTokenType::MicroProfileTokenTypeCpu);
  g_mp_g_MicroProfileDraw = MicroProfileGetToken(
                              "MicroProfile",
                              "Draw",
                              (uint32_t)&unk_737373,
                              MicroProfileTokenType::MicroProfileTokenTypeCpu);
  dword_2CDD888 = RBX::Memory::registerCategory("profiler", RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  stru_2CDD890.head.px = 0;
  __cxa_atexit((void (*)(void *))rbx::signals::signal_base::~signal_base, &stru_2CDD890, &dso_handle);
  v0 = &unk_2CDD8A0;
  do
  {
    *v0 = 0;
    v0[1] = &uri_string;
    v0[2] = 0;
    v0[3] = &uri_string;
    v0[4] = 0;
    v0[5] = &uri_string;
    v0[6] = 0;
    v0[7] = &uri_string;
    v0[8] = 0;
    v0[9] = &uri_string;
    v0[10] = 0;
    v0[11] = &uri_string;
    v0[12] = 0;
    v0[13] = &uri_string;
    v0[14] = 0;
    v0[15] = &uri_string;
    v0[16] = 0;
    v0[17] = &uri_string;
    v0[18] = 0;
    v0[19] = &uri_string;
    v0 += 20;
  }
  while ( v0 != (_QWORD *)&unk_2CDF7E0 );
  v1 = &unk_2CDF7E0;
  do
  {
    *v1 = 0;
    v1[1] = &uri_string;
    v1[2] = 0;
    v1[3] = &uri_string;
    v1[4] = 0;
    v1[5] = &uri_string;
    v1[6] = 0;
    v1[7] = &uri_string;
    v1[8] = 0;
    v1[9] = &uri_string;
    v1[10] = 0;
    v1[11] = &uri_string;
    v1[12] = 0;
    v1[13] = &uri_string;
    v1[14] = 0;
    v1[15] = &uri_string;
    v1[16] = 0;
    v1[17] = &uri_string;
    v1[18] = 0;
    v1[19] = &uri_string;
    v1 += 20;
  }
  while ( v1 != (_QWORD *)&unk_2CE1720 );
  v2 = (char *)&unk_2CE1720;
  do
  {
    *(_QWORD *)v2 = 0;
    *((_QWORD *)v2 + 1) = &uri_string;
    *((_QWORD *)v2 + 2) = 0;
    *((_QWORD *)v2 + 3) = &uri_string;
    *((_QWORD *)v2 + 4) = 0;
    *((_QWORD *)v2 + 5) = &uri_string;
    *((_QWORD *)v2 + 6) = 0;
    *((_QWORD *)v2 + 7) = &uri_string;
    *((_QWORD *)v2 + 8) = 0;
    *((_QWORD *)v2 + 9) = &uri_string;
    *((_QWORD *)v2 + 10) = 0;
    *((_QWORD *)v2 + 11) = &uri_string;
    *((_QWORD *)v2 + 12) = 0;
    *((_QWORD *)v2 + 13) = &uri_string;
    *((_QWORD *)v2 + 14) = 0;
    *((_QWORD *)v2 + 15) = &uri_string;
    *((_QWORD *)v2 + 16) = 0;
    *((_QWORD *)v2 + 17) = &uri_string;
    *((_QWORD *)v2 + 18) = 0;
    *((_QWORD *)v2 + 19) = &uri_string;
    v2 += 160;
  }
  while ( v2 != &byte_2CE3660 );
}


