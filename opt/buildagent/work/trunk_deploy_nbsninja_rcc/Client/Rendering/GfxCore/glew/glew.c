// Address: 0x27659c0 | Name: glewGetExtension
GLboolean __fastcall glewGetExtension(const char *name)
{
  unsigned __int64 String; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // r8
  __int64 v6; // rsi
  unsigned int i; // edi
  char v8; // bl
  char v9; // dl

  String = glGetString(7939);
  if ( !String )
    return 0;
  LODWORD(v3) = -1;
  do
    v3 = (unsigned int)(v3 + 1);
  while ( *(_BYTE *)(String + v3) );
  if ( name )
  {
    LODWORD(v4) = -1;
    do
      v4 = (unsigned int)(v4 + 1);
    while ( name[v4] );
    if ( !(_DWORD)v3 )
      return 0;
  }
  else
  {
    LODWORD(v4) = 0;
    if ( !(_DWORD)v3 )
      return 0;
  }
  v5 = (unsigned int)v3 + String;
  while ( 1 )
  {
    if ( String )
    {
      LODWORD(v6) = -1;
      do
        v6 = (unsigned int)(v6 + 1);
      while ( (*(_BYTE *)(String + v6) | 0x20) != 0x20 );
      if ( (_DWORD)v4 != (_DWORD)v6 )
        goto LABEL_29;
    }
    else
    {
      LODWORD(v6) = 0;
      if ( (_DWORD)v4 )
        goto LABEL_29;
    }
    if ( name && String )
      break;
    if ( !(_DWORD)v4 && !name && !String )
      return 1;
LABEL_29:
    String += (unsigned int)(v6 + 1);
    if ( String >= v5 )
      return 0;
  }
  for ( i = 0; i < (unsigned int)v4; ++i )
  {
    v8 = name[i];
    if ( !v8 )
      break;
    v9 = *(_BYTE *)(String + i);
    if ( v8 != v9 )
      break;
    if ( !v9 )
      break;
  }
  if ( i != (_DWORD)v4 )
    goto LABEL_29;
  return 1;
}


// Address: 0x2765ae0 | Name: glewGetErrorString
const GLubyte *__fastcall glewGetErrorString(GLenum error)
{
  __int64 v1; // rcx

  v1 = 4;
  if ( error < 4 )
    v1 = error;
  return off_29CA880[v1];
}


// Address: 0x2765b00 | Name: glewGetString
const GLubyte *__fastcall glewGetString(GLenum name)
{
  __int64 v1; // rax

  v1 = 0;
  if ( name <= 4 )
    v1 = name;
  return off_29CA8B0[v1];
}


