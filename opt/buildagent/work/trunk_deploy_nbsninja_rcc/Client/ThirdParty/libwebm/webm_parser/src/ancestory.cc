// Address: 0x22ca660 | Name: _ZN4webm9Ancestory4ByIdENS_2IdEPS0_
bool __fastcall webm::Ancestory::ById(webm::Id id, webm::Ancestory *ancestory)
{
  const webm::Id *v2; // rax
  unsigned __int64 v3; // rdi
  __int64 v4; // rax
  __m128i v5; // xmm0
  const webm::Id *v6; // rax
  unsigned __int64 v7; // rdi
  __int64 v8; // rax
  const webm::Id *v10; // rax
  int v11; // ecx
  const webm::Id *v12; // rax
  const webm::Id *v13; // rax
  unsigned int v14; // edi
  int v15; // eax
  __int64 v16; // rax
  const webm::Id *v17; // rax
  const webm::Id *v18; // rax
  const webm::Id *v19; // rax
  const webm::Id *v20; // rax

  if ( id <= 18406 )
  {
    if ( id <= 17137 )
    {
      switch ( id )
      {
        case 128:
        case 145:
        case 146:
          goto LABEL_87;
        case 129:
        case 130:
        case 132:
        case 135:
        case 137:
        case 138:
        case 139:
        case 140:
        case 141:
        case 143:
        case 144:
        case 147:
        case 148:
        case 149:
        case 150:
        case 151:
        case 152:
        case 153:
        case 157:
        case 158:
        case 164:
        case 167:
        case 168:
        case 169:
        case 170:
        case 172:
        case 173:
        case 175:
        case 177:
        case 180:
        case 184:
        case 188:
        case 189:
        case 190:
        case 191:
        case 192:
        case 193:
        case 194:
        case 195:
        case 196:
        case 197:
        case 198:
        case 199:
        case 200:
        case 201:
        case 202:
        case 203:
        case 205:
        case 206:
        case 207:
        case 208:
        case 209:
        case 210:
        case 211:
        case 212:
        case 213:
        case 214:
        case 216:
        case 217:
        case 218:
        case 219:
        case 220:
        case 221:
        case 222:
        case 223:
        case 226:
        case 227:
        case 228:
        case 229:
        case 230:
        case 233:
        case 234:
        case 235:
        case 236:
        case 237:
        case 239:
        case 242:
        case 243:
        case 244:
        case 245:
        case 246:
        case 248:
        case 249:
        case 250:
          goto LABEL_136;
        case 131:
        case 134:
        case 136:
        case 156:
        case 185:
        case 215:
        case 224:
        case 225:
          goto LABEL_4;
        case 133:
          goto LABEL_51;
        case 142:
        case 155:
        case 161:
        case 162:
        case 251:
          goto LABEL_46;
        case 154:
        case 176:
        case 186:
          goto LABEL_34;
        case 159:
        case 181:
          goto LABEL_73;
        case 160:
        case 163:
        case 171:
        case 231:
          v10 = &dword_59C5B0[2];
          goto LABEL_122;
        case 165:
        case 238:
          v10 = (const webm::Id *)&unk_59C5C4;
          goto LABEL_122;
        case 166:
          v10 = &dword_59C5B0[4];
          goto LABEL_122;
        case 174:
          v2 = &dword_59C5F0[2];
          goto LABEL_35;
        case 178:
        case 240:
        case 241:
        case 247:
          goto LABEL_110;
        case 179:
        case 183:
          v18 = &dword_59C630[3];
          goto LABEL_126;
        case 182:
          v12 = &dword_59C640[3];
          goto LABEL_88;
        case 187:
          v18 = &dword_59C630[2];
          goto LABEL_126;
        case 204:
          v20 = (const webm::Id *)&unk_59C5E4;
          break;
        case 232:
          v20 = &dword_59C5D0[4];
          break;
        default:
          v14 = id - 17026;
          if ( v14 <= 5 )
          {
            v15 = 57;
            if ( _bittest(&v15, v14) )
              goto LABEL_77;
          }
          goto LABEL_136;
      }
      v5 = (__m128i)(unsigned __int64)v20;
      v6 = dword_59C5D0;
      goto LABEL_135;
    }
    if ( id <= 17504 )
    {
      if ( (unsigned int)(id - 17138) <= 5 )
      {
        v11 = 35;
        if ( _bittest(&v11, id - 17138) )
        {
LABEL_77:
          v5 = (__m128i)(unsigned __int64)dword_59C594;
          v6 = dword_59C590;
          goto LABEL_135;
        }
      }
      if ( id != webm::Id::kChapLanguage && id != webm::Id::kChapCountry )
        goto LABEL_136;
LABEL_51:
      v12 = (const webm::Id *)&unk_59C654;
      goto LABEL_88;
    }
    if ( id <= 17826 )
    {
      v3 = (unsigned int)(id - 17505);
      if ( (unsigned int)v3 <= 0x28 )
      {
        v4 = 0x5802000000LL;
        if ( _bittest64(&v4, v3) )
        {
LABEL_24:
          v5 = (__m128i)(unsigned __int64)jpt_22CB009;
          v6 = dword_59C670;
LABEL_135:
          *(__m128i *)ancestory = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v6, v5);
          return 1;
        }
        v16 = 0x10000000001LL;
        if ( _bittest64(&v16, v3) )
        {
LABEL_98:
          v5 = (__m128i)(unsigned __int64)&unk_59C5A8;
          v6 = dword_59C5A0;
          goto LABEL_135;
        }
      }
      goto LABEL_136;
    }
    if ( (unsigned int)(id - 18401) >= 2 )
    {
      if ( id == webm::Id::kTagName )
        goto LABEL_24;
      if ( id != webm::Id::kEditionEntry )
        goto LABEL_136;
      v12 = &dword_59C640[2];
LABEL_88:
      v5 = (__m128i)(unsigned __int64)v12;
      v6 = dword_59C640;
      goto LABEL_135;
    }
    goto LABEL_74;
  }
  if ( id <= (webm::Id::kContentEncoding|0x23) )
  {
    if ( id > 21673 )
    {
      if ( id <= 21929 )
      {
        v7 = (unsigned int)(id - 21674);
        if ( (unsigned int)v7 > 0x33 )
          goto LABEL_136;
        v8 = 0x8000400030341LL;
        if ( !_bittest64(&v8, v7) )
          goto LABEL_136;
        goto LABEL_34;
      }
      if ( id <= (webm::Id::kChapterDisplay|webm::Id::kContentEncodingScope|0x608) )
      {
        if ( id == webm::Id::kFlagForced )
          goto LABEL_4;
        if ( id != webm::Id::kChapterStringUid )
        {
          if ( id != webm::Id::kCodecDelay )
            goto LABEL_136;
          goto LABEL_4;
        }
        goto LABEL_87;
      }
      if ( id == webm::Id::kSeekPreRoll )
        goto LABEL_4;
      if ( id == webm::Id::kWritingApp )
        goto LABEL_98;
      if ( id != webm::Id::kContentEncoding )
        goto LABEL_136;
      v13 = &dword_59C610[4];
    }
    else
    {
      if ( id > 21357 )
      {
        if ( id <= 21418 )
        {
          if ( id != webm::Id::kName )
          {
            if ( id == webm::Id::kCueBlockNumber )
            {
LABEL_110:
              v18 = dword_59C640;
LABEL_126:
              v5 = (__m128i)(unsigned __int64)v18;
              v6 = dword_59C630;
              goto LABEL_135;
            }
            goto LABEL_136;
          }
          goto LABEL_4;
        }
        if ( (unsigned int)(id - 21419) < 2 )
        {
          v17 = dword_59C5A0;
          goto LABEL_134;
        }
        if ( id != webm::Id::kStereoMode && id != webm::Id::kAlphaMode )
          goto LABEL_136;
        goto LABEL_34;
      }
      if ( id > 19898 )
      {
        if ( (unsigned int)(id - 20529) > 4 || id == 20532 )
        {
          if ( id != webm::Id::kSeek )
            goto LABEL_136;
          v17 = &dword_59C594[2];
LABEL_134:
          v5 = (__m128i)(unsigned __int64)v17;
          v6 = dword_59C594;
          goto LABEL_135;
        }
        v13 = &dword_59C610[5];
      }
      else
      {
        if ( id == webm::Id::kContentEncAesSettings )
        {
LABEL_74:
          v13 = &dword_59C610[6];
          goto LABEL_120;
        }
        if ( id != webm::Id::kAesSettingsCipherMode )
        {
          if ( id == webm::Id::kMuxingApp )
            goto LABEL_98;
          goto LABEL_136;
        }
        v13 = (const webm::Id *)&unk_59C62C;
      }
    }
LABEL_120:
    v5 = (__m128i)(unsigned __int64)v13;
    v6 = dword_59C610;
    goto LABEL_135;
  }
  if ( id <= 2274715 )
  {
    if ( id <= (webm::Id::kContentEncodingScope|0x2340) )
    {
      if ( id <= (webm::Id::kTargets|0x9) )
      {
        if ( id <= 25535 )
        {
          if ( id != webm::Id::kBitDepth )
          {
            if ( id != webm::Id::kCodecPrivate )
              goto LABEL_136;
            goto LABEL_4;
          }
LABEL_73:
          v5 = (__m128i)(unsigned __int64)dword_59C610;
          v6 = dword_59C600;
          goto LABEL_135;
        }
        if ( id != webm::Id::kTargets )
        {
          if ( id != webm::Id::kTagTrackUid )
            goto LABEL_136;
          goto LABEL_114;
        }
LABEL_116:
        v19 = &dword_59C660[3];
        goto LABEL_131;
      }
      if ( id <= 26825 )
      {
        if ( id != webm::Id::kTargetType )
        {
          if ( id != webm::Id::kSimpleTag )
            goto LABEL_136;
          goto LABEL_116;
        }
LABEL_114:
        v19 = dword_59C670;
LABEL_131:
        v5 = (__m128i)(unsigned __int64)v19;
        v6 = dword_59C660;
        goto LABEL_135;
      }
      if ( id == webm::Id::kTargetTypeValue )
        goto LABEL_114;
      if ( id != webm::Id::kContentEncodings )
        goto LABEL_136;
LABEL_4:
      v2 = &dword_59C5F0[3];
LABEL_35:
      v5 = (__m128i)(unsigned __int64)v2;
      v6 = dword_59C5F0;
      goto LABEL_135;
    }
    if ( id > 30112 )
    {
      if ( (unsigned int)(id - 30113) < 2 )
      {
LABEL_46:
        v10 = &dword_59C5B0[3];
LABEL_122:
        v5 = (__m128i)(unsigned __int64)v10;
        v6 = dword_59C5B0;
        goto LABEL_135;
      }
      if ( id != webm::Id::kOutputSamplingFrequency )
      {
        if ( id == webm::Id::kTitle )
          goto LABEL_98;
        goto LABEL_136;
      }
      goto LABEL_73;
    }
    if ( id == webm::Id::kTag )
    {
      v19 = &dword_59C660[2];
      goto LABEL_131;
    }
    if ( id != webm::Id::kChapterUid )
    {
      if ( id != webm::Id::kTrackUid )
        goto LABEL_136;
      goto LABEL_4;
    }
LABEL_87:
    v12 = &dword_59C640[4];
    goto LABEL_88;
  }
  if ( id <= 307544934 )
  {
    if ( id > 2459271 )
    {
      if ( id <= 272869231 )
      {
        if ( id != webm::Id::kCodecName )
        {
          if ( id == webm::Id::kTimecodeScale )
            goto LABEL_98;
          goto LABEL_136;
        }
        goto LABEL_4;
      }
      if ( id != webm::Id::kChapters && id != webm::Id::kSeekHead )
        goto LABEL_136;
      goto LABEL_107;
    }
    if ( id == webm::Id::kLanguage )
      goto LABEL_4;
    if ( id != webm::Id::kFrameRate )
    {
      if ( id != webm::Id::kDefaultDuration )
        goto LABEL_136;
      goto LABEL_4;
    }
LABEL_34:
    v2 = dword_59C600;
    goto LABEL_35;
  }
  if ( id <= 408125542 )
  {
    if ( id != webm::Id::kTags && id != webm::Id::kInfo && id != webm::Id::kTracks )
      goto LABEL_136;
    goto LABEL_107;
  }
  if ( id <= 475249514 )
  {
    if ( id == webm::Id::kSegment || id == webm::Id::kEbml )
    {
      *ancestory = 0;
      return 1;
    }
    goto LABEL_136;
  }
  if ( id == webm::Id::kCues || id == webm::Id::kCluster )
  {
LABEL_107:
    v17 = &dword_59C594[1];
    goto LABEL_134;
  }
LABEL_136:
  *ancestory = 0;
  return 0;
}


