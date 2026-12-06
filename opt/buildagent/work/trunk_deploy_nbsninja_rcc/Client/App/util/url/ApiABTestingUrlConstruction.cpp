// Address: 0x173ea00 | Name: _ZN27ApiABTestingUrlConstruction18constructEnrollUrlEv
ApiABTestingUrlConstruction *__fastcall ApiABTestingUrlConstruction::constructEnrollUrl(
        ApiABTestingUrlConstruction *this)
{
  char v2; // [rsp+80h] [rbp-98h]
  void *v3; // [rsp+90h] [rbp-88h]
  _BYTE v4[16]; // [rsp+98h] [rbp-80h] BYREF
  void *v5; // [rsp+A8h] [rbp-70h]
  char v6; // [rsp+B0h] [rbp-68h]
  void *v7; // [rsp+C0h] [rbp-58h]
  char v8; // [rsp+C8h] [rbp-50h]
  void *v9; // [rsp+D8h] [rbp-40h]
  char v10; // [rsp+E0h] [rbp-38h]
  void *v11; // [rsp+F0h] [rbp-28h]
  char v12; // [rsp+F8h] [rbp-20h]
  void *v13; // [rsp+108h] [rbp-10h]

  getRobloxABTestingHost();
  RBX::Url::fromComponents((RBX::Url *)v4);
  RBX::Url::asString(this);
  if ( (v12 & 1) != 0 )
  {
    operator delete(v13);
    if ( (v10 & 1) == 0 )
    {
LABEL_3:
      if ( (v8 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_11;
    }
  }
  else if ( (v10 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v11);
  if ( (v8 & 1) == 0 )
  {
LABEL_4:
    if ( (v6 & 1) == 0 )
      goto LABEL_5;
LABEL_12:
    operator delete(v7);
    if ( (v4[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_13;
  }
LABEL_11:
  operator delete(v9);
  if ( (v6 & 1) != 0 )
    goto LABEL_12;
LABEL_5:
  if ( (v4[0] & 1) == 0 )
    goto LABEL_6;
LABEL_13:
  operator delete(v5);
LABEL_6:
  if ( (v2 & 1) != 0 )
    operator delete(v3);
  return this;
}


// Address: 0x173edd0 | Name: _ZN27ApiABTestingUrlConstruction26constructGetEnrollmentsUrlEv
ApiABTestingUrlConstruction *__fastcall ApiABTestingUrlConstruction::constructGetEnrollmentsUrl(
        ApiABTestingUrlConstruction *this)
{
  void *v2[3]; // [rsp+0h] [rbp-118h] BYREF
  __int128 v3; // [rsp+20h] [rbp-F8h] BYREF
  void *ptr; // [rsp+30h] [rbp-E8h]
  __int128 v5; // [rsp+40h] [rbp-D8h]
  void *v6; // [rsp+50h] [rbp-C8h]
  __int128 v7; // [rsp+60h] [rbp-B8h]
  void *v8; // [rsp+70h] [rbp-A8h]
  char v9; // [rsp+80h] [rbp-98h]
  void *v10; // [rsp+90h] [rbp-88h]
  _BYTE v11[16]; // [rsp+98h] [rbp-80h] BYREF
  void *v12; // [rsp+A8h] [rbp-70h]
  char v13; // [rsp+B0h] [rbp-68h]
  void *v14; // [rsp+C0h] [rbp-58h]
  char v15; // [rsp+C8h] [rbp-50h]
  void *v16; // [rsp+D8h] [rbp-40h]
  char v17; // [rsp+E0h] [rbp-38h]
  void *v18; // [rsp+F0h] [rbp-28h]
  char v19; // [rsp+F8h] [rbp-20h]
  void *v20; // [rsp+108h] [rbp-10h]

  v3 = 0;
  ptr = 0;
  strcpy((char *)&v3, "\nhttps");
  getRobloxABTestingHost();
  strcpy((char *)&v2[2] + 1, "nts");
  BYTE5(v2[2]) = 0;
  HIWORD(v2[2]) = 0;
  strcpy((char *)v2, "&/v1/get-enrollm");
  v7 = 0;
  v8 = 0;
  v5 = 0;
  v6 = 0;
  RBX::Url::fromComponents((RBX::Url *)v11);
  RBX::Url::asString(this);
  if ( (v19 & 1) != 0 )
  {
    operator delete(v20);
    if ( (v17 & 1) == 0 )
    {
LABEL_3:
      if ( (v15 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_15;
    }
  }
  else if ( (v17 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_4:
    if ( (v13 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_16;
  }
LABEL_15:
  operator delete(v16);
  if ( (v13 & 1) == 0 )
  {
LABEL_5:
    if ( (v11[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_17;
  }
LABEL_16:
  operator delete(v14);
  if ( (v11[0] & 1) == 0 )
  {
LABEL_6:
    if ( (v5 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v12);
  if ( (v5 & 1) == 0 )
  {
LABEL_7:
    if ( (v7 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v6);
  if ( (v7 & 1) == 0 )
  {
LABEL_8:
    if ( ((__int64)v2[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v8);
  if ( ((__int64)v2[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v9 & 1) == 0 )
      goto LABEL_10;
LABEL_21:
    operator delete(v10);
    if ( (v3 & 1) == 0 )
      return this;
    goto LABEL_11;
  }
LABEL_20:
  operator delete(v2[2]);
  if ( (v9 & 1) != 0 )
    goto LABEL_21;
LABEL_10:
  if ( (v3 & 1) != 0 )
LABEL_11:
    operator delete(ptr);
  return this;
}


// Address: 0x173f190 | Name: _GLOBAL__sub_I_ApiABTestingUrlConstruction.cpp
void __cdecl GLOBAL__sub_I_ApiABTestingUrlConstruction_cpp()
{
  qword_2A3FA18 = (__int64)boost::system::generic_category();
  qword_2A3FA20 = (__int64)boost::system::generic_category();
  qword_2A3FA28 = (__int64)boost::system::system_category();
}


