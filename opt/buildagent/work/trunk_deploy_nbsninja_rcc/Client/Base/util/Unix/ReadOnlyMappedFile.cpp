// Address: 0x27d06c0 | Name: _ZN3RBX18ReadOnlyMappedFile4openERKN5boost10filesystem4pathEh
bool __fastcall RBX::ReadOnlyMappedFile::open(
        RBX::ReadOnlyMappedFile *this,
        const boost::filesystem::path *path,
        FLog::Channel errorChannel)
{
  bool v4; // bl
  char *v6; // r14
  const char *v7; // rdi
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rcx
  FLog::Channel v11; // di
  const char *v12; // rsi
  size_t st_size; // r13
  void *v14; // rax
  struct stat v16; // [rsp+0h] [rbp-C8h] BYREF

  if ( !this->mapBase )
  {
    v6 = (char *)path + 1;
    v7 = (char *)path + 1;
    if ( (*(_BYTE *)path & 1) != 0 )
      v7 = (const char *)*((_QWORD *)path + 2);
    v8 = open(v7, 0, 0);
    v9 = v8;
    if ( v8 < 0 )
    {
      close(v8);
      if ( !errorChannel )
        return 0;
      if ( (*(_BYTE *)path & 1) != 0 )
        v6 = (char *)*((_QWORD *)path + 2);
      v10 = (unsigned int)*__errno_location();
      v11 = errorChannel;
      v12 = "ERROR: failed to open file \"%s\": errno %d";
    }
    else
    {
      memset(&v16, 0, sizeof(v16));
      if ( __fxstat(1, v8, &v16) )
      {
        close(v9);
        if ( !errorChannel )
          return 0;
        if ( (*(_BYTE *)path & 1) != 0 )
          v6 = (char *)*((_QWORD *)path + 2);
        v10 = (unsigned int)*__errno_location();
        v11 = errorChannel;
        v12 = "ERROR: failed to get file size \"%s\": errno %d";
      }
      else
      {
        st_size = v16.st_size;
        v14 = mmap(0, v16.st_size, 1, 2, v9, 0);
        if ( v14 != (void *)-1LL )
        {
          this->mapBase = v14;
          this->mapSize = st_size;
          this->fileDescriptor = v9;
          return 1;
        }
        close(v9);
        if ( !errorChannel )
          return 0;
        if ( (*(_BYTE *)path & 1) != 0 )
          v6 = (char *)*((_QWORD *)path + 2);
        v10 = (unsigned int)*__errno_location();
        v11 = errorChannel;
        v12 = "ERROR: failed to map file \"%s\": errno %d";
      }
    }
    v4 = 0;
    FLog::FastLogFormatted(v11, v12, v6, v10);
    return v4;
  }
  if ( !errorChannel )
    return 0;
  v4 = 0;
  FLog::FastLog(errorChannel, "ERROR: already open", 0);
  return v4;
}


// Address: 0x27d0850 | Name: _ZN3RBX18ReadOnlyMappedFile5closeEv
void __fastcall RBX::ReadOnlyMappedFile::close(RBX::ReadOnlyMappedFile *this)
{
  void *mapBase; // rdi
  int fileDescriptor; // edi

  mapBase = this->mapBase;
  if ( mapBase )
  {
    munmap(mapBase, this->mapSize);
    *(_OWORD *)&this->mapBase = 0;
  }
  fileDescriptor = this->fileDescriptor;
  if ( fileDescriptor )
  {
    close(fileDescriptor);
    this->fileDescriptor = 0;
  }
}


// Address: 0x27d0880 | Name: _GLOBAL__sub_I_ReadOnlyMappedFile.cpp
void __cdecl GLOBAL__sub_I_ReadOnlyMappedFile_cpp()
{
  qword_2CE5518 = (__int64)boost::system::generic_category();
  qword_2CE5520 = (__int64)boost::system::generic_category();
  qword_2CE5528 = (__int64)boost::system::system_category();
}


