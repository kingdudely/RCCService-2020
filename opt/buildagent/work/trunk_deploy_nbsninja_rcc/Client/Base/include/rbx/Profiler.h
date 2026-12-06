// Address: 0x27bc770 | Name: _ZN3RBX8Profiler17PercentileMonitor15reportEmasTologIfEEvR13EmaAggregatorIT_EPKcRNSt3__113basic_ostreamIcNS9_11char_traitsIcEEEE
void __fastcall RBX::Profiler::PercentileMonitor::reportEmasTolog<float>(
        RBX::Profiler::PercentileMonitor *this,
        EmaAggregator<float> *aggregator,
        const char *metricName,
        std::ostream *csvStream)
{
  const std::vector<float> *Report; // r12
  size_t v8; // rax
  float *v9; // rbx
  float *i; // r12
  std::ostream *v11; // rax
  std::vector<float>::size_type v12; // rsi
  char __str; // [rsp+Ah] [rbp-2Eh] BYREF
  char v14; // [rsp+Bh] [rbp-2Dh] BYREF
  float v15; // [rsp+Ch] [rbp-2Ch]

  Report = EmaAggregator<float>::getReport(aggregator);
  v8 = strlen(metricName);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)csvStream, metricName, v8);
  v9 = *(float **)Report;
  for ( i = (float *)*((_QWORD *)Report + 1); i != v9; ++v9 )
  {
    v15 = *v9;
    __str = 44;
    v11 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)csvStream, &__str, 1u);
    std::ostream::operator<<(v11, v15);
  }
  v14 = 10;
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)csvStream, &v14, 1u);
  v12 = *(_QWORD *)aggregator;
  *((_QWORD *)aggregator + 3) = *((_QWORD *)aggregator + 2);
  std::vector<float>::reserve((EmaAggregator<float> *)((char *)aggregator + 16), v12);
  *((_QWORD *)aggregator + 1) = 0;
  *((_DWORD *)aggregator + 26) = 0;
  *((_BYTE *)aggregator + 120) = 0;
}


// Address: 0x27bc850 | Name: _ZN3RBX8Profiler17PercentileMonitor15reportEmasTologIjEEvR13EmaAggregatorIT_EPKcRNSt3__113basic_ostreamIcNS9_11char_traitsIcEEEE
void __fastcall RBX::Profiler::PercentileMonitor::reportEmasTolog<unsigned int>(
        RBX::Profiler::PercentileMonitor *this,
        EmaAggregator<unsigned int> *aggregator,
        const char *metricName,
        std::ostream *csvStream)
{
  __int64 v4; // rax
  const std::vector<unsigned int> *Report; // r12
  size_t v9; // rax
  unsigned int *v10; // rbx
  unsigned int *i; // r12
  unsigned int v12; // ebp
  std::ostream *v13; // rax
  std::vector<unsigned int>::size_type v14; // rsi
  char __str[50]; // [rsp+0h] [rbp-32h] BYREF

  *(_WORD *)__str = HIWORD(v4);
  Report = EmaAggregator<unsigned int>::getReport(aggregator);
  v9 = strlen(metricName);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)csvStream, metricName, v9);
  v10 = *(unsigned int **)Report;
  for ( i = (unsigned int *)*((_QWORD *)Report + 1); i != v10; ++v10 )
  {
    v12 = *v10;
    __str[0] = 44;
    v13 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)csvStream, __str, 1u);
    std::ostream::operator<<(v13, v12);
  }
  __str[1] = 10;
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)csvStream, &__str[1], 1u);
  v14 = *(_QWORD *)aggregator;
  *((_QWORD *)aggregator + 3) = *((_QWORD *)aggregator + 2);
  std::vector<unsigned int>::reserve((EmaAggregator<unsigned int> *)((char *)aggregator + 16), v14);
  *((_QWORD *)aggregator + 1) = 0;
  *((_DWORD *)aggregator + 26) = 0;
  *((_BYTE *)aggregator + 120) = 0;
}


