// Address: 0x2023680 | Name: _ZN3RBX8Graphics6squish16DecompressColourEPhPKvb
void __fastcall RBX::Graphics::squish::DecompressColour(
        RBX::Graphics::squish::u8 *rgba,
        const void *block,
        bool isDxt1)
{
  unsigned __int8 v3; // r10
  unsigned int v4; // eax
  unsigned int v5; // r8d
  int v6; // r11d
  int v7; // r14d
  unsigned __int8 v8; // r10
  unsigned __int8 v9; // r15
  unsigned int v10; // eax
  unsigned int v11; // edi
  int v12; // ebp
  int v13; // eax
  unsigned __int8 v14; // r15
  char v15; // r8
  __int64 v16; // rdx
  unsigned int v17; // ebp
  unsigned __int64 v18; // rdx
  __int64 v19; // rdi
  unsigned int v20; // eax
  unsigned __int64 v21; // rdi
  unsigned int v22; // eax
  unsigned int v23; // ecx
  unsigned int v24; // r14d
  unsigned int v25; // edx
  __int64 v26; // r11
  unsigned int v27; // ecx
  __int64 v28; // r12
  unsigned int v29; // ebp
  __int64 v30; // rsi
  unsigned __int8 v32; // [rsp+10h] [rbp-58h]
  _BYTE v33[16]; // [rsp+20h] [rbp-48h]
  unsigned __int64 v34; // [rsp+30h] [rbp-38h]

  v34 = __readfsqword(0x28u);
  v3 = *(_BYTE *)block;
  v4 = *((unsigned __int8 *)block + 1);
  v5 = *(unsigned __int16 *)block;
  v6 = (v4 >> 5) | v4 & 0xF8;
  v33[0] = (*((_BYTE *)block + 1) >> 5) | *((_BYTE *)block + 1) & 0xF8;
  v7 = ((v4 >> 1) & 3) + 4 * (v5 >> 5);
  v33[1] = ((v4 >> 1) & 3) + 4 * (v5 >> 5);
  v8 = (8 * v3) | (v3 >> 2) & 7;
  v33[2] = v8;
  v33[3] = -1;
  v9 = *((_BYTE *)block + 2);
  v10 = *((unsigned __int8 *)block + 3);
  v11 = *((unsigned __int16 *)block + 1);
  v12 = (v10 >> 5) | v10 & 0xF8;
  v33[4] = (*((_BYTE *)block + 3) >> 5) | *((_BYTE *)block + 3) & 0xF8;
  v13 = ((v10 >> 1) & 3) + 4 * (v11 >> 5);
  v33[5] = v13;
  v14 = (8 * v9) | (v9 >> 2) & 7;
  v33[6] = v14;
  v33[7] = -1;
  v15 = !isDxt1 || v5 > v11;
  if ( v15 )
  {
    v16 = (unsigned int)(v6 + 2 * v12);
    v17 = (v12 + 2 * v6) / 3u;
    v18 = (unsigned __int64)(2863311531LL * v16) >> 33;
  }
  else
  {
    v17 = (unsigned int)(v6 + v12) >> 1;
    LOBYTE(v18) = 0;
  }
  v33[8] = v17;
  v33[12] = v18;
  if ( v15 )
  {
    v19 = (unsigned __int8)v7 + 2 * (unsigned int)(unsigned __int8)v13;
    v20 = ((unsigned __int8)v13 + 2 * (unsigned int)(unsigned __int8)v7) / 3;
    v21 = (unsigned __int64)(2863311531LL * v19) >> 33;
  }
  else
  {
    v20 = ((unsigned __int8)v7 + (unsigned int)(unsigned __int8)v13) >> 1;
    LOBYTE(v21) = 0;
  }
  v33[9] = v20;
  v33[13] = v21;
  if ( v15 )
  {
    v22 = (v14 + 2 * (unsigned int)v8) / 3;
    v23 = (v8 + 2 * (unsigned int)v14) / 3;
  }
  else
  {
    v22 = (v8 + (unsigned int)v14) >> 1;
    LOBYTE(v23) = 0;
  }
  v33[10] = v22;
  v33[14] = v23;
  v33[11] = -1;
  v33[15] = -v15;
  v24 = *((unsigned __int8 *)block + 4);
  v32 = *((_BYTE *)block + 4) & 3;
  v25 = *((unsigned __int8 *)block + 5);
  v26 = *((_BYTE *)block + 5) & 3;
  v27 = *((unsigned __int8 *)block + 6);
  v28 = *((_BYTE *)block + 6) & 3;
  v29 = *((unsigned __int8 *)block + 7);
  v30 = *((_BYTE *)block + 7) & 3;
  *(_DWORD *)rgba = *(_DWORD *)&v33[4 * v32];
  *((_DWORD *)rgba + 1) = *(_DWORD *)&v33[4 * ((v24 >> 2) & 3)];
  *((_DWORD *)rgba + 2) = *(_DWORD *)&v33[4 * ((v24 >> 4) & 3)];
  *((_DWORD *)rgba + 3) = *(_DWORD *)&v33[4 * ((unsigned __int64)(unsigned __int8)v24 >> 6)];
  *((_DWORD *)rgba + 4) = *(_DWORD *)&v33[4 * v26];
  *((_DWORD *)rgba + 5) = *(_DWORD *)&v33[4 * ((v25 >> 2) & 3)];
  *((_DWORD *)rgba + 6) = *(_DWORD *)&v33[4 * ((v25 >> 4) & 3)];
  *((_DWORD *)rgba + 7) = *(_DWORD *)&v33[4 * ((unsigned __int64)(unsigned __int8)v25 >> 6)];
  *((_DWORD *)rgba + 8) = *(_DWORD *)&v33[4 * v28];
  *((_DWORD *)rgba + 9) = *(_DWORD *)&v33[4 * ((v27 >> 2) & 3)];
  *((_DWORD *)rgba + 10) = *(_DWORD *)&v33[4 * ((v27 >> 4) & 3)];
  *((_DWORD *)rgba + 11) = *(_DWORD *)&v33[4 * ((unsigned __int64)(unsigned __int8)v27 >> 6)];
  *((_DWORD *)rgba + 12) = *(_DWORD *)&v33[4 * v30];
  *((_DWORD *)rgba + 13) = *(_DWORD *)&v33[4 * ((v29 >> 2) & 3)];
  *((_DWORD *)rgba + 14) = *(_DWORD *)&v33[4 * ((v29 >> 4) & 3)];
  *((_DWORD *)rgba + 15) = *(_DWORD *)&v33[(unsigned __int8)(4 * ((unsigned __int8)v29 >> 6))];
}


// Address: 0x20239a0 | Name: _ZN3RBX8Graphics6squish19DecompressAlphaDxt3EPhPKv
void __fastcall RBX::Graphics::squish::DecompressAlphaDxt3(RBX::Graphics::squish::u8 *rgba, const void *block)
{
  unsigned __int8 v2; // cl
  char v3; // r8
  unsigned __int8 v4; // cl
  unsigned __int8 v5; // cl
  unsigned __int8 v6; // cl
  unsigned __int8 v7; // cl
  unsigned __int8 v8; // cl
  unsigned __int8 v9; // cl
  unsigned __int8 v10; // cl

  v2 = *(_BYTE *)block;
  v3 = *(_BYTE *)block & 0xF0;
  rgba[3] = *(_BYTE *)block & 0xF | (16 * *(_BYTE *)block);
  rgba[7] = v3 | (v2 >> 4);
  v4 = *((_BYTE *)block + 1);
  rgba[11] = v4 & 0xF | (16 * v4);
  rgba[15] = v4 & 0xF0 | (v4 >> 4);
  v5 = *((_BYTE *)block + 2);
  rgba[19] = v5 & 0xF | (16 * v5);
  rgba[23] = v5 & 0xF0 | (v5 >> 4);
  v6 = *((_BYTE *)block + 3);
  rgba[27] = v6 & 0xF | (16 * v6);
  rgba[31] = v6 & 0xF0 | (v6 >> 4);
  v7 = *((_BYTE *)block + 4);
  rgba[35] = v7 & 0xF | (16 * v7);
  rgba[39] = v7 & 0xF0 | (v7 >> 4);
  v8 = *((_BYTE *)block + 5);
  rgba[43] = v8 & 0xF | (16 * v8);
  rgba[47] = v8 & 0xF0 | (v8 >> 4);
  v9 = *((_BYTE *)block + 6);
  rgba[51] = v9 & 0xF | (16 * v9);
  rgba[55] = v9 & 0xF0 | (v9 >> 4);
  v10 = *((_BYTE *)block + 7);
  rgba[59] = v10 & 0xF | (16 * v10);
  rgba[63] = v10 & 0xF0 | (v10 >> 4);
}


// Address: 0x2023ab0 | Name: _ZN3RBX8Graphics6squish19DecompressAlphaDxt5EPhPKv
void __fastcall RBX::Graphics::squish::DecompressAlphaDxt5(RBX::Graphics::squish::u8 *rgba, const void *block)
{
  int v2; // r9d
  int v3; // ecx
  unsigned int v4; // eax
  unsigned __int8 v5; // r9
  unsigned __int8 v6; // r8
  unsigned __int8 v7; // al
  unsigned __int8 v8; // r8
  unsigned int v9; // ecx
  unsigned __int8 v10; // r10
  unsigned __int8 v11; // [rsp+1h] [rbp-27h]
  unsigned __int8 v12; // [rsp+2h] [rbp-26h]
  unsigned __int8 v13; // [rsp+5h] [rbp-23h]
  unsigned __int8 v14; // [rsp+6h] [rbp-22h]
  unsigned __int8 v15; // [rsp+7h] [rbp-21h]
  _BYTE v16[2]; // [rsp+18h] [rbp-10h]
  char v17; // [rsp+1Ah] [rbp-Eh]
  char v18; // [rsp+1Bh] [rbp-Dh]
  char v19; // [rsp+1Ch] [rbp-Ch]
  char v20; // [rsp+1Dh] [rbp-Bh]
  char v21; // [rsp+1Eh] [rbp-Ah]
  char v22; // [rsp+1Fh] [rbp-9h]
  unsigned __int64 v23; // [rsp+20h] [rbp-8h]

  v23 = __readfsqword(0x28u);
  v2 = *(unsigned __int8 *)block;
  v3 = *((unsigned __int8 *)block + 1);
  v16[0] = v2;
  v16[1] = v3;
  if ( (unsigned __int8)v2 <= (unsigned __int8)v3 )
  {
    v17 = (v3 + 4 * v2) / 5u;
    v18 = (3 * v2 + 2 * v3) / 5u;
    v19 = (3 * v3 + 2 * v2) / 5u;
    v20 = (v2 + 4 * v3) / 5u;
    v21 = 0;
    LOBYTE(v4) = -1;
  }
  else
  {
    v17 = (v3 + 6 * v2) / 7u;
    v18 = (5 * v2 + 2 * v3) / 7u;
    v19 = (3 * v3 + 4 * v2) / 7u;
    v20 = (3 * v2 + 4 * v3) / 7u;
    v21 = (5 * v3 + 2 * v2) / 7u;
    v4 = (v2 + 6 * v3) / 7u;
  }
  v22 = v4;
  v5 = *((_BYTE *)block + 3);
  v6 = *((_BYTE *)block + 4);
  v11 = (*((_BYTE *)block + 2) >> 3) & 7;
  v12 = (*((unsigned __int16 *)block + 1) >> 6) & 7;
  v13 = ((unsigned int)((v5 << 8) | (v6 << 16)) >> 15) & 7;
  v14 = (v6 >> 2) & 7;
  v15 = v6 >> 5;
  v7 = *((_BYTE *)block + 5);
  v8 = *((_BYTE *)block + 6);
  v9 = *(unsigned __int16 *)((char *)block + 5);
  v10 = *((_BYTE *)block + 7);
  rgba[3] = v16[*((_BYTE *)block + 2) & 7];
  rgba[7] = v16[v11];
  rgba[11] = v16[v12];
  rgba[15] = v16[(v5 >> 1) & 7];
  rgba[19] = v16[(v5 >> 4) & 7];
  rgba[23] = v16[v13];
  rgba[27] = v16[v14];
  rgba[31] = v16[v15];
  rgba[35] = v16[v7 & 7];
  rgba[39] = v16[(v7 >> 3) & 7];
  rgba[43] = v16[(v9 >> 6) & 7];
  rgba[47] = v16[(v8 >> 1) & 7];
  rgba[51] = v16[(v8 >> 4) & 7];
  rgba[55] = v16[((unsigned int)((v8 << 8) | (v10 << 16)) >> 15) & 7];
  rgba[59] = v16[(v10 >> 2) & 7];
  rgba[63] = v16[v10 >> 5];
}


