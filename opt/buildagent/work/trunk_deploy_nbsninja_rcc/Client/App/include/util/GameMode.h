// Address: 0x1651760 | Name: _ZN3RBX29DataModelInitializationParamsC2ERKS0_
void __fastcall RBX::DataModelInitializationParams::DataModelInitializationParams(
        RBX::DataModelInitializationParams *this,
        const RBX::DataModelInitializationParams *a2)
{
  std::string::basic_string(this, a2);
  std::string::basic_string((char *)this + 24, (char *)a2 + 24);
  std::string::basic_string((char *)this + 48, (char *)a2 + 48);
  std::string::basic_string((char *)this + 72, (char *)a2 + 72);
  std::string::basic_string((char *)this + 96, (char *)a2 + 96);
  *(_QWORD *)((char *)this + 133) = *(_QWORD *)((char *)a2 + 133);
  *(_OWORD *)((char *)this + 120) = *(_OWORD *)((char *)a2 + 120);
}


// Address: 0x1651a90 | Name: _ZN3RBX29DataModelInitializationParamsD2Ev
void __fastcall RBX::DataModelInitializationParams::~DataModelInitializationParams(
        RBX::DataModelInitializationParams *this)
{
  if ( (*((_BYTE *)this + 96) & 1) != 0 )
  {
    operator delete(*((void **)this + 14));
    if ( (*((_BYTE *)this + 72) & 1) == 0 )
    {
LABEL_3:
      if ( (*((_BYTE *)this + 48) & 1) == 0 )
        goto LABEL_4;
      goto LABEL_9;
    }
  }
  else if ( (*((_BYTE *)this + 72) & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(*((void **)this + 11));
  if ( (*((_BYTE *)this + 48) & 1) == 0 )
  {
LABEL_4:
    if ( (*((_BYTE *)this + 24) & 1) == 0 )
      goto LABEL_5;
    goto LABEL_10;
  }
LABEL_9:
  operator delete(*((void **)this + 8));
  if ( (*((_BYTE *)this + 24) & 1) == 0 )
  {
LABEL_5:
    if ( (*(_BYTE *)this & 1) == 0 )
      return;
LABEL_11:
    operator delete(*((void **)this + 2));
    return;
  }
LABEL_10:
  operator delete(*((void **)this + 5));
  if ( (*(_BYTE *)this & 1) != 0 )
    goto LABEL_11;
}