// Address: 0x2781cb0 | Name: _Z16glxewIsSupportedPKc
GLboolean __fastcall glxewIsSupported(const char *name)
{
  GLboolean result; // al
  unsigned int v2; // edx
  __int64 v3; // rcx
  unsigned int v4; // edx
  const char *v5; // rdi
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned int v8; // eax
  const char *v9; // rsi
  char v10; // cl
  char v11; // cl
  char v12; // cl

  result = 1;
  if ( name )
  {
    v2 = 0;
    do
      v3 = v2++;
    while ( name[v3] );
    if ( v2 != 1 )
    {
      v4 = v2 - 13;
      v5 = name + 12;
      v6 = 0x100002600LL;
      while ( 1 )
      {
        v7 = *((unsigned __int8 *)v5 - 12);
        if ( v7 > 0x20 || !_bittest64(&v6, v7) )
          break;
        ++v5;
        if ( --v4 == -12 )
        {
          v8 = 0;
          return v8 == 0;
        }
      }
      v8 = v4 + 12;
      if ( v4 + 12 < 4 || (_BYTE)v7 != 71 || *(v5 - 11) != 76 || *(v5 - 10) != 88 || *(v5 - 9) != 95 )
        return v8 == 0;
      v9 = v5 - 8;
      v8 = v4 + 8;
      if ( v4 < 0xFFFFFFF8 )
      {
        v10 = *v9;
        if ( *v9 != 86 )
          goto LABEL_29;
        if ( *(v5 - 7) != 69
          || *(v5 - 6) != 82
          || *(v5 - 5) != 83
          || *(v5 - 4) != 73
          || *(v5 - 3) != 79
          || *(v5 - 2) != 78
          || *(v5 - 1) != 95 )
        {
LABEL_28:
          v10 = *v9;
LABEL_29:
          if ( v10 != 51 || v9[1] != 68 || v9[2] != 70 || v9[3] != 88 || v9[4] != 95 )
          {
LABEL_35:
            if ( *v9 == 65 )
            {
              if ( v9[1] == 77 && v9[2] == 68 && v9[3] == 95 )
              {
                v9 += 4;
                v8 -= 4;
                if ( v8 < 4 )
                  goto LABEL_58;
              }
              if ( *v9 == 65 )
              {
                if ( v9[1] == 82 && v9[2] == 66 && v9[3] == 95 )
                {
                  v9 += 4;
                  v8 -= 4;
                  if ( v8 < 4 )
                    goto LABEL_58;
                }
                v11 = *v9;
                if ( *v9 != 65 )
                  goto LABEL_51;
                if ( v9[1] == 84 && v9[2] == 73 && v9[3] == 95 )
                {
                  v9 += 4;
                  v8 -= 4;
                  if ( v8 < 4 )
                    goto LABEL_58;
                }
              }
            }
            v11 = *v9;
LABEL_51:
            if ( v11 == 69 && v9[1] == 88 && v9[2] == 84 && v9[3] == 95 )
            {
              v9 += 4;
              v8 -= 4;
            }
            if ( v8 < 6 )
            {
              if ( v8 < 5 )
                goto LABEL_58;
              goto LABEL_67;
            }
            v12 = *v9;
            if ( *v9 != 73 )
            {
LABEL_68:
              if ( v12 == 77 && v9[1] == 69 && v9[2] == 83 && v9[3] == 65 && v9[4] == 95 )
              {
                v9 += 5;
                v8 -= 5;
                if ( v8 < 3 )
                  return v8 == 0;
              }
LABEL_74:
              if ( *v9 == 78 && v9[1] == 86 && v9[2] == 95 )
              {
                v9 += 3;
                v8 -= 3;
              }
              if ( v8 < 4 )
                return v8 == 0;
              if ( *v9 == 79 && v9[1] == 77 && v9[2] == 76 && v9[3] == 95 )
              {
                v9 += 4;
                v8 -= 4;
              }
              if ( v8 < 5 )
                goto LABEL_85;
              if ( *v9 != 83 )
                return v8 == 0;
              if ( v9[1] == 71 && v9[2] == 73 && v9[3] == 83 && v9[4] == 95 && (v9 += 5, v8 -= 5, v8 < 5) )
              {
LABEL_85:
                if ( v8 < 4 )
                  return v8 == 0;
              }
              else
              {
                if ( *v9 != 83 )
                  return v8 == 0;
                if ( v9[1] == 71 && v9[2] == 73 && v9[3] == 88 && v9[4] == 95 )
                {
                  v9 += 5;
                  v8 -= 5;
                  if ( v8 < 4 )
                    return v8 == 0;
                }
              }
              if ( *v9 == 83 )
              {
                if ( v9[1] != 71 || v9[2] != 73 || v9[3] != 95 )
                {
LABEL_92:
                  if ( *v9 == 83 && v9[1] == 85 && v9[2] == 78 && v9[3] == 95 )
                    v8 -= 4;
                  return v8 == 0;
                }
                v8 -= 4;
                if ( v8 >= 4 )
                {
                  v9 += 4;
                  goto LABEL_92;
                }
              }
              return v8 == 0;
            }
            if ( v9[1] != 78 || v9[2] != 84 || v9[3] != 69 || v9[4] != 76 || v9[5] != 95 || (v9 += 6, v8 -= 6, v8 >= 5) )
            {
LABEL_67:
              v12 = *v9;
              goto LABEL_68;
            }
LABEL_58:
            if ( v8 < 3 )
              return v8 == 0;
            goto LABEL_74;
          }
          v5 = v9 + 5;
          v4 = v8 - 5;
LABEL_18:
          v8 = v4;
          v9 = v5;
          if ( v4 < 4 )
            goto LABEL_58;
          goto LABEL_35;
        }
      }
      else
      {
        v5 -= 8;
        v4 += 8;
      }
      v8 = v4;
      v9 = v5;
      if ( v4 < 5 )
        goto LABEL_18;
      goto LABEL_28;
    }
  }
  return result;
}