// Address: 0x2023dc0 | Name: _ZN3RBX8Graphics5Image9decodeDXTEPhPKhjjjNS0_7Texture6FormatE
void __fastcall RBX::Graphics::Image::decodeDXT(
        unsigned __int8 *target,
        const unsigned __int8 *source,
        unsigned int width,
        unsigned int height,
        unsigned int depth,
        RBX::Graphics::Texture::Format format)
{
  __int64 v7; // r14
  unsigned int ImageSize; // eax
  unsigned int v10; // r10d
  unsigned __int8 *v11; // r15
  unsigned int v12; // eax
  unsigned int v13; // r12d
  int v14; // ebp
  const unsigned __int8 *v15; // rbx
  const unsigned __int8 *v16; // rbx
  unsigned __int8 v17; // cl
  char v18; // si
  unsigned __int8 v19; // cl
  unsigned __int8 v20; // cl
  unsigned __int8 v21; // cl
  unsigned __int8 v22; // cl
  unsigned __int8 v23; // cl
  unsigned __int8 v24; // cl
  unsigned __int8 v25; // cl
  unsigned __int64 v26; // rsi
  int v27; // r9d
  int v28; // edi
  __int64 i; // rbp
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // rcx
  int v34; // [rsp+8h] [rbp-C0h]
  RBX::Graphics::squish::u8 rgba[3]; // [rsp+10h] [rbp-B8h] BYREF
  _BYTE v37[4]; // [rsp+13h] [rbp-B5h]
  _BYTE v38[4]; // [rsp+17h] [rbp-B1h]
  _BYTE v39[4]; // [rsp+1Bh] [rbp-ADh]
  _BYTE v40[57]; // [rsp+1Fh] [rbp-A9h]
  __int64 v41; // [rsp+58h] [rbp-70h]
  __int64 v42; // [rsp+60h] [rbp-68h]
  int v43; // [rsp+68h] [rbp-60h]
  int v44; // [rsp+6Ch] [rbp-5Ch]
  int v45; // [rsp+70h] [rbp-58h]
  int v46; // [rsp+74h] [rbp-54h]
  unsigned __int64 v47; // [rsp+78h] [rbp-50h]
  unsigned __int8 *v48; // [rsp+80h] [rbp-48h]
  __int64 v49; // [rsp+88h] [rbp-40h]
  __int64 v50; // [rsp+90h] [rbp-38h]

  v7 = width;
  v48 = target;
  ImageSize = RBX::Graphics::Texture::getImageSize(format, 4u, 4u);
  if ( depth )
  {
    v10 = v7;
    v46 = 4 * v7;
    v43 = height * 4 * v7;
    v50 = ImageSize;
    v49 = depth;
    v44 = 16 * v7;
    v41 = 0;
    v42 = v7;
    while ( !height )
    {
LABEL_30:
      if ( ++v41 == v49 )
        return;
    }
    v11 = &v48[(unsigned int)(v41 * v43)];
    v12 = 0;
    v34 = 12;
    while ( 1 )
    {
      v47 = v12;
      if ( v10 )
        break;
LABEL_29:
      v12 = v47 + 4;
      v34 += v44;
      if ( (int)v47 + 4 >= height )
        goto LABEL_30;
    }
    v13 = 0;
    v14 = v34;
    while ( 1 )
    {
      switch ( format )
      {
        case RBX::Graphics::Texture::Format::Format_BC3:
          v45 = v14;
          v15 = source;
          RBX::Graphics::squish::DecompressColour(rgba, source + 8, 0);
          v14 = v45;
          RBX::Graphics::squish::DecompressAlphaDxt5(rgba, v15);
          break;
        case RBX::Graphics::Texture::Format::Format_BC2:
          v16 = source;
          RBX::Graphics::squish::DecompressColour(rgba, source + 8, 0);
          source = v16;
          v10 = v42;
          v17 = *v16;
          v18 = *v16 & 0xF0;
          v37[0] = *v16 & 0xF | (16 * *v16);
          v38[0] = v18 | (v17 >> 4);
          v19 = v16[1];
          v39[0] = v19 & 0xF | (16 * v19);
          v40[0] = v19 & 0xF0 | (v19 >> 4);
          v20 = v16[2];
          v40[4] = v20 & 0xF | (16 * v20);
          v40[8] = v20 & 0xF0 | (v20 >> 4);
          v21 = v16[3];
          v40[12] = v21 & 0xF | (16 * v21);
          v40[16] = v21 & 0xF0 | (v21 >> 4);
          v22 = v16[4];
          v40[20] = v22 & 0xF | (16 * v22);
          v40[24] = v22 & 0xF0 | (v22 >> 4);
          v23 = v16[5];
          v40[28] = v23 & 0xF | (16 * v23);
          v40[32] = v23 & 0xF0 | (v23 >> 4);
          v24 = v16[6];
          v40[36] = v24 & 0xF | (16 * v24);
          v40[40] = v24 & 0xF0 | (v24 >> 4);
          v25 = v16[7];
          v40[44] = v25 & 0xF | (16 * v25);
          v40[48] = v25 & 0xF0 | (v25 >> 4);
          goto LABEL_14;
        case RBX::Graphics::Texture::Format::Format_BC1:
          v15 = source;
          RBX::Graphics::squish::DecompressColour(rgba, source, 1);
          break;
        default:
          goto LABEL_14;
      }
      source = v15;
      v10 = v42;
LABEL_14:
      v26 = v47;
      v27 = v14;
      v28 = v14;
      for ( i = 0; i != 64; i += 16 )
      {
        if ( v13 < v10 && v26 < height )
        {
          v30 = (unsigned int)(v28 - 12);
          v11[v30] = rgba[i];
          v11[v30 + 1] = rgba[i + 1];
          v11[v30 + 2] = rgba[i + 2];
          v11[v30 + 3] = v37[i];
        }
        if ( (v13 | 1uLL) < (unsigned int)v7 && v26 < height )
        {
          v31 = (unsigned int)(v28 - 8);
          v11[v31] = v37[i + 1];
          v11[v31 + 1] = v37[i + 2];
          v11[v31 + 2] = v37[i + 3];
          v11[v31 + 3] = v38[i];
        }
        if ( (v13 | 2uLL) < (unsigned int)v7 && v26 < height )
        {
          v32 = (unsigned int)(v28 - 4);
          v11[v32] = v38[i + 1];
          v11[v32 + 1] = v38[i + 2];
          v11[v32 + 2] = v38[i + 3];
          v11[v32 + 3] = v39[i];
        }
        if ( (v13 | 3uLL) < (unsigned int)v7 && v26 < height )
        {
          v11[v28] = v39[i + 1];
          v11[v28 + 1] = v39[i + 2];
          v11[v28 + 2] = v39[i + 3];
          v11[v28 + 3] = v40[i];
        }
        v28 += v46;
        ++v26;
      }
      source += v50;
      v13 += 4;
      v14 = v27 + 16;
      if ( v13 >= v10 )
        goto LABEL_29;
    }
  }
}


// Address: 0x20241f0 | Name: _ZN3RBX8Graphics5Image10decodeETC1EPtPKhjjNS0_7Texture6FormatE
void __fastcall RBX::Graphics::Image::decodeETC1(
        uint16_t *target,
        const unsigned __int8 *source,
        unsigned int width,
        unsigned int height,
        RBX::Graphics::Texture::Format format)
{
  unsigned int ImageSize; // eax
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r9
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rbp
  unsigned int v13; // r13d
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // rdi
  unsigned int v16; // ebp
  __int64 i; // rdx
  unsigned int v18; // esi
  unsigned int v19; // ecx
  unsigned int v20; // r15d
  unsigned int v21; // eax
  unsigned int v22; // esi
  unsigned int v23; // ecx
  unsigned int v24; // eax
  unsigned int v25; // esi
  unsigned int v26; // ecx
  unsigned int v27; // eax
  unsigned int v28; // esi
  unsigned int v29; // ecx
  int v30; // [rsp+0h] [rbp-C8h]
  unsigned int v31; // [rsp+4h] [rbp-C4h]
  int channels; // [rsp+8h] [rbp-C0h]
  __int64 v33; // [rsp+18h] [rbp-B0h]
  unsigned __int64 v35; // [rsp+28h] [rbp-A0h]
  const unsigned __int8 *v36; // [rsp+30h] [rbp-98h]
  uint8_t img[120]; // [rsp+50h] [rbp-78h] BYREF

  ImageSize = RBX::Graphics::Texture::getImageSize(format, 4u, 4u);
  v31 = height;
  if ( height )
  {
    v33 = ImageSize;
    v11 = height;
    channels = 0;
    LODWORD(v12) = 0;
    do
    {
      v12 = (unsigned int)v12;
      if ( width )
      {
        v13 = 0;
        v35 = (unsigned int)v12;
        do
        {
          v36 = source;
          etc2dec::decompressBlockETC2c(
            _byteswap_ulong(*(_DWORD *)source),
            _byteswap_ulong(*((_DWORD *)source + 1)),
            img,
            (int)source,
            v8,
            v9,
            v30,
            channels);
          v14 = v13 | 1LL;
          v9 = v13 | 2LL;
          v8 = v13 | 3LL;
          v15 = v12;
          v16 = channels;
          for ( i = 0; i != 64; i += 16 )
          {
            if ( v13 < width && v15 < v11 )
            {
              v18 = ((unsigned int)img[i] + 4) >> 3;
              if ( v18 >= 0x1F )
                LOWORD(v18) = 31;
              v19 = ((unsigned int)img[i + 1] + 4) >> 3;
              if ( v19 >= 0x1F )
                LOWORD(v19) = 31;
              v20 = ((unsigned int)img[i + 2] + 4) >> 3;
              if ( v20 >= 0x1F )
                LOWORD(v20) = 31;
              target[v13 + v16] = ((_WORD)v18 << 11) | ((_WORD)v19 << 6) | (2 * v20) | 1;
            }
            if ( v14 < width && v15 < v11 )
            {
              v21 = ((unsigned int)img[i + 4] + 4) >> 3;
              if ( v21 >= 0x1F )
                LOWORD(v21) = 31;
              v22 = ((unsigned int)img[i + 5] + 4) >> 3;
              if ( v22 >= 0x1F )
                LOWORD(v22) = 31;
              v23 = ((unsigned int)img[i + 6] + 4) >> 3;
              if ( v23 >= 0x1F )
                LOWORD(v23) = 31;
              target[v14 + v16] = ((_WORD)v21 << 11) | ((_WORD)v22 << 6) | (2 * v23) | 1;
            }
            if ( v9 < width && v15 < v11 )
            {
              v24 = ((unsigned int)img[i + 8] + 4) >> 3;
              if ( v24 >= 0x1F )
                LOWORD(v24) = 31;
              v25 = ((unsigned int)img[i + 9] + 4) >> 3;
              if ( v25 >= 0x1F )
                LOWORD(v25) = 31;
              v26 = ((unsigned int)img[i + 10] + 4) >> 3;
              if ( v26 >= 0x1F )
                LOWORD(v26) = 31;
              target[v9 + v16] = ((_WORD)v24 << 11) | ((_WORD)v25 << 6) | (2 * v26) | 1;
            }
            if ( v8 < width && v15 < v11 )
            {
              v27 = ((unsigned int)img[i + 12] + 4) >> 3;
              if ( v27 >= 0x1F )
                LOWORD(v27) = 31;
              v28 = ((unsigned int)img[i + 13] + 4) >> 3;
              if ( v28 >= 0x1F )
                LOWORD(v28) = 31;
              v29 = ((unsigned int)img[i + 14] + 4) >> 3;
              if ( v29 >= 0x1F )
                LOWORD(v29) = 31;
              target[v8 + v16] = ((_WORD)v27 << 11) | ((_WORD)v28 << 6) | (2 * v29) | 1;
            }
            v16 += width;
            ++v15;
          }
          source = &v36[v33];
          v13 += 4;
          v12 = v35;
        }
        while ( v13 < width );
      }
      LODWORD(v12) = v12 + 4;
      channels += 4 * width;
    }
    while ( (unsigned int)v12 < v31 );
  }
}


// Address: 0x2024e80 | Name: _ZN3RBX8Graphics5Image10decodeETC2EPhPKhjjNS0_7Texture6FormatE
void __fastcall RBX::Graphics::Image::decodeETC2(
        unsigned __int8 *target,
        const unsigned __int8 *source,
        unsigned int width,
        unsigned int height,
        RBX::Graphics::Texture::Format format)
{
  __int64 v6; // r14
  unsigned int ImageSize; // eax
  unsigned int v9; // ecx
  int v10; // edx
  int v11; // r8d
  int v12; // r11d
  __int64 v13; // r10
  int v14; // ebx
  _BYTE *v15; // r9
  __int64 v16; // rax
  int v17; // r13d
  __int64 i; // rsi
  unsigned int v19; // r12d
  int v20; // edi
  int v21; // ebx
  unsigned int v22; // r14d
  int v23; // r14d
  int v24; // edx
  int v25; // ebx
  int v26; // ecx
  unsigned int v27; // ebp
  int v28; // r14d
  int v29; // eax
  int v30; // edx
  unsigned __int64 v31; // rsi
  int v32; // edi
  __int64 v33; // rbx
  unsigned __int8 *v34; // r12
  unsigned __int64 v35; // r11
  unsigned __int64 v36; // rax
  __int64 v37; // rbp
  __int64 v38; // rcx
  __int64 v39; // rcx
  int v40; // [rsp+0h] [rbp-D8h]
  unsigned int channels; // [rsp+8h] [rbp-D0h]
  int v42; // [rsp+Ch] [rbp-CCh]
  unsigned int v43; // [rsp+10h] [rbp-C8h]
  int v44; // [rsp+1Ch] [rbp-BCh]
  int v45; // [rsp+20h] [rbp-B8h]
  int v46; // [rsp+24h] [rbp-B4h]
  unsigned __int64 v47; // [rsp+28h] [rbp-B0h]
  uint8_t img[3]; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v49[69]; // [rsp+33h] [rbp-A5h] BYREF
  unsigned __int64 v50; // [rsp+78h] [rbp-60h]
  unsigned __int64 v51; // [rsp+80h] [rbp-58h]
  __int64 v52; // [rsp+88h] [rbp-50h]
  unsigned __int8 *v53; // [rsp+90h] [rbp-48h]
  __int64 v54; // [rsp+98h] [rbp-40h]
  __int64 v55; // [rsp+A0h] [rbp-38h]

  v6 = width;
  ImageSize = RBX::Graphics::Texture::getImageSize(format, 4u, 4u);
  channels = height;
  if ( height )
  {
    v52 = ImageSize;
    v44 = 16 * v6;
    v9 = 0;
    v10 = 12;
    v54 = v6;
    v53 = target;
    v51 = (unsigned int)v6;
    v50 = height;
    v46 = 4 * v6;
    do
    {
      v47 = v9;
      v45 = v10;
      if ( (_DWORD)v6 )
      {
        v43 = 0;
        do
        {
          v11 = *source;
          v12 = source[1] >> 4;
          v13 = source[1] & 0xF;
          v14 = 2;
          v15 = v49;
          v16 = 0;
          v17 = 0;
          do
          {
            v55 = v16;
            for ( i = 0; i != 64; i += 16 )
            {
              v19 = ((1 << (7 - v17)) & source[v14]) << (2 - (7 - v17));
              if ( 7 - v17 > 2 )
                v19 = ((1 << (7 - v17)) & (unsigned int)source[v14]) >> (5 - v17);
              v20 = 0;
              if ( v17 <= 6 )
                v20 = v17 + 1;
              v21 = (v17 > 6) + v14;
              v22 = ((1 << (7 - v20)) & source[v21]) << (1 - (7 - v20));
              if ( 7 - v20 > 1 )
                v22 = ((1 << (7 - v20)) & (unsigned int)source[v21]) >> (6 - v20);
              v23 = v19 | v22;
              v24 = 0;
              if ( v20 <= 6 )
                v24 = v20 + 1;
              v25 = (v20 > 6) + v21;
              v26 = v24 - 7;
              v27 = ((1 << (7 - v24)) & source[v25]) << (v24 - 7);
              if ( 7 - v24 > 0 )
                v27 = ((1 << (7 - v24)) & (unsigned int)source[v25]) >> (7 - v24);
              v28 = v27 | v23;
              v29 = 0;
              v17 = 0;
              LOBYTE(v26) = v24 > 6;
              if ( v24 <= 6 )
                v17 = v24 + 1;
              v30 = v11 + v12 * dword_58AE30[8 * v13 + v28];
              if ( v30 >= 256 )
                v30 = 255;
              LOBYTE(v29) = v26;
              if ( v30 <= 0 )
                LOBYTE(v30) = 0;
              v14 = v29 + v25;
              v15[i] = v30;
            }
            v16 = v55 + 1;
            v15 += 4;
          }
          while ( v55 != 3 );
          etc2dec::decompressBlockETC2c(
            _byteswap_ulong(*((_DWORD *)source + 2)),
            _byteswap_ulong(*((_DWORD *)source + 3)),
            img,
            v26,
            v11,
            (int)v15,
            v40,
            channels);
          v31 = v47;
          v32 = v42;
          v33 = 0;
          LODWORD(v6) = v54;
          v34 = v53;
          v35 = v51;
          v36 = v50;
          do
          {
            if ( v43 < (unsigned int)v6 && v31 < v36 )
            {
              v37 = (unsigned int)(v32 - 12);
              v34[v37] = img[v33];
              v34[v37 + 1] = img[v33 + 1];
              v34[v37 + 2] = img[v33 + 2];
              v34[v37 + 3] = v49[v33];
            }
            if ( (v43 | 1uLL) < v35 && v31 < v36 )
            {
              v38 = (unsigned int)(v32 - 8);
              v34[v38] = v49[v33 + 1];
              v34[v38 + 1] = v49[v33 + 2];
              v34[v38 + 2] = v49[v33 + 3];
              v34[v38 + 3] = v49[v33 + 4];
            }
            if ( (v43 | 2uLL) < v35 && v31 < v36 )
            {
              v39 = (unsigned int)(v32 - 4);
              v34[v39] = v49[v33 + 5];
              v34[v39 + 1] = v49[v33 + 6];
              v34[v39 + 2] = v49[v33 + 7];
              v34[v39 + 3] = v49[v33 + 8];
            }
            if ( (v43 | 3uLL) < v35 && v31 < v36 )
            {
              v34[v32] = v49[v33 + 9];
              v34[v32 + 1] = v49[v33 + 10];
              v34[v32 + 2] = v49[v33 + 11];
              v34[v32 + 3] = v49[v33 + 12];
            }
            v33 += 16;
            v32 += v46;
            ++v31;
          }
          while ( v33 != 64 );
          source += v52;
          v43 += 4;
        }
        while ( v43 < (unsigned int)v6 );
      }
      v9 = v47 + 4;
      v10 = v44 + v45;
    }
    while ( (int)v47 + 4 < channels );
  }
}


// Address: 0x2025280 | Name: _ZN3RBX8Graphics5ImageC2ENS0_7Texture4TypeENS2_6FormatEjjjjj
void __fastcall RBX::Graphics::Image::Image(
        RBX::Graphics::Image *this,
        RBX::Graphics::Texture::Type type,
        RBX::Graphics::Texture::Format format,
        unsigned int width,
        unsigned int height,
        unsigned int depth,
        unsigned int mipLevels,
        unsigned int arraySize)
{
  unsigned int v11; // ebp
  unsigned int v12; // ecx
  int v13; // eax
  unsigned int i; // r14d
  unsigned int *v15; // rax
  unsigned int MipSide; // r15d
  unsigned int v17; // eax
  unsigned int ImageSize; // ebp
  __int64 v19; // rbp
  void *v20; // rax
  void *v21; // rdi
  unsigned int __x; // [rsp+Ch] [rbp-4Ch] BYREF
  unsigned int v23; // [rsp+10h] [rbp-48h]
  int v24; // [rsp+14h] [rbp-44h]
  RBX::Graphics::Texture::Format v25; // [rsp+18h] [rbp-40h]
  unsigned int value; // [rsp+1Ch] [rbp-3Ch]
  std::vector<unsigned int> *v27; // [rsp+20h] [rbp-38h]

  *(_DWORD *)this = type;
  v25 = format;
  *((_DWORD *)this + 1) = format;
  value = width;
  *((_DWORD *)this + 2) = width;
  *((_DWORD *)this + 3) = height;
  *((_DWORD *)this + 4) = depth;
  *((_DWORD *)this + 5) = mipLevels;
  *((_DWORD *)this + 6) = arraySize;
  v11 = arraySize * (5 * (type == RBX::Graphics::Texture::Type::Type_Cube) + 1);
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  v27 = (RBX::Graphics::Image *)((char *)this + 32);
  std::vector<unsigned int>::reserve((RBX::Graphics::Image *)((char *)this + 32), mipLevels * v11);
  __x = 0;
  v12 = 0;
  if ( v11 )
  {
    v13 = 0;
    v23 = arraySize * (5 * (type == RBX::Graphics::Texture::Type::Type_Cube) + 1);
    do
    {
      v24 = v13;
      if ( mipLevels )
      {
        for ( i = 0; i < mipLevels; ++i )
        {
          v15 = (unsigned int *)*((_QWORD *)this + 5);
          if ( v15 == *((unsigned int **)this + 6) )
          {
            std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(v27, &__x);
          }
          else
          {
            *v15 = v12;
            *((_QWORD *)this + 5) = v15 + 1;
          }
          MipSide = RBX::Graphics::Texture::getMipSide(value, i);
          v17 = RBX::Graphics::Texture::getMipSide(height, i);
          ImageSize = RBX::Graphics::Texture::getImageSize(v25, MipSide, v17);
          v12 = __x + ImageSize * RBX::Graphics::Texture::getMipSide(depth, i);
          __x = v12;
        }
      }
      v13 = v24 + 1;
    }
    while ( v24 + 1 < v23 );
  }
  v19 = v12;
  v20 = operator new[](v12);
  v21 = (void *)*((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = v20;
  if ( v21 )
  {
    operator delete[](v21);
    v19 = __x;
  }
  *((_QWORD *)this + 8) = v19;
}


// Address: 0x2025430 | Name: _ZN3RBX8Graphics5ImageD2Ev
void __fastcall RBX::Graphics::Image::~Image(RBX::Graphics::Image *this)
{
  void *v2; // rdi
  void *v3; // rdi

  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
    operator delete[](v2);
  v3 = (void *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    *((_QWORD *)this + 5) = v3;
    operator delete(v3);
  }
}


// Address: 0x2025460 | Name: _ZN3RBX8Graphics5Image10getMipDataEjj
unsigned __int8 *__fastcall RBX::Graphics::Image::getMipData(
        RBX::Graphics::Image *this,
        unsigned int index,
        unsigned int level)
{
  return (unsigned __int8 *)(*((_QWORD *)this + 7)
                           + *(unsigned int *)(*((_QWORD *)this + 4) + 4LL * (level + *((_DWORD *)this + 5) * index)));
}


// Address: 0x2025480 | Name: _ZNK3RBX8Graphics5Image10getMipDataEjj
const unsigned __int8 *__fastcall RBX::Graphics::Image::getMipData(
        const RBX::Graphics::Image *this,
        unsigned int index,
        unsigned int level)
{
  return (const unsigned __int8 *)(*((_QWORD *)this + 7)
                                 + *(unsigned int *)(*((_QWORD *)this + 4)
                                                   + 4LL * (level + *((_DWORD *)this + 5) * index)));
}


// Address: 0x20254a0 | Name: _ZN3RBX8Graphics5Image4loadERNSt3__113basic_istreamIcNS2_11char_traitsIcEEEEjj
RBX::Graphics::ImageLoadResult *__fastcall RBX::Graphics::Image::load(
        RBX::Graphics::ImageLoadResult *__return_ptr retstr,
        std::istream *stream,
        unsigned int maxTextureSize,
        unsigned int flags)
{
  G3D::GImage::Format v6; // eax
  G3D::GImage::Format v7; // r13d
  RBX::Graphics::ImageInfo *p_info; // rbx
  boost::shared_ptr<RBX::Graphics::Image>::element_type *px; // rdi
  boost::detail::sp_counted_base *pi; // rbp
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r15
  boost::detail::sp_counted_base *v15; // rbp
  RBX *exception; // rbp
  RBX *v18; // rbp
  G3D::uint8 *v20; // [rsp+10h] [rbp-138h]
  RBX::Graphics::Image::LoadResult v21; // [rsp+20h] [rbp-128h] BYREF
  G3D::GImage gimage; // [rsp+40h] [rbp-108h] BYREF
  G3D::uint8 data[16]; // [rsp+60h] [rbp-E8h] BYREF
  __int128 v24; // [rsp+70h] [rbp-D8h]
  __int128 v25; // [rsp+80h] [rbp-C8h]
  __int128 v26; // [rsp+90h] [rbp-B8h]
  RBX::Graphics::Image::LoadResult v27; // [rsp+A0h] [rbp-A8h] BYREF
  unsigned __int64 v28; // [rsp+110h] [rbp-38h]

  v28 = __readfsqword(0x28u);
  v26 = 0;
  v25 = 0;
  v24 = 0;
  *(_OWORD *)data = 0;
  std::istream::read(stream, data, 64);
  v6 = G3D::GImage::resolveFormat(data, *((_DWORD *)stream + 2), G3D::GImage::Format::AUTODETECT);
  if ( v6 == G3D::GImage::Format::UNKNOWN )
    RBX::Graphics::throwBadImage(data, 64);
  v7 = v6;
  std::ios_base::clear((std::istream *)((char *)stream + *(_QWORD *)(*(_QWORD *)stream - 24LL)), 0);
  std::istream::seekg(stream, 0, 0);
  *(boost::shared_ptr<RBX::Graphics::Image>::element_type **)((char *)&v27.image.px + 5) = 0;
  v27.image.px = 0;
  p_info = &retstr->info;
  retstr->image = 0;
  retstr->info = (RBX::Graphics::ImageInfo)v27.image;
  if ( v7 == G3D::GImage::Format::KTX )
  {
    RBX::Graphics::loadFromKTX(&v27, stream, maxTextureSize, flags);
    goto LABEL_6;
  }
  if ( v7 == G3D::GImage::Format::DDS )
  {
    RBX::Graphics::loadFromDDS(&v27, stream, maxTextureSize, flags);
LABEL_6:
    px = v27.image.px;
    pi = v27.image.pn.pi_;
    v27.image = 0;
    retstr->image.px = px;
    retstr->image.pn.pi_ = pi;
    v11 = *(_QWORD *)&v27.info.width;
    v12 = *(_QWORD *)((char *)&v27.info.height + 1);
    goto LABEL_11;
  }
  G3D::GImage::GImage(&gimage, 0, 0, 3);
  std::istream::seekg(stream, 0, 2);
  std::istream::tellg(stream);
  v14 = v13;
  std::istream::seekg(stream, 0, 0);
  if ( v14 < 0 || (*(_DWORD *)((_BYTE *)stream + *(_QWORD *)(*(_QWORD *)stream - 24LL) + 32) & 5) != 0 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Input stream is not seekable");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v20 = (G3D::uint8 *)operator new[]((unsigned int)v14);
  std::istream::read(stream, v20, (unsigned int)v14);
  if ( *((_QWORD *)stream + 1) != (unsigned int)v14 )
  {
    v18 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v18, "Unexpected end of file while reading %d bytes", v14);
    __cxa_throw(
      v18,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  G3D::BinaryInput::BinaryInput(
    (G3D::BinaryInput *)&v27,
    v20,
    (unsigned int)v14,
    G3D::G3DEndian::G3D_LITTLE_ENDIAN,
    0,
    0);
  G3D::GImage::decode(&gimage, (G3D::BinaryInput *)&v27, v7);
  G3D::BinaryInput::~BinaryInput((G3D::BinaryInput *)&v27);
  operator delete[](v20);
  RBX::Graphics::loadGeneric(&v21, &gimage, maxTextureSize, flags);
  G3D::GImage::~GImage(&gimage);
  px = v21.image.px;
  v15 = v21.image.pn.pi_;
  v21.image = 0;
  retstr->image.px = px;
  retstr->image.pn.pi_ = v15;
  v11 = *(_QWORD *)&v21.info.width;
  v12 = *(_QWORD *)((char *)&v21.info.height + 1);
LABEL_11:
  *(_QWORD *)((char *)&retstr->info.height + 1) = v12;
  *(_QWORD *)&p_info->width = v11;
  if ( (flags & 0x40) != 0 )
    retstr->info.avgColor = RBX::Graphics::getLastMipColor((RBX::Graphics::Image *)px, flags);
  return retstr;
}


// Address: 0x20258f0 | Name: _ZN3RBX8GraphicsL13throwBadImageEPKhi
void __fastcall __noreturn RBX::Graphics::throwBadImage(const uint8_t *buf, int bufSize)
{
  size_t v2; // rbx
  size_t v3; // rdx
  char *v4; // rbx
  __int64 v5; // rbp
  unsigned int v6; // r12d
  __int128 v7; // rcx
  unsigned __int64 v8; // rsi
  __int64 v9; // rbp
  void *exception; // rbx
  _OWORD dest[4]; // [rsp+10h] [rbp-158h] BYREF
  __int128 v12; // [rsp+50h] [rbp-118h] BYREF
  void *ptr; // [rsp+60h] [rbp-108h]
  char s[248]; // [rsp+70h] [rbp-F8h] BYREF

  v2 = 64;
  if ( (unsigned int)bufSize < 0x40 )
    v2 = (unsigned int)bufSize;
  v3 = 64 - v2;
  if ( (unsigned int)v2 > 0x3F )
    v3 = 0;
  memset((char *)dest + v2, 0, v3);
  memcpy(dest, buf, v2);
  v4 = s;
  v5 = 0;
  while ( 1 )
  {
    v6 = *((unsigned __int8 *)dest + v5);
    sprintf(v4, "%02x ", v6);
    if ( v6 <= 0x1F )
      *((_BYTE *)dest + v5) = 46;
    ++v5;
    v4 += 3;
    if ( v5 == 64 )
    {
      v12 = 0;
      ptr = 0;
      std::string::reserve(&v12, 321);
      std::string::append(&v12, "Failed to resolve texture format | ");
      std::string::append(&v12, s);
      std::string::append(&v12, "    ");
      LOBYTE(v7) = v12;
      if ( (v12 & 1) != 0 )
      {
        v7 = v12;
        v8 = (v12 & 0xFFFFFFFFFFFFFFFELL) - 1;
      }
      else
      {
        *((_QWORD *)&v7 + 1) = (unsigned __int64)(unsigned __int8)v12 >> 1;
        v8 = 22;
      }
      v9 = *((_QWORD *)&v7 + 1) + 64LL;
      if ( v8 - *((_QWORD *)&v7 + 1) <= 0x3F )
      {
        std::string::__grow_by(&v12, v8, v9 - v8, *((_QWORD *)&v7 + 1), *((_QWORD *)&v7 + 1), 0, 0);
        LOBYTE(v7) = v12;
      }
      if ( (v7 & 1) != 0 )
        *(_QWORD *)&v7 = ptr;
      else
        *(_QWORD *)&v7 = (char *)&v12 + 1;
      *(_OWORD *)(v7 + *((_QWORD *)&v7 + 1)) = dest[0];
      *(_OWORD *)(v7 + *((_QWORD *)&v7 + 1) + 16) = dest[1];
      *(_OWORD *)(v7 + *((_QWORD *)&v7 + 1) + 32) = dest[2];
      *(_OWORD *)(v7 + *((_QWORD *)&v7 + 1) + 48) = dest[3];
      *((_BYTE *)&v12 + *((_QWORD *)&v7 + 1) - (_QWORD)dest + v7) = 0;
      if ( (v12 & 1) != 0 )
        *((_QWORD *)&v12 + 1) = *((_QWORD *)&v7 + 1) + 64LL;
      else
        LOBYTE(v12) = 2 * v9;
      exception = __cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, &v12);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
}


// Address: 0x2025cd0 | Name: _ZN3RBX8GraphicsL11loadFromDDSERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEEjj
RBX::Graphics::Image::LoadResult *__fastcall RBX::Graphics::loadFromDDS(
        RBX::Graphics::Image::LoadResult *__return_ptr retstr,
        std::istream *in,
        unsigned int maxTextureSize,
        unsigned int flags)
{
  char v4; // r13
  _BYTE *v6; // r14
  RBX *exception; // rbp
  int v8; // eax
  unsigned int v9; // eax
  int v10; // ecx
  int v11; // ebx
  RBX::Graphics::Texture::Format v12; // ebp
  bool v13; // zf
  int v14; // eax
  int v15; // r15d
  unsigned int v16; // r12d
  int v17; // edx
  unsigned int MaxMipCount; // eax
  char v19; // al
  unsigned int v20; // r13d
  unsigned int v21; // eax
  unsigned int v22; // ecx
  unsigned int v23; // edx
  RBX::Graphics::Image *v24; // r14
  unsigned int MipSide; // r13d
  unsigned int v26; // ebp
  unsigned int v27; // eax
  RBX::Graphics::Texture::Format v28; // r15d
  unsigned int v29; // r13d
  unsigned int v30; // ebp
  __int64 v31; // rsi
  __int64 v32; // rax
  __int64 v33; // rdx
  unsigned __int8 v34; // bl
  __int64 v35; // rax
  int v36; // esi
  unsigned __int8 v37; // al
  unsigned int v38; // r14d
  unsigned int v39; // ebp
  unsigned int v40; // ebx
  unsigned __int8 *v41; // r12
  unsigned int v42; // r14d
  unsigned int v43; // r14d
  __int64 v44; // rsi
  unsigned int v45; // ebp
  __int64 v46; // rax
  __int64 v47; // rdx
  unsigned __int8 v48; // bl
  __int64 v49; // rax
  int v50; // esi
  unsigned __int8 v51; // al
  unsigned int v52; // eax
  unsigned int v53; // ecx
  RBX::Graphics::Image::LoadResult *v54; // rbp
  boost::detail::sp_counted_base *pi; // rdx
  boost::detail::sp_counted_base *v56; // rbx
  RBX *v58; // rbp
  RBX *v59; // rbp
  RBX *v60; // r14
  RBX::Graphics::Texture::Type v61; // [rsp+0h] [rbp-138h]
  RBX::Graphics::Texture::Type v62; // [rsp+0h] [rbp-138h]
  unsigned int v63; // [rsp+4h] [rbp-134h]
  unsigned int value; // [rsp+8h] [rbp-130h]
  unsigned int v65; // [rsp+Ch] [rbp-12Ch]
  unsigned int size; // [rsp+10h] [rbp-128h]
  RBX::Graphics::Texture::Format v67; // [rsp+1Ch] [rbp-11Ch]
  unsigned __int8 *source; // [rsp+20h] [rbp-118h]
  RBX::Graphics::Texture::Format v70; // [rsp+34h] [rbp-104h]
  char v71; // [rsp+38h] [rbp-100h]
  __int16 v72; // [rsp+3Dh] [rbp-FBh]
  bool v73; // [rsp+3Fh] [rbp-F9h]
  unsigned int i; // [rsp+40h] [rbp-F8h]
  int v75; // [rsp+4Ch] [rbp-ECh] BYREF
  boost::shared_ptr<RBX::Graphics::Image> v76; // [rsp+50h] [rbp-E8h] BYREF
  RBX::Graphics::Image::LoadResult *v77; // [rsp+60h] [rbp-D8h]
  __int64 v78; // [rsp+68h] [rbp-D0h]
  char v79[8]; // [rsp+70h] [rbp-C8h] BYREF
  unsigned int height; // [rsp+78h] [rbp-C0h]
  unsigned int width; // [rsp+7Ch] [rbp-BCh]
  unsigned int v82; // [rsp+84h] [rbp-B4h]
  unsigned int v83; // [rsp+88h] [rbp-B0h]
  int v84; // [rsp+C0h] [rbp-78h]
  int v85; // [rsp+C4h] [rbp-74h]
  int v86; // [rsp+C8h] [rbp-70h]
  int v87; // [rsp+CCh] [rbp-6Ch]
  int v88; // [rsp+D0h] [rbp-68h]
  int v89; // [rsp+D4h] [rbp-64h]
  int v90; // [rsp+DCh] [rbp-5Ch]
  _BYTE v91[72]; // [rsp+F0h] [rbp-48h] BYREF

  v4 = flags;
  std::istream::read(in, &v75, 4);
  if ( *((_QWORD *)in + 1) != 4 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading %d bytes", 4);
    goto LABEL_130;
  }
  std::istream::read(in, v79, 124);
  if ( *((_QWORD *)in + 1) != 124 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading %d bytes", 124);
    goto LABEL_130;
  }
  if ( v84 == 808540228 )
  {
    v6 = v91;
    std::istream::read(in, v91, 20);
    if ( *((_QWORD *)in + 1) != 20 )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Unexpected end of file while reading %d bytes", 20);
      goto LABEL_130;
    }
  }
  else
  {
    v6 = 0;
  }
  if ( v75 != 542327876 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Invalid DDS header");
    goto LABEL_130;
  }
  if ( !width || !height )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Invalid DDS header: width/height is zero");
    goto LABEL_130;
  }
  v77 = retstr;
  size = maxTextureSize;
  if ( v6 )
  {
    v8 = *((_DWORD *)v6 + 1);
    switch ( v8 )
    {
      case 2:
        v61 = RBX::Graphics::Texture::Type::Type_2D;
        goto LABEL_38;
      case 4:
        v61 = RBX::Graphics::Texture::Type::Type_3D;
        goto LABEL_38;
      case 3:
        v9 = *((_DWORD *)v6 + 3);
        if ( (v6[8] & 4) == 0 )
        {
          v61 = 3 * (v9 > 1);
LABEL_38:
          v12 = RBX::Graphics::Texture::Format::Format_RGBA16F;
          switch ( *(_DWORD *)v6 )
          {
            case 0xA:
              goto LABEL_53;
            case 0x1C:
              goto LABEL_39;
            case 0x22:
              v12 = RBX::Graphics::Texture::Format::Format_RG16F;
              goto LABEL_53;
            case 0x31:
              v12 = RBX::Graphics::Texture::Format::Format_RG8;
              goto LABEL_53;
            case 0x3D:
              v12 = RBX::Graphics::Texture::Format::Format_R8;
              goto LABEL_53;
            case 0x47:
              goto LABEL_40;
            case 0x4A:
              goto LABEL_42;
            case 0x4D:
              goto LABEL_41;
            default:
              exception = (RBX *)__cxa_allocate_exception(0x10u);
              RBX::runtime_error(exception, "Unsupported DDS: unknown DX10 format (%d)", *(_DWORD *)v6);
              goto LABEL_130;
          }
        }
        v61 = RBX::Graphics::Texture::Type::Type_Cube;
        if ( v9 == 1 )
          goto LABEL_38;
        exception = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(exception, "Invalid DDS header: Cube array size (%d), only 1 supported", *((_DWORD *)v6 + 3));
        break;
      default:
        exception = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(exception, "Invalid DDS header: unrecognized resource dimension (%d)", *((_DWORD *)v6 + 1));
        break;
    }
LABEL_130:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( (v90 & 0x200000) != 0 )
  {
    v10 = 1;
    if ( !v82 )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Invalid DDS header: depth is zero");
      goto LABEL_130;
    }
  }
  else
  {
    v10 = 0;
    if ( (v90 & 0x200) != 0 )
    {
      v10 = 2;
      if ( (v90 & 0xFC00) != 0xFC00 )
      {
        exception = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(exception, "Unsupported DDS: not all cubemap faces are present");
        goto LABEL_130;
      }
    }
  }
  v11 = v84;
  v61 = v10;
  if ( v84 <= 827611203 )
  {
    if ( !v84 )
    {
      if ( v85 == 32 )
      {
LABEL_39:
        v12 = RBX::Graphics::Texture::Format::Format_RGBA8;
        goto LABEL_53;
      }
      if ( v85 == 16 )
      {
        if ( v86 == 255 && !v87 && !v88 )
        {
          v12 = RBX::Graphics::Texture::Format::Format_RG8;
          if ( v89 == 65280 )
            goto LABEL_53;
        }
      }
      else if ( v85 == 8 && v86 == 255 && !v87 && !v88 )
      {
        v12 = RBX::Graphics::Texture::Format::Format_R8;
        if ( !v89 )
          goto LABEL_53;
      }
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Unsupported DDS: custom non-compressed %d-bit format", v85);
      goto LABEL_130;
    }
    v12 = RBX::Graphics::Texture::Format::Format_RGBA16F;
    if ( v84 != 113 )
      goto LABEL_47;
  }
  else
  {
    switch ( v84 )
    {
      case 827611204:
LABEL_40:
        v12 = RBX::Graphics::Texture::Format::Format_BC1;
        break;
      case 861165636:
LABEL_42:
        v12 = RBX::Graphics::Texture::Format::Format_BC2;
        break;
      case 894720068:
LABEL_41:
        v12 = RBX::Graphics::Texture::Format::Format_BC3;
        break;
      default:
LABEL_47:
        exception = (RBX *)__cxa_allocate_exception(0x10u);
        if ( v11 == 808540228 )
          RBX::runtime_error(exception, "Unsupported DDS: DX10 FourCC");
        else
          RBX::runtime_error(exception, "Unsupported DDS: unknown FourCC %d", v84);
        goto LABEL_130;
    }
  }
LABEL_53:
  v13 = !RBX::Graphics::Texture::isFormatCompressed(v12);
  v14 = 3;
  if ( v13 )
    v14 = v12;
  v70 = v12;
  if ( (v4 & 1) == 0 )
    v14 = v12;
  v67 = v14;
  v15 = 0;
  v65 = 1;
  v16 = 1;
  if ( v61 == RBX::Graphics::Texture::Type::Type_Array2D )
    v16 = *((_DWORD *)v6 + 3);
  v17 = 1;
  if ( v61 == RBX::Graphics::Texture::Type::Type_3D )
    v17 = v82;
  value = v17;
  MaxMipCount = RBX::Graphics::Texture::getMaxMipCount(width, height, v17);
  if ( v83 )
  {
    if ( v83 == 1 )
      MaxMipCount = 1;
    if ( (v4 & 8) == 0 )
      MaxMipCount = v83;
    v65 = MaxMipCount;
  }
  v19 = v4;
  v20 = width;
  v71 = v19;
  if ( (v19 & 2) != 0 )
  {
    if ( (width & -width) != width || (v21 = height, (height & -height) != height) || (value & -value) != value )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Unsupported DDS: non-power-of-two image needs to be resized");
      goto LABEL_130;
    }
  }
  else
  {
    v21 = height;
  }
  if ( value > size || width > size || (v63 = 0, v21 > size) )
  {
    v63 = 0;
    v22 = width;
    v23 = value;
    do
    {
      do
      {
        ++v63;
        v22 >>= 1;
        v21 >>= 1;
        v23 >>= 1;
      }
      while ( v23 > size );
    }
    while ( v22 > size || v21 > size );
  }
  if ( v65 <= v63 )
  {
    v60 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v60, "Unsupported DDS: %d out of %d mipmap levels need to be skipped", v63, v65);
    __cxa_throw(
      v60,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v24 = (RBX::Graphics::Image *)operator new(0x48u);
  MipSide = RBX::Graphics::Texture::getMipSide(v20, v63);
  v26 = RBX::Graphics::Texture::getMipSide(height, v63);
  v27 = RBX::Graphics::Texture::getMipSide(value, v63);
  RBX::Graphics::Image::Image(v24, v61, v67, MipSide, v26, v27, v65 - v63, v16);
  LOBYTE(v15) = v61 == RBX::Graphics::Texture::Type::Type_Cube;
  boost::shared_ptr<RBX::Graphics::Image>::shared_ptr<RBX::Graphics::Image>(&v76, v24);
  v78 = (5 * v15 + 1) * v16;
  v28 = v70;
  if ( (_DWORD)v78 )
  {
    for ( i = 0; i < (unsigned int)v78; ++i )
    {
      v29 = 0;
      do
      {
        v62 = RBX::Graphics::Texture::getMipSide(width, v29);
        v38 = RBX::Graphics::Texture::getMipSide(height, v29);
        v39 = RBX::Graphics::Texture::getMipSide(value, v29);
        v40 = v39 * RBX::Graphics::Texture::getImageSize(v28, v62, v38);
        if ( v29 < v63 )
        {
          std::istream::seekg(in, v40, 1);
          goto LABEL_106;
        }
        v41 = (unsigned __int8 *)(*((_QWORD *)v76.px + 7)
                                + *(unsigned int *)(*((_QWORD *)v76.px + 4)
                                                  + 4LL * (i * *((_DWORD *)v76.px + 5) + v29 - v63)));
        if ( v67 != v28 )
        {
          source = (unsigned __int8 *)operator new[](v40);
          std::istream::read(in, source, v40);
          if ( *((_QWORD *)in + 1) != v40 )
          {
            v59 = (RBX *)__cxa_allocate_exception(0x10u);
            RBX::runtime_error(v59, "Unexpected end of file while reading %d bytes", v40);
            __cxa_throw(
              v59,
              (struct type_info *)&`typeinfo for'std::runtime_error,
              (void (*)(void *))&std::runtime_error::~runtime_error);
          }
          RBX::Graphics::Image::decodeDXT(v41, source, v62, v38, v39, v28);
          if ( (v71 & 4) != 0 )
          {
            v43 = v39 * v62 * v38;
            if ( v43 )
            {
              if ( v43 == 1 )
              {
                LODWORD(v44) = 0;
                goto LABEL_104;
              }
              v45 = 6;
              v44 = 0;
              do
              {
                v46 = v45 - 6;
                v47 = v45 - 4;
                v48 = v41[v46];
                v41[v46] = v41[v47];
                v41[v47] = v48;
                v49 = v45 - 2;
                LOBYTE(v47) = v41[v49];
                v41[v49] = v41[v45];
                v41[v45] = v47;
                v44 += 2;
                v45 += 8;
              }
              while ( v43 - (unsigned __int64)(v43 & 1) != v44 );
              if ( (v43 & 1) != 0 )
              {
LABEL_104:
                v50 = 4 * v44;
                v51 = v41[v50];
                v41[v50] = v41[v50 + 2];
                v41[v50 + 2] = v51;
              }
            }
          }
          operator delete[](source);
          goto LABEL_106;
        }
        std::istream::read(in, v41, v40);
        if ( *((_QWORD *)in + 1) != v40 )
        {
          v58 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(v58, "Unexpected end of file while reading %d bytes", v40);
          __cxa_throw(
            v58,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        v28 = v70;
        if ( v67 == RBX::Graphics::Texture::Format::Format_RGBA8 && (unsigned __int8)(v71 & 4) >> 2 != (v88 == 255) )
        {
          v42 = v39 * v62 * v38;
          if ( v42 )
          {
            if ( v42 == 1 )
            {
              LODWORD(v31) = 0;
LABEL_86:
              v36 = 4 * v31;
              v37 = v41[v36];
              v41[v36] = v41[v36 + 2];
              v41[v36 + 2] = v37;
              goto LABEL_106;
            }
            v30 = 6;
            v31 = 0;
            do
            {
              v32 = v30 - 6;
              v33 = v30 - 4;
              v34 = v41[v32];
              v41[v32] = v41[v33];
              v41[v33] = v34;
              v35 = v30 - 2;
              LOBYTE(v33) = v41[v35];
              v41[v35] = v41[v30];
              v41[v30] = v33;
              v31 += 2;
              v30 += 8;
            }
            while ( v42 - (unsigned __int64)(v42 & 1) != v31 );
            if ( (v42 & 1) != 0 )
              goto LABEL_86;
          }
        }
LABEL_106:
        ++v29;
      }
      while ( v29 < v65 );
    }
  }
  v52 = height;
  v53 = width;
  v54 = v77;
  v77->image.px = v76.px;
  pi = v76.pn.pi_;
  v54->image.pn.pi_ = v76.pn.pi_;
  if ( pi )
  {
    _InterlockedAdd(&pi->use_count_, 1u);
    v56 = v76.pn.pi_;
  }
  else
  {
    v56 = 0;
  }
  v54->info.width = v53;
  v54->info.height = v52;
  v54->info.avgColor = 0;
  v54->info.alpha = 1;
  *(&v54->info.alpha + 3) = v73;
  *(_WORD *)(&v54->info.alpha + 1) = v72;
  if ( v56 )
  {
    if ( !_InterlockedSub(&v56->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v56->_vptr$sp_counted_base + 2))(v56);
      if ( !_InterlockedSub(&v56->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v56->_vptr$sp_counted_base + 3))(v56);
    }
  }
  return v54;
}


// Address: 0x2026830 | Name: _ZN3RBX8GraphicsL11loadFromKTXERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEEjj
RBX::Graphics::Image::LoadResult *__fastcall RBX::Graphics::loadFromKTX(
        RBX::Graphics::Image::LoadResult *__return_ptr retstr,
        std::istream *in,
        unsigned int maxTextureSize,
        unsigned int flags)
{
  __int64 v6; // rdx
  __int64 v7; // rbp
  __int64 v8; // rdx
  char *v9; // rsi
  __int64 v10; // rbx
  char *v11; // rbx
  int v12; // eax
  int v13; // ebx
  int v14; // ecx
  char v15; // bl
  char v16; // r12
  int v17; // eax
  RBX::Graphics::Texture::Format v18; // ecx
  unsigned int v19; // ebp
  unsigned int MaxMipCount; // eax
  unsigned int v21; // r15d
  int v22; // r14d
  unsigned int v23; // ecx
  unsigned int v24; // edx
  int v25; // ecx
  unsigned int v26; // ebp
  unsigned int v27; // ebx
  int v28; // r13d
  RBX::Graphics::Image *v29; // r12
  unsigned int MipSide; // r15d
  unsigned int v31; // eax
  unsigned __int64 v32; // rbp
  std::istream *v33; // rbx
  unsigned int v34; // r15d
  unsigned int v35; // r12d
  unsigned int v36; // r14d
  unsigned __int8 *v37; // rsi
  __int64 v38; // rcx
  __int64 v39; // rdx
  int v40; // ebx
  RBX::Graphics::Image::LoadResult *v41; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v43; // rbx
  __int64 v44; // rdx
  RBX *v46; // rbx
  RBX *v47; // r14
  RBX *v48; // rbx
  RBX *v49; // rbx
  RBX *v50; // rbx
  RBX *exception; // rbx
  RBX *v52; // r14
  unsigned int v54; // [rsp+14h] [rbp-124h] BYREF
  unsigned __int64 v55; // [rsp+18h] [rbp-120h]
  RBX::Graphics::Texture::Format v56; // [rsp+24h] [rbp-114h]
  unsigned __int8 *source; // [rsp+28h] [rbp-110h]
  _DWORD v58[8]; // [rsp+30h] [rbp-108h] BYREF
  char s1[16]; // [rsp+50h] [rbp-E8h] BYREF
  void *ptr; // [rsp+60h] [rbp-D8h]
  boost::shared_ptr<RBX::Graphics::Image> s2; // [rsp+70h] [rbp-C8h] BYREF
  char v62[5]; // [rsp+81h] [rbp-B7h] BYREF
  __int16 v63; // [rsp+86h] [rbp-B2h]
  RBX::Graphics::Image::LoadResult *v64; // [rsp+88h] [rbp-B0h]
  __int64 v65; // [rsp+90h] [rbp-A8h]
  __int64 v66; // [rsp+98h] [rbp-A0h]
  int v67; // [rsp+A4h] [rbp-94h]
  uint16_t *target; // [rsp+A8h] [rbp-90h]
  __int64 v69; // [rsp+B0h] [rbp-88h]
  unsigned __int64 v70; // [rsp+B8h] [rbp-80h]
  __int64 v71; // [rsp+C0h] [rbp-78h] BYREF
  unsigned int v72; // [rsp+C8h] [rbp-70h]
  int v73; // [rsp+D8h] [rbp-60h]
  int v74; // [rsp+DCh] [rbp-5Ch]
  unsigned int width; // [rsp+E4h] [rbp-54h]
  unsigned int height; // [rsp+E8h] [rbp-50h]
  unsigned int v77; // [rsp+F8h] [rbp-40h]
  unsigned int v78; // [rsp+FCh] [rbp-3Ch]
  unsigned __int64 v79; // [rsp+100h] [rbp-38h]

  v64 = retstr;
  v79 = __readfsqword(0x28u);
  std::istream::read(in, &v71, 64);
  if ( *((_QWORD *)in + 1) != 64 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading %d bytes", 64);
    goto LABEL_83;
  }
  if ( v71 ^ 0xBB31312058544BABLL | v72 ^ 0xA1A0A0DLL )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Invalid KTX header");
    goto LABEL_83;
  }
  v66 = width;
  if ( !width || (v65 = height) == 0 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Invalid KTX header: width/height is zero");
    goto LABEL_83;
  }
  if ( (flags & 2) != 0
    && (((unsigned int)v66 & -(int)v66) != (_DWORD)v66 || ((unsigned int)v65 & -(int)v65) != (_DWORD)v65) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unsupported KTX: non-power-of-two image needs to be resized");
    goto LABEL_83;
  }
  if ( v78 )
  {
    LODWORD(v55) = flags;
    strcpy(v62, "dth");
    v62[4] = 0;
    v63 = 0;
    strcpy((char *)&s2, "&RobloxOriginalW");
    strcpy((char *)&v58[4] + 1, "ight");
    HIWORD(v58[5]) = 0;
    strcpy((char *)v58, "(RobloxOriginalH");
    *(_OWORD *)s1 = 0;
    ptr = 0;
    std::istream::tellg(in);
    v7 = v6;
    while ( 1 )
    {
      std::istream::tellg(in);
      if ( v8 - v7 >= v78 )
        break;
      std::istream::read(in, &v54, 4);
      if ( *((_QWORD *)in + 1) != 4 )
      {
        v48 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v48, "Unexpected end of file while reading %d bytes", 4);
        __cxa_throw(
          v48,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      std::string::resize(s1, v54, 0);
      v9 = &s1[1];
      if ( (s1[0] & 1) != 0 )
        v9 = (char *)ptr;
      v10 = v54;
      std::istream::read(in, v9, v54);
      if ( *((_QWORD *)in + 1) != v10 )
      {
        v47 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v47, "Unexpected end of file while reading %d bytes", v10);
        __cxa_throw(
          v47,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v11 = &s1[1];
      if ( (s1[0] & 1) != 0 )
        v11 = (char *)ptr;
      if ( !strcmp(v11, (const char *)&s2.px + 1) )
      {
        v66 = strtol(v11 + 20, 0, 10);
      }
      else if ( !strcmp(v11, (const char *)v58 + 1) )
      {
        v65 = strtol(v11 + 21, 0, 10);
      }
      v12 = ((_BYTE)v54 - 1) & 3;
      if ( v12 != 3 )
        std::istream::seekg(in, v12 ^ 3u, 1);
    }
    if ( (s1[0] & 1) != 0 )
      operator delete(ptr);
    LOBYTE(flags) = v55;
  }
  if ( v73 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unsupported KTX: unknown format %x", v73);
    goto LABEL_83;
  }
  v13 = v74;
  if ( v74 > 36195 )
  {
    v14 = 19;
    if ( v74 == 36196 )
      goto LABEL_35;
    if ( v74 == 37496 )
    {
      v14 = 21;
      goto LABEL_35;
    }
LABEL_84:
    v52 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v52, "Unsupported KTX: unknown format %x", v13);
    __cxa_throw(
      v52,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( v74 == 35842 )
  {
    v14 = 18;
    goto LABEL_35;
  }
  if ( v74 != 35843 )
    goto LABEL_84;
  v14 = 17;
LABEL_35:
  v15 = (v14 == 19) & ((unsigned __int8)flags >> 4);
  v16 = (v14 == 21) & ((unsigned __int8)flags >> 5);
  v17 = 3;
  v67 = v14;
  if ( !v16 )
    v17 = v14;
  v18 = RBX::Graphics::Texture::Format::Format_RGB5A1;
  if ( !v15 )
    v18 = v17;
  v56 = v18;
  v19 = 1;
  MaxMipCount = RBX::Graphics::Texture::getMaxMipCount(width, height, 1u);
  if ( v77 == 1 )
    MaxMipCount = 1;
  if ( (flags & 8) == 0 )
    MaxMipCount = v77;
  v21 = width;
  if ( !maxTextureSize || width > maxTextureSize || (v22 = 0, height > maxTextureSize) )
  {
    v22 = 0;
    v23 = width;
    v24 = height;
    do
    {
      do
      {
        ++v22;
        v23 >>= 1;
        v24 >>= 1;
        v19 >>= 1;
      }
      while ( v19 > maxTextureSize );
    }
    while ( v23 > maxTextureSize || v24 > maxTextureSize );
  }
  v25 = (unsigned __int8)(v16 | v15) & (width != 1) & (height != 1);
  v26 = v22 + v25;
  LODWORD(v55) = MaxMipCount;
  v27 = MaxMipCount - (v22 + v25);
  if ( MaxMipCount <= v22 + v25 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unsupported KTX: %d out of %d mipmap levels need to be skipped", v26, v55);
LABEL_83:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v28 = v25;
  v29 = (RBX::Graphics::Image *)operator new(0x48u);
  MipSide = RBX::Graphics::Texture::getMipSide(v21, v26);
  v31 = RBX::Graphics::Texture::getMipSide(height, v26);
  RBX::Graphics::Image::Image(v29, RBX::Graphics::Texture::Type::Type_2D, v56, MipSide, v31, 1u, v27, 1u);
  boost::shared_ptr<RBX::Graphics::Image>::shared_ptr<RBX::Graphics::Image>(&s2, v29);
  v70 = (unsigned int)v55;
  v55 = v26;
  v69 = (unsigned int)(-v28 - v22);
  v32 = 0;
  v33 = in;
  do
  {
    v34 = RBX::Graphics::Texture::getMipSide(width, v32);
    v35 = RBX::Graphics::Texture::getMipSide(height, v32);
    v58[0] = 0;
    std::istream::read(v33, v58, 4);
    if ( *((_QWORD *)v33 + 1) != 4 )
    {
      v46 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v46, "Unexpected end of file while reading %d bytes", 4);
      __cxa_throw(
        v46,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v36 = (v58[0] + 3) & 0xFFFFFFFC;
    if ( v32 >= v55 )
    {
      v38 = (unsigned int)(v69 + v32);
      v39 = *((_QWORD *)s2.px + 4);
      v37 = (unsigned __int8 *)(*((_QWORD *)s2.px + 7) + *(unsigned int *)(v39 + 4 * v38));
      v40 = v67;
      if ( v56 == v67 )
      {
        v33 = in;
        std::istream::read(in, v37, v36);
        if ( *((_QWORD *)in + 1) != v36 )
        {
          v50 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(v50, "Unexpected end of file while reading %d bytes", v36);
          __cxa_throw(
            v50,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
      }
      else
      {
        target = (uint16_t *)(*((_QWORD *)s2.px + 7) + *(unsigned int *)(v39 + 4 * v38));
        source = (unsigned __int8 *)operator new[](v36);
        v37 = source;
        std::istream::read(in, source, v36);
        if ( *((_QWORD *)in + 1) != v36 )
        {
          v49 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(v49, "Unexpected end of file while reading %d bytes", v36);
          __cxa_throw(
            v49,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        if ( v40 == 19 )
        {
          v37 = source;
          RBX::Graphics::Image::decodeETC1(target, source, v34, v35, RBX::Graphics::Texture::Format::Format_ETC1);
        }
        else if ( v40 == 21 )
        {
          v37 = source;
          RBX::Graphics::Image::decodeETC2(
            (unsigned __int8 *)target,
            source,
            v34,
            v35,
            RBX::Graphics::Texture::Format::Format_ETC2_RGBA);
        }
        operator delete[](source);
        v33 = in;
      }
    }
    else
    {
      v37 = (unsigned __int8 *)v36;
      std::istream::seekg(v33, v36, 1);
    }
    ++v32;
  }
  while ( v32 < v70 );
  v41 = v64;
  v64->image.px = s2.px;
  pi = s2.pn.pi_;
  v41->image.pn.pi_ = s2.pn.pi_;
  if ( pi )
  {
    _InterlockedAdd(&pi->use_count_, 1u);
    v43 = (volatile signed __int32 *)s2.pn.pi_;
  }
  else
  {
    v43 = 0;
  }
  v41->info.width = v66;
  v41->info.height = v65;
  v41->info.avgColor = 0;
  v41->info.alpha = 1;
  *(&v41->info.alpha + 3) = BYTE2(v58[0]);
  *(_WORD *)(&v41->info.alpha + 1) = v58[0];
  if ( v43 )
  {
    if ( !_InterlockedSub(v43 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
      v41 = v64;
      if ( !_InterlockedSub(v43 + 3, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, unsigned __int8 *, __int64, RBX::Graphics::Image::LoadResult *))(*(_QWORD *)v43 + 24LL))(
          v43,
          v37,
          v44,
          v41);
        return v64;
      }
    }
  }
  return v41;
}


// Address: 0x2027200 | Name: _ZN3RBX8GraphicsL15getLastMipColorEPNS0_5ImageEj
unsigned int __fastcall RBX::Graphics::getLastMipColor(RBX::Graphics::Image *img, unsigned int flags)
{
  unsigned int result; // eax
  RBX::Graphics::Texture::Format v3; // r9d
  char v4; // r8
  const unsigned __int8 *v5; // rsi
  unsigned int v6; // eax
  uint16_t v7[32]; // [rsp+0h] [rbp-48h] BYREF
  unsigned __int64 v8; // [rsp+40h] [rbp-8h]

  v8 = __readfsqword(0x28u);
  result = 0;
  if ( !*(_DWORD *)img )
  {
    v3 = *((_DWORD *)img + 1);
    v4 = flags;
    v5 = (const unsigned __int8 *)(*((_QWORD *)img + 7)
                                 + *(unsigned int *)(*((_QWORD *)img + 4)
                                                   + 4LL * (unsigned int)(*((_DWORD *)img + 5) - 1)));
    switch ( v3 )
    {
      case RBX::Graphics::Texture::Format::Format_RGB5A1:
        v6 = *(unsigned __int16 *)v5;
        return ((((v6 >> 3) & 7) + 4 * (v6 & 0x3E)) << 16)
             + ((32 * (_WORD)v6) & 0xF800 | (((v6 >> 13) | v6 & 0x700) + 8 * (v6 >> 11)))
             - 0x1000000;
      case RBX::Graphics::Texture::Format::Format_RGBA8:
        if ( (v4 & 4) != 0 )
          return (v5[3] << 24) | (*v5 << 16) | (v5[1] << 8) | v5[2];
        else
          return *(_DWORD *)v5;
      case RBX::Graphics::Texture::Format::Format_BC1:
      case RBX::Graphics::Texture::Format::Format_BC2:
      case RBX::Graphics::Texture::Format::Format_BC3:
        RBX::Graphics::Image::decodeDXT((unsigned __int8 *)v7, v5, 4u, 4u, 1u, v3);
        goto LABEL_5;
      case RBX::Graphics::Texture::Format::Format_ETC1:
        RBX::Graphics::Image::decodeETC1(v7, v5, 4u, 4u, RBX::Graphics::Texture::Format::Format_ETC1);
        v6 = v7[0];
        return ((((v6 >> 3) & 7) + 4 * (v6 & 0x3E)) << 16)
             + ((32 * (_WORD)v6) & 0xF800 | (((v6 >> 13) | v6 & 0x700) + 8 * (v6 >> 11)))
             - 0x1000000;
      case RBX::Graphics::Texture::Format::Format_ETC2_RGB:
      case RBX::Graphics::Texture::Format::Format_ETC2_RGBA:
        RBX::Graphics::Image::decodeETC2((unsigned __int8 *)v7, v5, 4u, 4u, v3);
LABEL_5:
        result = *(_DWORD *)v7;
        break;
      default:
        return result;
    }
  }
  return result;
}


// Address: 0x2027330 | Name: _ZN3RBX8Graphics5Image4loadERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEjj
RBX::Graphics::ImageLoadResult *__fastcall RBX::Graphics::Image::load(
        RBX::Graphics::ImageLoadResult *__return_ptr retstr,
        const std::string *buf,
        unsigned int maxTextureSize,
        unsigned int flags)
{
  unsigned __int64 v4; // rax
  const G3D::uint8 *v5; // r12
  const G3D::uint8 *v6; // r14
  unsigned __int64 v7; // rax
  int v8; // r15d
  G3D::GImage::Format v9; // eax
  G3D::GImage::Format v10; // r13d
  RBX::Graphics::ImageInfo *p_info; // r15
  unsigned __int64 v12; // rax
  boost::shared_ptr<RBX::Graphics::Image>::element_type *v13; // rax
  unsigned __int64 v14; // rdx
  G3D::int64 v15; // rdx
  unsigned int v16; // ebp
  boost::shared_ptr<RBX::Graphics::Image>::element_type *px; // r13
  boost::detail::sp_counted_base *pi; // r14
  __int64 v19; // rax
  G3D::uint8 *m_byte; // r14
  __int64 v21; // rax
  G3D::GImage gimage; // [rsp+10h] [rbp-1A8h] BYREF
  RBX::Graphics::Image::LoadResult u1; // [rsp+30h] [rbp-188h] BYREF
  RBX::Graphics::ImageInfo v27; // [rsp+50h] [rbp-168h] BYREF
  _BYTE v28[136]; // [rsp+60h] [rbp-158h] BYREF
  unsigned __int64 v29; // [rsp+180h] [rbp-38h]

  v29 = __readfsqword(0x28u);
  v4 = *(unsigned __int8 *)buf;
  v5 = (const G3D::uint8 *)buf + 1;
  if ( (v4 & 1) != 0 )
  {
    v6 = (const G3D::uint8 *)*((_QWORD *)buf + 2);
    v7 = *((_QWORD *)buf + 1);
  }
  else
  {
    v7 = v4 >> 1;
    v6 = (const G3D::uint8 *)buf + 1;
  }
  v8 = 64;
  if ( v7 < 0x40 )
    v8 = v7;
  v9 = G3D::GImage::resolveFormat(v6, v8, G3D::GImage::Format::AUTODETECT);
  if ( v9 == G3D::GImage::Format::UNKNOWN )
    RBX::Graphics::throwBadImage(v6, v8);
  v10 = v9;
  memset(&v27, 0, 13);
  p_info = &retstr->info;
  retstr->image = 0;
  retstr->info = v27;
  if ( (unsigned int)(v9 - 3) > 1 )
  {
    G3D::GImage::GImage(&gimage, 0, 0, 3);
    v14 = *(unsigned __int8 *)buf;
    if ( (v14 & 1) != 0 )
    {
      v5 = (const G3D::uint8 *)*((_QWORD *)buf + 2);
      v15 = *((_QWORD *)buf + 1);
    }
    else
    {
      v15 = v14 >> 1;
    }
    G3D::BinaryInput::BinaryInput((G3D::BinaryInput *)&v27, v5, v15, G3D::G3DEndian::G3D_LITTLE_ENDIAN, 0, 0);
    G3D::GImage::decode(&gimage, (G3D::BinaryInput *)&v27, v10);
    G3D::BinaryInput::~BinaryInput((G3D::BinaryInput *)&v27);
    v16 = flags;
    RBX::Graphics::loadGeneric(&u1, &gimage, maxTextureSize, flags);
    G3D::GImage::~GImage(&gimage);
    px = u1.image.px;
    pi = u1.image.pn.pi_;
    u1.image = 0;
    retstr->image.px = px;
    retstr->image.pn.pi_ = pi;
    v19 = *(_QWORD *)&u1.info.width;
    *(_QWORD *)((char *)&retstr->info.height + 1) = *(_QWORD *)((char *)&u1.info.height + 1);
    *(_QWORD *)&p_info->width = v19;
    if ( (flags & 0x40) != 0 )
      goto LABEL_23;
    return retstr;
  }
  v12 = *(unsigned __int8 *)buf;
  if ( (v12 & 1) != 0 )
  {
    gimage._vptr$GImage = (int (**)(void))*((_QWORD *)buf + 2);
    v13 = (boost::shared_ptr<RBX::Graphics::Image>::element_type *)*((_QWORD *)buf + 1);
  }
  else
  {
    gimage._vptr$GImage = (int (**)(void))((char *)buf + 1);
    v13 = (boost::shared_ptr<RBX::Graphics::Image>::element_type *)(v12 >> 1);
  }
  u1.image.px = v13;
  boost::iostreams::stream<boost::iostreams::basic_array_source<char>,std::char_traits<char>,std::allocator<char>>::stream<char const*,unsigned long>(
    (boost::iostreams::stream<boost::iostreams::basic_array_source<char>,std::char_traits<char>,std::allocator<char> > *)&v27,
    (const char *const *)&gimage,
    (const unsigned __int64 *)&u1,
    0);
  if ( v10 == G3D::GImage::Format::DDS )
  {
    v16 = flags;
    RBX::Graphics::loadFromDDS((RBX::Graphics::Image::LoadResult *)&gimage, (std::istream *)&v27, maxTextureSize, flags);
    goto LABEL_20;
  }
  if ( v10 == G3D::GImage::Format::KTX )
  {
    v16 = flags;
    RBX::Graphics::loadFromKTX((RBX::Graphics::Image::LoadResult *)&gimage, (std::istream *)&v27, maxTextureSize, flags);
LABEL_20:
    px = gimage._vptr$GImage;
    m_byte = gimage.m_byte;
    *(_OWORD *)&gimage._vptr$GImage = 0;
    retstr->image.px = px;
    retstr->image.pn.pi_ = (boost::detail::sp_counted_base *)m_byte;
    v21 = *(_QWORD *)&gimage.m_channels;
    *(_QWORD *)((char *)&retstr->info.height + 1) = *(_QWORD *)((char *)&gimage.m_width + 1);
    *(_QWORD *)&p_info->width = v21;
    goto LABEL_22;
  }
  px = 0;
  v16 = flags;
LABEL_22:
  std::istream::~istream(&v27, off_29A69A0);
  boost::iostreams::stream_buffer<boost::iostreams::basic_array_source<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input_seekable>::~stream_buffer((boost::iostreams::stream_buffer<boost::iostreams::basic_array_source<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input_seekable> *)v28);
  std::ios::~ios();
  if ( (v16 & 0x40) != 0 )
LABEL_23:
    retstr->info.avgColor = RBX::Graphics::getLastMipColor((RBX::Graphics::Image *)px, v16);
  return retstr;
}


// Address: 0x20284a0 | Name: _ZN3RBX8GraphicsL11loadGenericERN3G3D6GImageEjj
RBX::Graphics::Image::LoadResult *__fastcall RBX::Graphics::loadGeneric(
        RBX::Graphics::Image::LoadResult *__return_ptr retstr,
        G3D::GImage *gimage,
        unsigned int maxTextureSize,
        unsigned int flags)
{
  int m_width; // edx
  char v6; // r14
  int m_height; // ecx
  int m_channels; // r8d
  unsigned int v9; // ecx
  __int64 v10; // rax
  RBX *exception; // rbp
  unsigned int v12; // ecx
  G3D::uint8 *m_byte; // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r10
  unsigned int v17; // edi
  __int64 v18; // rbp
  __int64 v19; // rdx
  G3D::uint8 v20; // r9
  __int64 v21; // rdx
  G3D::uint8 v22; // r9
  int v23; // ecx
  G3D::uint8 v24; // dl
  unsigned int v25; // r15d
  unsigned int v26; // r12d
  unsigned int v27; // eax
  unsigned int v28; // ecx
  unsigned int MaxMipCount; // ebp
  RBX::Graphics::Image *v30; // r14
  __int64 v31; // rbp
  unsigned int MipSide; // ebx
  unsigned int v33; // edx
  __int64 v34; // rcx
  unsigned __int8 *v35; // r14
  unsigned int v36; // edi
  unsigned int v37; // r15d
  unsigned int v38; // ebx
  unsigned int v39; // r12d
  unsigned int v40; // eax
  const unsigned __int8 *v41; // r9
  unsigned int v42; // eax
  __m128i si128; // xmm5
  unsigned int v44; // edi
  __int64 v45; // rbp
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rbx
  __int64 v49; // rcx
  __int64 v50; // rbp
  unsigned __int64 v51; // rsi
  __int64 v52; // rdx
  __int64 v53; // r15
  __int64 v54; // r11
  __int64 v55; // r8
  int v56; // r12d
  const unsigned __int8 *v57; // rcx
  unsigned __int8 *v58; // r10
  unsigned __int64 v59; // rcx
  unsigned __int64 v60; // rax
  bool v61; // r13
  bool v62; // di
  bool v63; // si
  bool v64; // al
  unsigned __int64 v65; // rax
  __int64 v66; // rsi
  __m128 v67; // xmm1
  __m128 v68; // xmm2
  __m128 v69; // xmm0
  __m128 v70; // xmm1
  __m128 v71; // xmm3
  __m128i v72; // xmm4
  __m128i v73; // xmm0
  const unsigned __int8 *v74; // r13
  int v75; // edi
  __int64 v76; // rax
  unsigned int v77; // ebp
  unsigned int v78; // r14d
  unsigned int v79; // r12d
  unsigned int v80; // r8d
  unsigned int v81; // r9d
  unsigned int ImageSize; // eax
  int v83; // edx
  __m128i v84; // xmm5
  __int64 v85; // rcx
  __int64 v86; // r13
  G3D::uint8 *v87; // r10
  __int64 v88; // r9
  unsigned __int64 v89; // rcx
  unsigned __int64 v90; // rdx
  bool v91; // al
  bool v92; // bp
  bool v93; // cl
  bool v94; // dl
  G3D::uint8 *v95; // r8
  unsigned __int8 *v96; // r12
  G3D::uint8 *v97; // rcx
  __int64 v98; // rdx
  __m128 v99; // xmm1
  __m128 v100; // xmm2
  __m128 v101; // xmm0
  __m128 v102; // xmm3
  __m128 v103; // xmm4
  __m128 v104; // xmm1
  __m128i v105; // xmm3
  __m128i v106; // xmm0
  int v107; // r11d
  __int64 v108; // rcx
  __int64 v109; // rsi
  unsigned int v110; // ebx
  unsigned int v111; // edx
  unsigned int v112; // ebp
  unsigned int v113; // eax
  unsigned int v114; // ecx
  RBX::Graphics::Image::LoadResult *v115; // rsi
  boost::detail::sp_counted_base *pi; // rdx
  boost::detail::sp_counted_base *v117; // rbx
  bool v118; // dl
  unsigned int sourceWidth; // [rsp+0h] [rbp-118h]
  unsigned int sourceWidtha[2]; // [rsp+0h] [rbp-118h]
  unsigned int sourceWidthb[2]; // [rsp+0h] [rbp-118h]
  unsigned int src; // [rsp+8h] [rbp-110h]
  G3D::uint8 *srca; // [rsp+8h] [rbp-110h]
  unsigned __int8 *v125; // [rsp+10h] [rbp-108h]
  int v126; // [rsp+10h] [rbp-108h]
  unsigned int v127; // [rsp+18h] [rbp-100h]
  __int64 v128; // [rsp+18h] [rbp-100h]
  __int16 v129; // [rsp+25h] [rbp-F3h]
  bool v130; // [rsp+27h] [rbp-F1h]
  __int64 v131; // [rsp+28h] [rbp-F0h]
  __int64 v132; // [rsp+28h] [rbp-F0h]
  __int64 v133; // [rsp+30h] [rbp-E8h]
  __int64 v134; // [rsp+30h] [rbp-E8h]
  __int64 v135; // [rsp+38h] [rbp-E0h]
  unsigned __int64 v136; // [rsp+40h] [rbp-D8h]
  __int64 v137; // [rsp+40h] [rbp-D8h]
  __int64 v138; // [rsp+48h] [rbp-D0h]
  int v139; // [rsp+48h] [rbp-D0h]
  __int64 v142; // [rsp+60h] [rbp-B8h]
  __int64 v143; // [rsp+68h] [rbp-B0h]
  __int64 v144; // [rsp+70h] [rbp-A8h]
  __int64 v145; // [rsp+70h] [rbp-A8h]
  __int64 v146; // [rsp+78h] [rbp-A0h]
  __int64 v147; // [rsp+78h] [rbp-A0h]
  __int64 v148; // [rsp+80h] [rbp-98h]
  unsigned __int64 v149; // [rsp+80h] [rbp-98h]
  unsigned int v150; // [rsp+88h] [rbp-90h]
  unsigned int v151; // [rsp+8Ch] [rbp-8Ch]
  boost::shared_ptr<RBX::Graphics::Image> v152; // [rsp+90h] [rbp-88h] BYREF
  _BOOL8 v153; // [rsp+A0h] [rbp-78h]
  __int64 v154; // [rsp+A8h] [rbp-70h]
  unsigned __int64 v155; // [rsp+B0h] [rbp-68h]
  __int64 v156; // [rsp+B8h] [rbp-60h]
  unsigned __int64 v157; // [rsp+C0h] [rbp-58h]
  __int64 v158; // [rsp+C8h] [rbp-50h]
  __int64 v159; // [rsp+D0h] [rbp-48h]
  __int64 v160; // [rsp+D8h] [rbp-40h]
  __int64 v161; // [rsp+E0h] [rbp-38h]

  m_width = gimage->m_width;
  if ( m_width <= 0 || (v6 = flags, m_height = gimage->m_height, m_height <= 0) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Invalid image: width/height is zero");
    goto LABEL_87;
  }
  m_channels = gimage->m_channels;
  if ( m_channels == 4 || m_channels == 2 )
  {
    v9 = m_channels * m_width * m_height;
    v10 = 0;
    if ( v9 )
    {
      while ( gimage->m_byte[(unsigned int)(m_channels - 1 + v10)] == 0xFF )
      {
        v10 = (unsigned int)(m_channels + v10);
        if ( (unsigned int)v10 >= v9 )
          goto LABEL_8;
      }
      LOBYTE(v10) = 1;
    }
  }
  else
  {
LABEL_8:
    v10 = 0;
  }
  v153 = v10;
  if ( (unsigned int)(m_channels - 1) >= 3 )
  {
    if ( m_channels == 4 )
      goto LABEL_14;
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unsupported image: can't decode image with %d channels", gimage->m_channels);
LABEL_87:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( !G3D::GImage::convertToRGBA(gimage) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(
      exception,
      "Out of memory while doing RGBA conversion for %dx%d image",
      gimage->m_width,
      gimage->m_height);
    goto LABEL_87;
  }
LABEL_14:
  if ( (v6 & 4) != 0 )
  {
    v12 = gimage->m_width * gimage->m_height;
    if ( v12 )
    {
      m_byte = gimage->m_byte;
      v14 = v12 & 1;
      if ( v12 == 1 )
      {
        LODWORD(v15) = 0;
        if ( !v14 )
          goto LABEL_23;
LABEL_22:
        v23 = 4 * v15;
        v24 = m_byte[v23];
        m_byte[v23] = m_byte[v23 + 2];
        m_byte[v23 + 2] = v24;
        goto LABEL_23;
      }
      v16 = v12 - v14;
      v17 = 6;
      v15 = 0;
      do
      {
        v18 = v17 - 6;
        v19 = v17 - 4;
        v20 = m_byte[v18];
        m_byte[v18] = m_byte[v19];
        m_byte[v19] = v20;
        v21 = v17 - 2;
        v22 = m_byte[v21];
        m_byte[v21] = m_byte[v17];
        m_byte[v17] = v22;
        v15 += 2;
        v17 += 8;
      }
      while ( v16 != v15 );
      if ( v14 )
        goto LABEL_22;
    }
  }
LABEL_23:
  v25 = gimage->m_width;
  if ( (v6 & 2) != 0 )
  {
    v27 = (v25 - 1)
        | ((v25 - 1) >> 16)
        | (((v25 - 1) | ((v25 - 1) >> 16)) >> 8)
        | (((v25 - 1) | ((v25 - 1) >> 16) | (((v25 - 1) | ((v25 - 1) >> 16)) >> 8)) >> 4);
    v25 = (v27 | (v27 >> 2) | ((v27 | (v27 >> 2)) >> 1)) + 1;
    if ( v25 > maxTextureSize )
      v25 = maxTextureSize;
    v28 = (gimage->m_height - 1)
        | ((unsigned int)(gimage->m_height - 1) >> 16)
        | (((gimage->m_height - 1) | ((unsigned int)(gimage->m_height - 1) >> 16)) >> 8)
        | (((gimage->m_height - 1)
          | ((unsigned int)(gimage->m_height - 1) >> 16)
          | (((gimage->m_height - 1) | ((unsigned int)(gimage->m_height - 1) >> 16)) >> 8)) >> 4);
    v26 = (v28 | (v28 >> 2) | ((v28 | (v28 >> 2)) >> 1)) + 1;
  }
  else
  {
    if ( v25 > maxTextureSize )
      v25 = maxTextureSize;
    v26 = gimage->m_height;
  }
  if ( v26 > maxTextureSize )
    v26 = maxTextureSize;
  MaxMipCount = RBX::Graphics::Texture::getMaxMipCount(v25, v26, 1u);
  v30 = (RBX::Graphics::Image *)operator new(0x48u);
  RBX::Graphics::Image::Image(
    v30,
    RBX::Graphics::Texture::Type::Type_2D,
    RBX::Graphics::Texture::Format::Format_RGBA8,
    v25,
    v26,
    1u,
    MaxMipCount,
    1u);
  boost::shared_ptr<RBX::Graphics::Image>::shared_ptr<RBX::Graphics::Image>(&v152, v30);
  if ( MaxMipCount )
  {
    v155 = MaxMipCount;
    v31 = 0;
    v151 = v25;
    v150 = v26;
    while ( 1 )
    {
      MipSide = RBX::Graphics::Texture::getMipSide(v25, v31);
      v33 = RBX::Graphics::Texture::getMipSide(v26, v31);
      v34 = *(unsigned int *)(*((_QWORD *)v152.px + 4) + 4 * v31);
      v154 = *((_QWORD *)v152.px + 7);
      v135 = v34;
      v35 = (unsigned __int8 *)(v154 + v34);
      v158 = v31;
      if ( v31 )
      {
        v36 = v25;
        v37 = MipSide;
        v38 = v26;
        v39 = v33;
        sourceWidth = RBX::Graphics::Texture::getMipSide(v36, v31 - 1);
        v40 = RBX::Graphics::Texture::getMipSide(v38, v31 - 1);
        v133 = *((_QWORD *)v152.px + 7);
        v131 = *(unsigned int *)(*((_QWORD *)v152.px + 4) + 4LL * (unsigned int)(v31 - 1));
        v41 = (const unsigned __int8 *)(v133 + v131);
        if ( 2 * v37 == sourceWidth && 2 * v39 == v40 )
        {
          v42 = v40 >> 1;
          si128 = _mm_load_si128((const __m128i *)&xmmword_3E5C50);
          if ( v42 )
          {
            v44 = sourceWidth >> 1;
            v45 = sourceWidth;
            v46 = (sourceWidth >> 1) - 1;
            v138 = 4LL * (sourceWidth >> 1);
            v144 = v135 + 4 * v46 + 4;
            v47 = 4LL * (sourceWidth + 1);
            v146 = sourceWidth + 1;
            v48 = v131 + v47;
            *(_QWORD *)sourceWidtha = 8LL * sourceWidth;
            v142 = v131 + v47 + 8 * v46 + 4;
            v49 = 4 * v45;
            v148 = v45;
            v50 = v131 + 4 * v45;
            v160 = v131 + v49 + 8 * v46 + 4;
            v159 = v131 + 8 * v46 + 8;
            v51 = v46 + 1;
            v127 = v44;
            v52 = v44 & 3;
            if ( (v44 & 3) == 0 )
              v52 = 4;
            v136 = v51;
            v157 = v51 - v52;
            v156 = 2 * (v51 - v52);
            v53 = v133 + v48;
            v161 = v50;
            v54 = v133 + v50;
            v55 = 0;
            src = v42;
            do
            {
              v125 = v35;
              if ( v127 )
              {
                v56 = 0;
                if ( v136 > 4 )
                {
                  v59 = v154 + v55 * v138 + v135;
                  v60 = v154 + v144 + v55 * v138;
                  v61 = v133 + v48 + v55 * *(_QWORD *)sourceWidtha < v60;
                  v62 = v133 + v161 + v55 * *(_QWORD *)sourceWidtha < v60;
                  v63 = v59 < v133 + v159 + v55 * *(_QWORD *)sourceWidtha;
                  v64 = v133 + v55 * *(_QWORD *)sourceWidtha + v131 < v60;
                  if ( v61 && v59 < v133 + v142 + v55 * *(_QWORD *)sourceWidtha
                    || v62 && v59 < v133 + v160 + v55 * *(_QWORD *)sourceWidtha )
                  {
                    v57 = v41;
                    v58 = v35;
                  }
                  else
                  {
                    v57 = v41;
                    v58 = v35;
                    if ( !v64 || !v63 )
                    {
                      v57 = &v41[4 * v156];
                      v65 = v157;
                      v58 = &v35[4 * v157];
                      v66 = 0;
                      do
                      {
                        v67 = *(__m128 *)&v41[8 * v66 + 16];
                        v68 = _mm_shuffle_ps(*(__m128 *)&v41[8 * v66], v67, 136);
                        v69 = _mm_shuffle_ps(*(__m128 *)&v41[8 * v66], v67, 221);
                        v70 = _mm_shuffle_ps(*(__m128 *)(v54 + 8 * v66), *(__m128 *)(v54 + 8 * v66 + 16), 136);
                        v71 = _mm_shuffle_ps(*(__m128 *)(v53 + 8 * v66), *(__m128 *)(v53 + 8 * v66 + 16), 136);
                        v72 = _mm_sub_epi32(
                                (__m128i)_mm_or_ps(v69, v68),
                                _mm_and_si128(_mm_srli_epi32((__m128i)_mm_xor_ps(v69, v68), 1u), si128));
                        v73 = _mm_sub_epi32(
                                (__m128i)_mm_or_ps(v71, v70),
                                _mm_and_si128(_mm_srli_epi32((__m128i)_mm_xor_ps(v71, v70), 1u), si128));
                        *(__m128i *)&v35[4 * v66] = _mm_sub_epi32(
                                                      _mm_or_si128(v73, v72),
                                                      _mm_and_si128(_mm_srli_epi32(_mm_xor_si128(v73, v72), 1u), si128));
                        v66 += 4;
                      }
                      while ( v65 != v66 );
                      v56 = v65;
                    }
                  }
                }
                else
                {
                  v57 = v41;
                  v58 = v35;
                }
                v74 = &v57[4 * v146];
                v75 = v127 - v56;
                v76 = 0;
                do
                {
                  v77 = *(_DWORD *)&v57[8 * v76 + 4 * v148];
                  v78 = (*(_DWORD *)&v57[8 * v76] | *(_DWORD *)&v57[8 * v76 + 4])
                      - (((unsigned int)(*(_DWORD *)&v57[8 * v76] ^ *(_DWORD *)&v57[8 * v76 + 4]) >> 1) & 0x7F7F7F7F);
                  v79 = ((v77 ^ *(_DWORD *)&v74[8 * v76]) >> 1) & 0x7F7F7F7F;
                  *(_DWORD *)&v58[4 * v76] = (v78 | ((v77 | *(_DWORD *)&v74[8 * v76]) - v79))
                                           - (((v78 ^ ((v77 | *(_DWORD *)&v74[8 * v76]) - v79)) >> 1) & 0x7F7F7F7F);
                  ++v76;
                }
                while ( v75 != (_DWORD)v76 );
              }
              v41 += *(_QWORD *)sourceWidtha;
              v35 = &v125[v138];
              ++v55;
              v53 += *(_QWORD *)sourceWidtha;
              v54 += *(_QWORD *)sourceWidtha;
            }
            while ( (_DWORD)v55 != src );
          }
        }
        else
        {
          RBX::Graphics::LinearResampler<unsigned int>::scaleSlow(v35, v37, v39, v41, sourceWidth, v40);
        }
        goto LABEL_76;
      }
      v80 = gimage->m_width;
      v81 = gimage->m_height;
      srca = gimage->m_byte;
      if ( __PAIR64__(v33, MipSide) == __PAIR64__(v81, v80) )
      {
        ImageSize = RBX::Graphics::Texture::getImageSize(RBX::Graphics::Texture::Format::Format_RGBA8, MipSide, v33);
        memcpy(v35, srca, ImageSize);
        goto LABEL_76;
      }
      if ( 2 * MipSide != v80 || 2 * v33 != v81 )
      {
        RBX::Graphics::LinearResampler<unsigned int>::scaleSlow(v35, MipSide, v33, srca, v80, v81);
        goto LABEL_76;
      }
      v83 = v33 & 0x7FFFFFFF;
      v84 = _mm_load_si128((const __m128i *)&xmmword_3E5C50);
      if ( v83 )
        break;
LABEL_76:
      v31 = v158 + 1;
      v25 = v151;
      v26 = v150;
      if ( v158 + 1 >= v155 )
        goto LABEL_77;
    }
    v126 = MipSide & 0x7FFFFFFF;
    v85 = (MipSide & 0x7FFFFFFF) - 1;
    *(_QWORD *)sourceWidthb = 4LL * (MipSide & 0x7FFFFFFF);
    v134 = v135 + 4 * v85 + 4;
    v147 = 2 * MipSide;
    v128 = 16LL * MipSide;
    v132 = 8 * v85 + 8;
    v137 = 4 * v147;
    v145 = 4 * v147 + 8 * v85 + 8;
    v149 = v85 + 1;
    v143 = MipSide & 3;
    v86 = v85 + 1 - v143;
    v87 = gimage->m_byte;
    v88 = 0;
    v139 = v83;
    while ( 1 )
    {
      if ( v126 )
      {
        v107 = 0;
        if ( v149 <= 3
          || (v89 = v154 + v88 * *(_QWORD *)sourceWidthb + v135,
              v90 = v154 + v134 + v88 * *(_QWORD *)sourceWidthb,
              v91 = v89 < (unsigned __int64)&srca[v145 + v88 * v128],
              v92 = (unsigned __int64)&srca[v137 + v88 * v128] < v90,
              v93 = v89 < (unsigned __int64)&srca[v132 + v88 * v128],
              v94 = (unsigned __int64)&srca[v88 * v128] < v90,
              v92 && v91) )
        {
          v95 = v87;
          v96 = v35;
        }
        else
        {
          v95 = v87;
          v96 = v35;
          if ( !v94 || !v93 )
          {
            v95 = &v87[8 * v86];
            v96 = &v35[4 * v86];
            v97 = &v87[v137];
            v98 = 0;
            do
            {
              v99 = *(__m128 *)&v87[8 * v98 + 16];
              v100 = _mm_shuffle_ps(*(__m128 *)&v87[8 * v98], v99, 136);
              v101 = _mm_shuffle_ps(*(__m128 *)&v87[8 * v98], v99, 221);
              v102 = *(__m128 *)&v97[8 * v98 + 16];
              v103 = _mm_shuffle_ps(*(__m128 *)&v97[8 * v98], v102, 136);
              v104 = _mm_shuffle_ps(*(__m128 *)&v97[8 * v98], v102, 221);
              v105 = _mm_sub_epi32(
                       (__m128i)_mm_or_ps(v101, v100),
                       _mm_and_si128(_mm_srli_epi32((__m128i)_mm_xor_ps(v101, v100), 1u), v84));
              v106 = _mm_sub_epi32(
                       (__m128i)_mm_or_ps(v104, v103),
                       _mm_and_si128(_mm_srli_epi32((__m128i)_mm_xor_ps(v104, v103), 1u), v84));
              *(__m128i *)&v35[4 * v98] = _mm_sub_epi32(
                                            _mm_or_si128(v106, v105),
                                            _mm_and_si128(_mm_srli_epi32(_mm_xor_si128(v106, v105), 1u), v84));
              v98 += 4;
            }
            while ( v86 != v98 );
            v107 = v86;
            if ( !(_DWORD)v143 )
              goto LABEL_73;
          }
        }
        v108 = (__int64)&v95[4 * v147 + 4];
        v109 = 0;
        do
        {
          v110 = *(_DWORD *)&v95[8 * v109 + 4 * v147];
          v111 = (*(_DWORD *)&v95[8 * v109] | *(_DWORD *)&v95[8 * v109 + 4])
               - (((unsigned int)(*(_DWORD *)&v95[8 * v109] ^ *(_DWORD *)&v95[8 * v109 + 4]) >> 1) & 0x7F7F7F7F);
          v112 = ((v110 ^ *(_DWORD *)(v108 + 8 * v109)) >> 1) & 0x7F7F7F7F;
          *(_DWORD *)&v96[4 * v109] = (v111 | ((v110 | *(_DWORD *)(v108 + 8 * v109)) - v112))
                                    - (((v111 ^ ((v110 | *(_DWORD *)(v108 + 8 * v109)) - v112)) >> 1) & 0x7F7F7F7F);
          ++v109;
        }
        while ( v126 - v107 != (_DWORD)v109 );
      }
LABEL_73:
      v87 += v128;
      v35 += *(_QWORD *)sourceWidthb;
      if ( (_DWORD)++v88 == v139 )
        goto LABEL_76;
    }
  }
LABEL_77:
  v113 = gimage->m_width;
  v114 = gimage->m_height;
  v115 = retstr;
  retstr->image.px = v152.px;
  pi = v152.pn.pi_;
  retstr->image.pn.pi_ = v152.pn.pi_;
  if ( pi )
  {
    _InterlockedAdd(&pi->use_count_, 1u);
    v117 = v152.pn.pi_;
  }
  else
  {
    v117 = 0;
  }
  v118 = v153;
  retstr->info.width = v113;
  retstr->info.height = v114;
  retstr->info.avgColor = 0;
  retstr->info.alpha = v118;
  *(&retstr->info.alpha + 3) = v130;
  *(_WORD *)(&retstr->info.alpha + 1) = v129;
  if ( v117 )
  {
    if ( !_InterlockedSub(&v117->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v117->_vptr$sp_counted_base + 2))(v117);
      v115 = retstr;
      if ( !_InterlockedSub(&v117->weak_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Image::LoadResult *))v117->_vptr$sp_counted_base
         + 3))(
          v117,
          retstr);
        return retstr;
      }
    }
  }
  return v115;
}


// Address: 0x2029320 | Name: _ZN3RBX8Graphics15LinearResamplerIjE9scaleSlowEPhjjPKhjj
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Graphics::LinearResampler<unsigned int>::scaleSlow(
        unsigned __int8 *target,
        unsigned int targetWidth,
        unsigned int targetHeight,
        const unsigned __int8 *source,
        unsigned int sourceWidth,
        unsigned int sourceHeight)
{
  unsigned __int64 v6; // r8
  int i; // esi
  unsigned int v8; // ebp
  unsigned int v9; // edx
  __int64 v10; // r10
  unsigned __int64 v11; // r8
  unsigned int v12; // r9d
  int v13; // edx
  unsigned int v14; // r9d
  unsigned int v15; // r14d
  int v16; // ebx
  __int64 v17; // r11
  int v18; // edx
  int v19; // esi
  __int64 v20; // r13
  int v21; // edx
  __int64 v22; // r9
  __int64 v23; // r14
  unsigned int v24; // [rsp+0h] [rbp-A0h]
  int v26; // [rsp+10h] [rbp-90h]
  int v27; // [rsp+1Ch] [rbp-84h]
  unsigned int v28; // [rsp+20h] [rbp-80h]
  unsigned __int64 v30; // [rsp+30h] [rbp-70h]
  unsigned __int64 v32; // [rsp+40h] [rbp-60h]
  unsigned __int64 v33; // [rsp+58h] [rbp-48h]
  unsigned int v35; // [rsp+68h] [rbp-38h]

  v32 = (*(_QWORD *)&sourceWidth << 48) / (unsigned __int64)targetWidth;
  v30 = (*(_QWORD *)&sourceHeight << 48) / (unsigned __int64)targetHeight;
  if ( targetHeight )
  {
    v6 = (v30 >> 1) - 1;
    v24 = sourceHeight - 1;
    for ( i = 0; i != targetHeight; ++i )
    {
      v8 = (v6 >> 36) - 2048;
      if ( (unsigned int)(v6 >> 36) <= 0x800 )
        v8 = 0;
      v9 = (v8 >> 12) + 1;
      if ( v24 < v9 )
        v9 = v24;
      if ( targetWidth )
      {
        v26 = i;
        v33 = v6;
        v35 = sourceWidth * (v8 >> 12);
        v28 = sourceWidth * v9;
        v27 = (v8 & 0xFFF) << 12;
        v10 = 0;
        v11 = (v32 >> 1) - 1;
        do
        {
          v12 = (v11 >> 36) - 2048;
          if ( (unsigned int)(v11 >> 36) <= 0x800 )
            v12 = 0;
          v13 = v12 & 0xFFF;
          v14 = v12 >> 12;
          v15 = sourceWidth - 1;
          if ( sourceWidth - 1 >= v14 + 1 )
            v15 = v14 + 1;
          v16 = (v8 & 0xFFF) * v13;
          v17 = v14 + v35;
          v18 = v13 << 12;
          v19 = v16 + 0x1000000 - v27 - v18;
          v20 = v15 + v35;
          v21 = v18 - v16;
          v22 = v28 + v14;
          v23 = v28 + v15;
          target[4 * v10] = (v16 * source[4 * v23]
                           + v19 * source[4 * v17]
                           + v21 * source[4 * v20]
                           + (v27 - v16) * (unsigned int)source[4 * v22]
                           + 0x800000) >> 24;
          target[4 * v10 + 1] = (v19 * source[4 * v17 + 1]
                               + v21 * source[4 * v20 + 1]
                               + (v27 - v16) * source[4 * v22 + 1]
                               + v16 * (unsigned int)source[4 * v23 + 1]
                               + 0x800000) >> 24;
          target[4 * v10 + 2] = (v19 * source[4 * v17 + 2]
                               + v21 * source[4 * v20 + 2]
                               + (v27 - v16) * source[4 * v22 + 2]
                               + v16 * (unsigned int)source[4 * v23 + 2]
                               + 0x800000) >> 24;
          target[4 * v10 + 3] = (v16 * source[4 * v23 + 3]
                               + v19 * source[4 * v17 + 3]
                               + v21 * source[4 * v20 + 3]
                               + (v27 - v16) * (unsigned int)source[4 * v22 + 3]
                               + 0x800000) >> 24;
          v11 += v32;
          ++v10;
        }
        while ( targetWidth != (_DWORD)v10 );
        target += 4 * targetWidth;
        v6 = v33;
        i = v26;
      }
      v6 += v30;
    }
  }
}


// Address: 0x202a7e0 | Name: _GLOBAL__sub_I_Image.cpp
void __cdecl GLOBAL__sub_I_Image_cpp()
{
  qword_2ABA628 = (__int64)boost::system::generic_category();
  qword_2ABA630 = (__int64)boost::system::generic_category();
  qword_2ABA638 = (__int64)boost::system::system_category();
}


