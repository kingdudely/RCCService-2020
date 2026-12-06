// Address: 0x2132990 | Name: jpeg_resync_to_restart
boolean __fastcall jpeg_resync_to_restart(j_decompress_ptr cinfo, int desired)
{
  int unread_marker; // ebp
  jpeg_error_mgr *err; // rax
  int v4; // ecx
  int v5; // edx
  int v6; // r14d
  bool v7; // r12
  int v8; // r15d
  int v9; // r14d
  jpeg_error_mgr *v10; // rax

  unread_marker = cinfo->unread_marker;
  err = cinfo->err;
  err->msg_code = 124;
  err->msg_parm.i[0] = unread_marker;
  cinfo->err->msg_parm.i[1] = desired;
  cinfo->err->emit_message((j_common_ptr)cinfo, -1);
  v4 = ((_BYTE)desired + 1) & 7 | 0xD0;
  v5 = ((_BYTE)desired + 2) & 7 | 0xD0;
  v6 = ((_BYTE)desired + 6) & 7 | 0xD0;
  while ( 2 )
  {
    v7 = (unread_marker & 0xFFFFFFF8) != 208 || unread_marker == v4 || unread_marker == v5;
    v8 = (unread_marker == v6) + 1;
    while ( 1 )
    {
      v9 = v8;
      if ( unread_marker == (((_BYTE)desired - 1) & 7 | 0xD0) )
        v9 = 2;
      if ( v7 )
        v9 = (unread_marker < 192) ^ 3;
      if ( unread_marker < 192 )
        v9 = (unread_marker < 192) ^ 3;
      v10 = cinfo->err;
      v10->msg_code = 99;
      v10->msg_parm.i[0] = unread_marker;
      cinfo->err->msg_parm.i[1] = v9;
      cinfo->err->emit_message((j_common_ptr)cinfo, 4);
      if ( (_BYTE)v9 == 3 )
        return 1;
      if ( (_BYTE)v9 == 2 )
        break;
      if ( (_BYTE)v9 == 1 )
      {
        cinfo->unread_marker = 0;
        return 1;
      }
    }
    if ( next_marker(cinfo) )
    {
      unread_marker = cinfo->unread_marker;
      v6 = ((_BYTE)desired + 6) & 7 | 0xD0;
      v4 = ((_BYTE)desired + 1) & 7 | 0xD0;
      v5 = ((_BYTE)desired + 2) & 7 | 0xD0;
      continue;
    }
    break;
  }
  return 0;
}


// Address: 0x2132af0 | Name: next_marker
boolean __fastcall next_marker(j_decompress_ptr cinfo)
{
  jpeg_source_mgr *src; // r15
  const JOCTET *next_input_byte; // r12
  size_t bytes_in_buffer; // rbx
  int v5; // ebp
  jpeg_marker_reader *marker; // rcx
  unsigned int discarded_bytes; // eax
  jpeg_error_mgr *err; // rcx

  src = cinfo->src;
  next_input_byte = src->next_input_byte;
  bytes_in_buffer = src->bytes_in_buffer;
  if ( bytes_in_buffer )
  {
    while ( 1 )
    {
LABEL_4:
      while ( 1 )
      {
        --bytes_in_buffer;
        if ( *next_input_byte++ == 0xFF )
          break;
        ++cinfo->marker->discarded_bytes;
        src->next_input_byte = next_input_byte;
        src->bytes_in_buffer = bytes_in_buffer;
        if ( !bytes_in_buffer )
          goto LABEL_13;
      }
      do
      {
        if ( !bytes_in_buffer )
        {
          if ( !src->fill_input_buffer(cinfo) )
            return 0;
          next_input_byte = src->next_input_byte;
          bytes_in_buffer = src->bytes_in_buffer;
        }
        --bytes_in_buffer;
        v5 = *next_input_byte++;
      }
      while ( v5 == 255 );
      marker = cinfo->marker;
      discarded_bytes = marker->discarded_bytes;
      if ( (_BYTE)v5 )
        break;
      marker->discarded_bytes = discarded_bytes + 2;
      src->next_input_byte = next_input_byte;
      src->bytes_in_buffer = bytes_in_buffer;
      if ( !bytes_in_buffer )
        goto LABEL_13;
    }
    if ( discarded_bytes )
    {
      err = cinfo->err;
      err->msg_code = 119;
      err->msg_parm.i[0] = discarded_bytes;
      cinfo->err->msg_parm.i[1] = v5;
      cinfo->err->emit_message((j_common_ptr)cinfo, -1);
      cinfo->marker->discarded_bytes = 0;
    }
    cinfo->unread_marker = v5;
    src->next_input_byte = next_input_byte;
    src->bytes_in_buffer = bytes_in_buffer;
    return 1;
  }
  else
  {
LABEL_13:
    if ( src->fill_input_buffer(cinfo) )
    {
      next_input_byte = src->next_input_byte;
      bytes_in_buffer = src->bytes_in_buffer;
      goto LABEL_4;
    }
    return 0;
  }
}


// Address: 0x2132bf0 | Name: jinit_marker_reader
void __fastcall jinit_marker_reader(j_decompress_ptr cinfo)
{
  __int64 v1; // rax
  __m128i v2; // xmm1
  jpeg_marker_reader *marker; // rax

  v1 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 0, 264);
  cinfo->marker = (jpeg_marker_reader *)v1;
  *(_QWORD *)v1 = reset_marker_reader;
  *(_QWORD *)(v1 + 8) = read_markers;
  *(_QWORD *)(v1 + 16) = read_restart_marker;
  *(_QWORD *)(v1 + 40) = skip_variable;
  v2 = _mm_shuffle_epi32((__m128i)(unsigned __int64)skip_variable, 68);
  *(__m128i *)(v1 + 56) = v2;
  *(_OWORD *)(v1 + 176) = 0;
  *(_QWORD *)(v1 + 192) = 0;
  *(__m128i *)(v1 + 72) = v2;
  *(_QWORD *)(v1 + 88) = skip_variable;
  *(_DWORD *)(v1 + 200) = 0;
  *(__m128i *)(v1 + 96) = v2;
  *(__m128i *)(v1 + 112) = v2;
  *(_OWORD *)(v1 + 204) = 0;
  *(__m128i *)(v1 + 128) = v2;
  *(__m128i *)(v1 + 144) = v2;
  *(_OWORD *)(v1 + 220) = 0;
  *(_QWORD *)(v1 + 236) = 0;
  *(_QWORD *)(v1 + 48) = get_interesting_appn;
  *(__m128i *)(v1 + 160) = _mm_unpacklo_epi64(
                             (__m128i)(unsigned __int64)get_interesting_appn,
                             (__m128i)(unsigned __int64)skip_variable);
  marker = cinfo->marker;
  cinfo->comp_info = 0;
  cinfo->input_scan_number = 0;
  cinfo->unread_marker = 0;
  *(_WORD *)&marker->saw_SOI = 0;
  marker->discarded_bytes = 0;
  marker[6].read_markers = 0;
}


// Address: 0x2132d00 | Name: reset_marker_reader
void __fastcall reset_marker_reader(j_decompress_ptr cinfo)
{
  jpeg_marker_reader *marker; // rax

  marker = cinfo->marker;
  cinfo->comp_info = 0;
  cinfo->input_scan_number = 0;
  cinfo->unread_marker = 0;
  *(_WORD *)&marker->saw_SOI = 0;
  marker->discarded_bytes = 0;
  marker[6].read_markers = 0;
}


// Address: 0x2132d40 | Name: read_markers
int __fastcall read_markers(j_decompress_ptr cinfo)
{
  _BYTE *v1; // rsi
  j_decompress_ptr v2; // r15
  int unread_marker; // ebx
  jpeg_source_mgr *v4; // r14
  unsigned __int8 *bytes_in_buffer; // r12
  int v6; // r13d
  unsigned __int8 *v7; // r12
  const JOCTET *next_input_byte; // rbp
  unsigned __int8 *v9; // r12
  JOCTET v10; // al
  const JOCTET *v11; // rbp
  jpeg_error_mgr *err; // rax
  jpeg_error_mgr *v13; // rax
  jpeg_error_mgr *v14; // rax
  int v15; // r13d
  jpeg_source_mgr *v16; // r14
  unsigned __int8 *v17; // r12
  __int64 v18; // r15
  unsigned __int8 *v19; // r12
  const JOCTET *v20; // rbx
  jpeg_source_mgr *v21; // rbx
  unsigned __int8 *v22; // r14
  __int64 v23; // r12
  bool v24; // zf
  unsigned __int8 *v25; // r14
  const JOCTET *v26; // r13
  boolean v27; // dl
  jpeg_source_mgr *v28; // r12
  unsigned __int8 *v29; // r15
  __int64 v30; // r14
  unsigned __int8 *v31; // r15
  const JOCTET *v32; // rbp
  jpeg_error_mgr *v33; // rax
  jpeg_marker_reader *marker; // rax
  jpeg_error_mgr *v35; // rax
  jpeg_source_mgr *v36; // r14
  unsigned __int8 *v37; // r13
  __int64 v38; // rbp
  unsigned __int8 *v39; // r13
  const JOCTET *v40; // rbx
  jpeg_source_mgr *v41; // r12
  unsigned __int8 *v42; // r15
  __int64 v43; // r14
  unsigned __int8 *v44; // r15
  const JOCTET *v45; // rbx
  unsigned __int8 *v46; // r12
  jpeg_error_mgr *v47; // rax
  const JOCTET *v48; // rbx
  unsigned __int8 *v49; // r14
  __int64 v50; // rax
  const JOCTET *v51; // r13
  unsigned __int64 v52; // rax
  __int64 v53; // r12
  __int64 v54; // rcx
  jpeg_error_mgr *v55; // rax
  __int64 v56; // rbp
  unsigned __int64 i; // r12
  __int64 v58; // rax
  jpeg_error_mgr *v59; // rax
  jpeg_error_mgr *v60; // rax
  jpeg_error_mgr *v61; // rax
  unsigned __int64 v62; // rbx
  char v63; // al
  unsigned int v64; // eax
  __int64 v65; // rbx
  jpeg_error_mgr *v66; // rcx
  __m128i *v67; // rax
  jpeg_error_mgr *v68; // rax
  unsigned __int64 v69; // r13
  jpeg_error_mgr *v70; // rax
  __int64 v71; // r12
  const JOCTET *v72; // rbx
  unsigned __int8 *v73; // r13
  __int64 v74; // rbp
  unsigned __int8 *v75; // r13
  UINT8 *v76; // rbx
  UINT8 v77; // r14
  jpeg_error_mgr *v78; // rax
  jpeg_error_mgr *v79; // rax
  UINT8 v80; // al
  UINT8 v81; // r14
  jpeg_error_mgr *v82; // rax
  jpeg_error_mgr *v83; // rax
  unsigned __int8 *v84; // r15
  __int64 v85; // rax
  const JOCTET *v86; // rbx
  unsigned __int64 v87; // rax
  signed __int64 v88; // r14
  int v89; // ecx
  __int64 v90; // r14
  jpeg_error_mgr *v91; // rax
  jpeg_error_mgr *v92; // rax
  JQUANT_TBL *v93; // r12
  unsigned __int64 j; // r14
  __int16 v95; // r13
  UINT16 v96; // r13
  jpeg_error_mgr *v97; // rax
  unsigned __int64 k; // rbp
  jpeg_error_mgr *v99; // rax
  int v100; // r15d
  unsigned __int8 *v101; // r12
  const JOCTET *v102; // rbx
  unsigned int v103; // ebp
  jpeg_error_mgr *v104; // rax
  jpeg_source_mgr *v105; // r12
  unsigned __int8 *v106; // rdx
  size_t v107; // rcx
  jpeg_error_mgr *v108; // rax
  jpeg_error_mgr *v109; // rax
  size_t v110; // rbx
  unsigned __int8 *v111; // rbp
  __int64 v112; // r14
  size_t v113; // rcx
  unsigned __int8 *v114; // rdx
  __int64 v115; // rbx
  jpeg_common_struct *v116; // rcx
  const JOCTET *v117; // rdx
  unsigned __int8 *v118; // rbp
  unsigned __int64 v119; // r13
  jpeg_error_mgr *v120; // rax
  const JOCTET *v121; // rbp
  char *v122; // rdx
  bool v123; // al
  jpeg_error_mgr *v124; // rax
  unsigned __int64 v125; // rbx
  int v126; // r13d
  jpeg_common_struct *v127; // rdx
  const JOCTET *v128; // rbp
  unsigned int v129; // r12d
  jpeg_component_info *comp_info; // r14
  int num_components; // eax
  int v132; // ecx
  jpeg_error_mgr *v133; // rax
  jpeg_error_mgr *v134; // rax
  char *v135; // rdx
  const JOCTET *v136; // rbp
  size_t v137; // rdx
  const JOCTET *v138; // rbp
  unsigned int v139; // eax
  jpeg_error_mgr *v140; // rax
  size_t v141; // rbx
  j_common_ptr v143; // [rsp+8h] [rbp-190h]
  j_common_ptr v144; // [rsp+8h] [rbp-190h]
  jpeg_source_mgr *v145; // [rsp+10h] [rbp-188h]
  __int64 v146; // [rsp+10h] [rbp-188h]
  __int64 v147; // [rsp+10h] [rbp-188h]
  jpeg_source_mgr *v148; // [rsp+10h] [rbp-188h]
  jpeg_source_mgr *v149; // [rsp+10h] [rbp-188h]
  jpeg_source_mgr *v150; // [rsp+18h] [rbp-180h]
  int v151; // [rsp+18h] [rbp-180h]
  int v152; // [rsp+18h] [rbp-180h]
  unsigned __int64 v153; // [rsp+18h] [rbp-180h]
  __int64 v154; // [rsp+20h] [rbp-178h]
  signed __int64 v155; // [rsp+20h] [rbp-178h]
  _BYTE src[256]; // [rsp+40h] [rbp-158h] BYREF
  __m128i v157[2]; // [rsp+140h] [rbp-58h] BYREF
  unsigned __int64 v158; // [rsp+160h] [rbp-38h]

  v2 = cinfo;
  v158 = __readfsqword(0x28u);
  unread_marker = cinfo->unread_marker;
  if ( unread_marker )
    goto LABEL_18;
  while ( 2 )
  {
    if ( v2->marker->saw_SOI )
    {
      if ( !next_marker(v2) )
        return 0;
      unread_marker = v2->unread_marker;
    }
    else
    {
      v4 = v2->src;
      bytes_in_buffer = (unsigned __int8 *)v4->bytes_in_buffer;
      if ( !bytes_in_buffer )
      {
        if ( !v4->fill_input_buffer(v2) )
          return 0;
        bytes_in_buffer = (unsigned __int8 *)v4->bytes_in_buffer;
      }
      v6 = *v4->next_input_byte;
      v7 = bytes_in_buffer - 1;
      if ( v7 )
      {
        next_input_byte = v4->next_input_byte + 1;
      }
      else
      {
        if ( !v4->fill_input_buffer(v2) )
          return 0;
        next_input_byte = v4->next_input_byte;
        v7 = (unsigned __int8 *)v4->bytes_in_buffer;
      }
      v9 = v7 - 1;
      v10 = *next_input_byte;
      v11 = next_input_byte + 1;
      unread_marker = v10;
      if ( (_BYTE)v6 != 0xFF || v10 != 0xD8 )
      {
        err = v2->err;
        err->msg_code = 55;
        err->msg_parm.i[0] = v6;
        v2->err->msg_parm.i[1] = unread_marker;
        v2->err->error_exit((j_common_ptr)v2);
      }
      v2->unread_marker = unread_marker;
      v4->next_input_byte = v11;
      v4->bytes_in_buffer = (size_t)v9;
    }
LABEL_18:
    switch ( unread_marker )
    {
      case 1:
      case 208:
      case 209:
      case 210:
      case 211:
      case 212:
      case 213:
      case 214:
      case 215:
        v13 = v2->err;
        v13->msg_code = 94;
        v13->msg_parm.i[0] = unread_marker;
        v1 = (_BYTE *)(&dword_0 + 1);
        v2->err->emit_message((j_common_ptr)v2, 1);
        goto LABEL_17;
      case 192:
      case 193:
        v15 = 0;
        v1 = 0;
        goto LABEL_46;
      case 194:
        v15 = 0;
        v1 = (_BYTE *)(&dword_0 + 1);
LABEL_46:
        v27 = 0;
        goto LABEL_47;
      case 195:
      case 197:
      case 198:
      case 199:
      case 200:
      case 203:
      case 205:
      case 206:
      case 207:
        v14 = v2->err;
        v2->err->msg_code = 62;
        goto LABEL_22;
      case 196:
        v21 = v2->src;
        v22 = (unsigned __int8 *)v21->bytes_in_buffer;
        if ( v22 )
          goto LABEL_33;
        if ( !v21->fill_input_buffer(v2) )
          return 0;
        v22 = (unsigned __int8 *)v21->bytes_in_buffer;
LABEL_33:
        v23 = *v21->next_input_byte;
        v24 = v22 == (_BYTE *)&dword_0 + 1;
        v25 = v22 - 1;
        v150 = v21;
        if ( v24 )
        {
          if ( !v21->fill_input_buffer(v2) )
            return 0;
          v26 = v21->next_input_byte;
          v25 = (unsigned __int8 *)v21->bytes_in_buffer;
        }
        else
        {
          v26 = v21->next_input_byte + 1;
        }
        v49 = v25 - 1;
        v50 = *v26;
        v51 = v26 + 1;
        v52 = (v23 << 8) | v50;
        v53 = v52 - 2;
        if ( v52 >= 0x13 )
        {
          do
          {
            v146 = v53;
            if ( !v49 )
            {
              if ( !v150->fill_input_buffer(v2) )
                return 0;
              v51 = v150->next_input_byte;
              v49 = (unsigned __int8 *)v150->bytes_in_buffer;
            }
            v54 = *v51;
            v55 = v2->err;
            v55->msg_code = 82;
            v154 = v54;
            v55->msg_parm.i[0] = v54;
            v2->err->emit_message((j_common_ptr)v2, 1);
            v157[0].m128i_i8[0] = 0;
            ++v51;
            --v49;
            LODWORD(v56) = 0;
            for ( i = 1; i < 0x11; ++i )
            {
              if ( !v49 )
              {
                if ( !v150->fill_input_buffer(v2) )
                  return 0;
                v51 = v150->next_input_byte;
                v49 = (unsigned __int8 *)v150->bytes_in_buffer;
              }
              v58 = *v51;
              v157[0].m128i_i8[i] = v58;
              v56 = v58 + (unsigned int)v56;
              ++v51;
              --v49;
            }
            v147 = v146 - 17;
            v59 = v2->err;
            *(__m128i *)v59->msg_parm.i = _mm_unpacklo_epi16(
                                            _mm_unpacklo_epi8(
                                              _mm_cvtsi32_si128(*(unsigned int *)((char *)v157[0].m128i_u32 + 1)),
                                              (__m128i)0LL),
                                            (__m128i)0LL);
            *(__m128i *)&v59->msg_parm.s[16] = _mm_unpacklo_epi16(
                                                 _mm_unpacklo_epi8(
                                                   _mm_cvtsi32_si128(*(unsigned int *)((char *)&v157[0].m128i_u32[1] + 1)),
                                                   (__m128i)0LL),
                                                 (__m128i)0LL);
            v59->msg_code = 88;
            v59->emit_message((j_common_ptr)v2, 2);
            v60 = v2->err;
            *(__m128i *)v60->msg_parm.i = _mm_unpacklo_epi16(
                                            _mm_unpacklo_epi8(
                                              _mm_cvtsi32_si128(*(unsigned int *)((char *)&v157[0].m128i_u32[2] + 1)),
                                              (__m128i)0LL),
                                            (__m128i)0LL);
            *(__m128i *)&v60->msg_parm.s[16] = _mm_unpacklo_epi16(
                                                 _mm_unpacklo_epi8(
                                                   _mm_cvtsi32_si128(*(unsigned int *)((char *)&v157[0].m128i_u32[3] + 1)),
                                                   (__m128i)0LL),
                                                 (__m128i)0LL);
            v60->msg_code = 88;
            v60->emit_message((j_common_ptr)v2, 2);
            if ( (unsigned int)v56 > 0x100 || v147 < v56 )
            {
              v61 = v2->err;
              v61->msg_code = 9;
              v61->error_exit((j_common_ptr)v2);
              if ( (_DWORD)v56 )
              {
LABEL_84:
                v62 = 0;
                do
                {
                  if ( !v49 )
                  {
                    if ( !v150->fill_input_buffer(v2) )
                      return 0;
                    v51 = v150->next_input_byte;
                    v49 = (unsigned __int8 *)v150->bytes_in_buffer;
                  }
                  --v49;
                  v63 = *v51++;
                  src[v62++] = v63;
                }
                while ( v62 < v56 );
              }
            }
            else if ( (_DWORD)v56 )
            {
              goto LABEL_84;
            }
            v64 = v154 - 16;
            if ( (v154 & 0x10) == 0 )
              v64 = v154;
            v65 = (__int64)&v2->dc_huff_tbl_ptrs[(unsigned int)v154];
            if ( (v154 & 0x10) != 0 )
              v65 = (__int64)(&v2->output_height + 2 * v154);
            if ( v64 >= 4 )
            {
              v66 = v2->err;
              v66->msg_code = 31;
              v66->msg_parm.i[0] = v64;
              ((void (__fastcall *)(j_decompress_ptr, __int64, _QWORD))v2->err->error_exit)(
                v2,
                v154,
                (unsigned int)v154);
            }
            v53 = v147 - v56;
            v67 = *(__m128i **)v65;
            if ( !*(_QWORD *)v65 )
            {
              v67 = (__m128i *)jpeg_alloc_huff_table((j_common_ptr)v2);
              *(_QWORD *)v65 = v67;
            }
            v67[1].m128i_i8[0] = v157[1].m128i_i8[0];
            *v67 = _mm_load_si128(v157);
            v1 = src;
            memcpy((void *)(*(_QWORD *)v65 + 17LL), src, 0x100u);
          }
          while ( v53 > 16 );
        }
        if ( v53 )
        {
          v68 = v2->err;
          v68->msg_code = 12;
          v68->error_exit((j_common_ptr)v2);
        }
        v150->next_input_byte = v51;
        v150->bytes_in_buffer = (size_t)v49;
        goto LABEL_17;
      case 201:
        v15 = 0;
        v1 = 0;
        v27 = 1;
LABEL_47:
        if ( !get_sof(v2, (boolean)v1, v27) )
          return v15;
        goto LABEL_17;
      case 202:
        v1 = (_BYTE *)(&dword_0 + 1);
        if ( !get_sof(v2, 1u, 1u) )
          return 0;
        goto LABEL_17;
      case 204:
        v36 = v2->src;
        v37 = (unsigned __int8 *)v36->bytes_in_buffer;
        if ( v37 )
          goto LABEL_55;
        if ( !v36->fill_input_buffer(v2) )
          return 0;
        v37 = (unsigned __int8 *)v36->bytes_in_buffer;
LABEL_55:
        v38 = *v36->next_input_byte;
        v39 = v37 - 1;
        if ( v39 )
        {
          v40 = v36->next_input_byte + 1;
        }
        else
        {
          if ( !v36->fill_input_buffer(v2) )
            return 0;
          v40 = v36->next_input_byte;
          v39 = (unsigned __int8 *)v36->bytes_in_buffer;
        }
        v71 = (v38 << 8) | *v40;
        v72 = v40 + 1;
        v73 = v39 - 1;
        if ( (unsigned __int64)v71 >= 3 )
        {
          v148 = v36;
          do
          {
            if ( !v73 )
            {
              if ( !v36->fill_input_buffer(v2) )
                return 0;
              v72 = v36->next_input_byte;
              v73 = (unsigned __int8 *)v36->bytes_in_buffer;
            }
            v74 = *v72;
            v75 = v73 - 1;
            if ( v75 )
            {
              v76 = (UINT8 *)(v72 + 1);
            }
            else
            {
              if ( !v36->fill_input_buffer(v2) )
                return 0;
              v76 = (UINT8 *)v36->next_input_byte;
              v75 = (unsigned __int8 *)v36->bytes_in_buffer;
            }
            v77 = *v76;
            v78 = cinfo->err;
            v78->msg_code = 81;
            v78->msg_parm.i[0] = v74;
            v151 = v77;
            cinfo->err->msg_parm.i[1] = v77;
            v1 = (_BYTE *)(&dword_0 + 1);
            cinfo->err->emit_message((j_common_ptr)cinfo, 1);
            if ( (unsigned __int8)v74 < 0x20u )
            {
              if ( (unsigned __int8)v74 < 0x10u )
              {
                v80 = v77 & 0xF;
                cinfo->arith_dc_L[(unsigned int)v74] = v77 & 0xF;
                v81 = v77 >> 4;
                cinfo->arith_dc_U[(unsigned int)v74] = v81;
                if ( v80 > v81 )
                {
                  v82 = cinfo->err;
                  v82->msg_code = 30;
                  v82->msg_parm.i[0] = v151;
                  cinfo->err->error_exit((j_common_ptr)cinfo);
                }
              }
              else
              {
                cinfo->arith_dc_U[v74] = v77;
              }
            }
            else
            {
              v79 = cinfo->err;
              v79->msg_code = 29;
              v79->msg_parm.i[0] = v74;
              cinfo->err->error_exit((j_common_ptr)cinfo);
              cinfo->arith_dc_U[v74] = v77;
            }
            v72 = v76 + 1;
            v73 = v75 - 1;
            v71 -= 2;
            v2 = cinfo;
            v36 = v148;
          }
          while ( v71 > 2 );
        }
        if ( v71 != 2 )
        {
          v83 = v2->err;
          v83->msg_code = 12;
          v83->error_exit((j_common_ptr)v2);
        }
        v36->next_input_byte = v72;
        v36->bytes_in_buffer = (size_t)v73;
        goto LABEL_17;
      case 216:
        v33 = v2->err;
        v33->msg_code = 104;
        v1 = (_BYTE *)(&dword_0 + 1);
        v33->emit_message((j_common_ptr)v2, 1);
        marker = v2->marker;
        if ( marker->saw_SOI )
        {
          v35 = v2->err;
          v35->msg_code = 63;
          v35->error_exit((j_common_ptr)v2);
          marker = v2->marker;
        }
        *(_OWORD *)cinfo->arith_dc_L = 0;
        *(_OWORD *)cinfo->arith_dc_U = xmmword_3E5B60;
        *(__m128i *)cinfo->arith_ac_K = _mm_load_si128((const __m128i *)&xmmword_3E52A0);
        *(_QWORD *)&v2->restart_interval = 0x1010000000000LL;
        v2->jpeg_color_space = JCS_UNKNOWN;
        v2->CCIR601_sampling = 0;
        *(_DWORD *)&v2->X_density = 65537;
        *(_WORD *)&v2->saw_Adobe_marker = 0;
        marker->saw_SOI = 1;
        goto LABEL_17;
      case 217:
        v108 = v2->err;
        v108->msg_code = 87;
        v108->emit_message((j_common_ptr)v2, 1);
        v2->unread_marker = 0;
        return 2;
      case 218:
        v105 = v2->src;
        v106 = (unsigned __int8 *)v105->next_input_byte;
        v107 = v105->bytes_in_buffer;
        if ( v2->marker->saw_SOF )
        {
          if ( v107 )
            goto LABEL_173;
        }
        else
        {
          v109 = v2->err;
          v109->msg_code = 64;
          v110 = v107;
          v111 = v106;
          v109->error_exit((j_common_ptr)v2);
          v106 = v111;
          v107 = v110;
          if ( v110 )
            goto LABEL_173;
        }
        if ( !((unsigned __int8 (__fastcall *)(j_decompress_ptr, _BYTE *, unsigned __int8 *))v105->fill_input_buffer)(
                v2,
                v1,
                v106) )
          return 0;
        v106 = (unsigned __int8 *)v105->next_input_byte;
        v107 = v105->bytes_in_buffer;
LABEL_173:
        v112 = *v106;
        v113 = v107 - 1;
        if ( v113 )
        {
          v114 = v106 + 1;
        }
        else
        {
          if ( !((unsigned __int8 (__fastcall *)(j_decompress_ptr, _BYTE *, unsigned __int8 *, _QWORD))v105->fill_input_buffer)(
                  v2,
                  v1,
                  v106,
                  0) )
            return 0;
          v114 = (unsigned __int8 *)v105->next_input_byte;
          v113 = v105->bytes_in_buffer;
        }
        v115 = *v114;
        v116 = (jpeg_common_struct *)(v113 - 1);
        if ( v116 )
        {
          v143 = v116;
          v117 = v114 + 1;
        }
        else
        {
          if ( !((unsigned __int8 (__fastcall *)(j_decompress_ptr, _BYTE *, unsigned __int8 *, _QWORD))v105->fill_input_buffer)(
                  v2,
                  v1,
                  v114,
                  0) )
            return 0;
          v117 = v105->next_input_byte;
          v143 = (j_common_ptr)v105->bytes_in_buffer;
        }
        v118 = (unsigned __int8 *)v117;
        v119 = *v117;
        v120 = v2->err;
        v120->msg_code = 105;
        v120->msg_parm.i[0] = v119;
        v2->err->emit_message((j_common_ptr)v2, 1);
        v153 = v119;
        if ( (unsigned __int8)(v119 - 1) <= 3u && ((v112 << 8) | v115) == v119 + v119 + 6 )
        {
          v2->comps_in_scan = v119;
          v121 = v118 + 1;
          v122 = (char *)&v143[-1].global_state + 3;
          v123 = v143 == (j_common_ptr)((char *)&dword_0 + 1);
        }
        else
        {
          v124 = v2->err;
          v124->msg_code = 12;
          v124->error_exit((j_common_ptr)v2);
          v2->comps_in_scan = v119;
          v121 = v118 + 1;
          v122 = (char *)&v143[-1].global_state + 3;
          v123 = v143 == (j_common_ptr)((char *)&dword_0 + 1);
          if ( !(_BYTE)v119 )
            goto LABEL_199;
        }
        v125 = 0;
        v149 = v105;
        do
        {
          if ( v123 )
          {
            if ( !((unsigned __int8 (__fastcall *)(j_decompress_ptr, __int64, char *))v105->fill_input_buffer)(
                    v2,
                    1,
                    v122) )
              return 0;
            v121 = v105->next_input_byte;
            v122 = (char *)v105->bytes_in_buffer;
          }
          v126 = *v121;
          v127 = (jpeg_common_struct *)(v122 - 1);
          if ( v127 )
          {
            v128 = v121 + 1;
          }
          else
          {
            if ( !((unsigned __int8 (__fastcall *)(j_decompress_ptr, __int64, _QWORD))v105->fill_input_buffer)(v2, 1, 0) )
              return 0;
            v128 = v105->next_input_byte;
            v127 = (jpeg_common_struct *)v105->bytes_in_buffer;
          }
          v129 = *v128;
          comp_info = v2->comp_info;
          num_components = v2->num_components;
          v144 = v127;
          if ( num_components <= 0 )
          {
LABEL_197:
            v133 = v2->err;
            v133->msg_code = 4;
            v133->msg_parm.i[0] = v126;
            v2->err->error_exit((j_common_ptr)v2);
          }
          else
          {
            v132 = 0;
            while ( comp_info->component_id != v126 )
            {
              ++v132;
              ++comp_info;
              if ( v132 >= num_components )
                goto LABEL_197;
            }
          }
          v2->cur_comp_info[v125] = comp_info;
          comp_info->dc_tbl_no = v129 >> 4;
          comp_info->ac_tbl_no = v129 & 0xF;
          v134 = v2->err;
          v134->msg_parm.i[0] = v126;
          v134->msg_parm.i[1] = comp_info->dc_tbl_no;
          v134->msg_parm.i[2] = comp_info->ac_tbl_no;
          v134->msg_code = 106;
          v134->emit_message((j_common_ptr)v2, 1);
          ++v125;
          v121 = v128 + 1;
          v122 = (char *)&v144[-1].global_state + 3;
          v123 = v144 == (j_common_ptr)((char *)&dword_0 + 1);
          v105 = v149;
        }
        while ( v125 < v153 );
LABEL_199:
        if ( !v123 )
          goto LABEL_202;
        if ( !((unsigned __int8 (__fastcall *)(j_decompress_ptr, __int64, char *))v105->fill_input_buffer)(v2, 1, v122) )
          return 0;
        v121 = v105->next_input_byte;
        v122 = (char *)v105->bytes_in_buffer;
LABEL_202:
        v2->Ss = *v121;
        v135 = v122 - 1;
        if ( v135 )
        {
          v136 = v121 + 1;
        }
        else
        {
          if ( !((unsigned __int8 (__fastcall *)(j_decompress_ptr, __int64, _QWORD))v105->fill_input_buffer)(v2, 1, 0) )
            return 0;
          v136 = v105->next_input_byte;
          v135 = (char *)v105->bytes_in_buffer;
        }
        v2->Se = *v136;
        v137 = (size_t)(v135 - 1);
        if ( v137 )
        {
          v138 = v136 + 1;
        }
        else
        {
          if ( !((unsigned __int8 (__fastcall *)(j_decompress_ptr, __int64, _QWORD))v105->fill_input_buffer)(v2, 1, 0) )
            return 0;
          v138 = v105->next_input_byte;
          v137 = v105->bytes_in_buffer;
        }
        v139 = *v138;
        v2->Ah = v139 >> 4;
        v2->Al = v139 & 0xF;
        v140 = v2->err;
        v140->msg_parm.i[0] = v2->Ss;
        v140->msg_parm.i[1] = v2->Se;
        v140->msg_parm.i[2] = v2->Ah;
        v140->msg_parm.i[3] = v2->Al;
        v140->msg_code = 107;
        v15 = 1;
        v141 = v137 - 1;
        v140->emit_message((j_common_ptr)v2, 1);
        v2->marker->next_restart_num = 0;
        ++v2->input_scan_number;
        v105->next_input_byte = v138 + 1;
        v105->bytes_in_buffer = v141;
        v2->unread_marker = 0;
        return v15;
      case 219:
        v41 = v2->src;
        v42 = (unsigned __int8 *)v41->bytes_in_buffer;
        if ( v42 )
          goto LABEL_60;
        if ( !v41->fill_input_buffer(cinfo) )
          return 0;
        v42 = (unsigned __int8 *)v41->bytes_in_buffer;
LABEL_60:
        v43 = *v41->next_input_byte;
        v24 = v42 == (_BYTE *)&dword_0 + 1;
        v44 = v42 - 1;
        v145 = v41;
        if ( v24 )
        {
          if ( !v41->fill_input_buffer(cinfo) )
            return 0;
          v45 = v41->next_input_byte;
          v44 = (unsigned __int8 *)v41->bytes_in_buffer;
        }
        else
        {
          v45 = v41->next_input_byte + 1;
        }
        v84 = v44 - 1;
        v85 = *v45;
        v86 = v45 + 1;
        v87 = (v43 << 8) | v85;
        v88 = v87 - 2;
        if ( v87 >= 3 )
        {
          do
          {
            if ( !v84 )
            {
              if ( !v145->fill_input_buffer(cinfo) )
                return 0;
              v86 = v145->next_input_byte;
              v84 = (unsigned __int8 *)v145->bytes_in_buffer;
            }
            v155 = v88;
            v89 = *v86 >> 4;
            v90 = *v86 & 0xF;
            v91 = cinfo->err;
            v91->msg_code = 83;
            v91->msg_parm.i[0] = v90;
            v152 = v89;
            cinfo->err->msg_parm.i[1] = v89;
            v1 = (_BYTE *)(&dword_0 + 1);
            cinfo->err->emit_message((j_common_ptr)cinfo, 1);
            if ( (unsigned int)v90 >= 4 )
            {
              v92 = cinfo->err;
              v92->msg_code = 32;
              v92->msg_parm.i[0] = v90;
              cinfo->err->error_exit((j_common_ptr)cinfo);
            }
            v93 = cinfo->quant_tbl_ptrs[v90];
            if ( !v93 )
            {
              v93 = jpeg_alloc_quant_table((j_common_ptr)cinfo);
              cinfo->quant_tbl_ptrs[v90] = v93;
            }
            ++v86;
            --v84;
            for ( j = 0; j < 0x40; ++j )
            {
              if ( v152 )
              {
                if ( !v84 )
                {
                  if ( !v145->fill_input_buffer(cinfo) )
                    return 0;
                  v86 = v145->next_input_byte;
                  v84 = (unsigned __int8 *)v145->bytes_in_buffer;
                }
                v95 = *v86;
                if ( --v84 )
                {
                  ++v86;
                }
                else
                {
                  if ( !v145->fill_input_buffer(cinfo) )
                    return 0;
                  v86 = v145->next_input_byte;
                  v84 = (unsigned __int8 *)v145->bytes_in_buffer;
                }
                v96 = *v86 | (unsigned __int16)(v95 << 8);
              }
              else
              {
                if ( !v84 )
                {
                  if ( !v145->fill_input_buffer(cinfo) )
                    return 0;
                  v86 = v145->next_input_byte;
                  v84 = (unsigned __int8 *)v145->bytes_in_buffer;
                }
                v96 = *v86;
              }
              v93->quantval[jpeg_natural_order[j]] = v96;
              ++v86;
              --v84;
            }
            v97 = cinfo->err;
            if ( cinfo->err->trace_level >= 2 )
            {
              for ( k = 8; ; k += 8LL )
              {
                *(__m128i *)v97->msg_parm.i = _mm_unpacklo_epi16(
                                                _mm_loadl_epi64((const __m128i *)&v93->quantval[k - 8]),
                                                (__m128i)0LL);
                *(__m128i *)&v97->msg_parm.s[16] = _mm_unpacklo_epi16(
                                                     _mm_loadl_epi64((const __m128i *)&v93->quantval[k - 4]),
                                                     (__m128i)0LL);
                v97->msg_code = 95;
                v1 = (_BYTE *)(&dword_0 + 2);
                v97->emit_message((j_common_ptr)cinfo, 2);
                if ( k > 0x3F )
                  break;
                v97 = cinfo->err;
              }
            }
            v88 = ((unsigned __int64)(v152 == 0) << 6) + v155 - 129;
          }
          while ( v88 > 0 );
        }
        if ( v88 )
        {
          v99 = cinfo->err;
          v99->msg_code = 12;
          v99->error_exit((j_common_ptr)cinfo);
        }
        v145->next_input_byte = v86;
        v145->bytes_in_buffer = (size_t)v84;
        v2 = cinfo;
        goto LABEL_17;
      case 220:
        v28 = v2->src;
        v29 = (unsigned __int8 *)v28->bytes_in_buffer;
        if ( v29 )
          goto LABEL_43;
        if ( !v28->fill_input_buffer(cinfo) )
          return 0;
        v29 = (unsigned __int8 *)v28->bytes_in_buffer;
LABEL_43:
        v30 = *v28->next_input_byte;
        v31 = v29 - 1;
        if ( v31 )
        {
          v32 = v28->next_input_byte + 1;
        }
        else
        {
          if ( !v28->fill_input_buffer(cinfo) )
            return 0;
          v32 = v28->next_input_byte;
          v31 = (unsigned __int8 *)v28->bytes_in_buffer;
        }
        v69 = (v30 << 8) | *v32;
        v70 = cinfo->err;
        v70->msg_code = 93;
        v70->msg_parm.i[0] = cinfo->unread_marker;
        cinfo->err->msg_parm.i[1] = v69 - 2;
        v1 = (_BYTE *)(&dword_0 + 1);
        cinfo->err->emit_message((j_common_ptr)cinfo, 1);
        v28->next_input_byte = v32 + 1;
        v28->bytes_in_buffer = (size_t)(v31 - 1);
        v2 = cinfo;
        if ( v69 >= 3 )
        {
          v1 = (_BYTE *)(v69 - 2);
          cinfo->src->skip_input_data(cinfo, v69 - 2);
        }
        goto LABEL_17;
      case 221:
        v16 = v2->src;
        v17 = (unsigned __int8 *)v16->bytes_in_buffer;
        if ( v17 )
          goto LABEL_28;
        if ( !v16->fill_input_buffer(v2) )
          return 0;
        v17 = (unsigned __int8 *)v16->bytes_in_buffer;
LABEL_28:
        v18 = *v16->next_input_byte;
        v19 = v17 - 1;
        if ( v19 )
        {
          v20 = v16->next_input_byte + 1;
        }
        else
        {
          if ( !v16->fill_input_buffer(cinfo) )
            return 0;
          v20 = v16->next_input_byte;
          v19 = (unsigned __int8 *)v16->bytes_in_buffer;
        }
        v46 = v19 - 1;
        if ( ((v18 << 8) | *v20) != 4 )
        {
          v47 = cinfo->err;
          v47->msg_code = 12;
          v47->error_exit((j_common_ptr)cinfo);
        }
        if ( v46 )
        {
          v48 = v20 + 1;
        }
        else
        {
          if ( !v16->fill_input_buffer(cinfo) )
            return 0;
          v48 = v16->next_input_byte;
          v46 = (unsigned __int8 *)v16->bytes_in_buffer;
        }
        v100 = *v48;
        v101 = v46 - 1;
        if ( v101 )
        {
          v102 = v48 + 1;
LABEL_165:
          v103 = (v100 << 8) | *v102;
          v2 = cinfo;
          v104 = cinfo->err;
          v104->msg_code = 84;
          v104->msg_parm.i[0] = v103;
          v1 = (_BYTE *)(&dword_0 + 1);
          cinfo->err->emit_message((j_common_ptr)cinfo, 1);
          cinfo->restart_interval = v103;
          v16->next_input_byte = v102 + 1;
          v16->bytes_in_buffer = (size_t)(v101 - 1);
LABEL_17:
          v2->unread_marker = 0;
          continue;
        }
        if ( v16->fill_input_buffer(cinfo) )
        {
          v102 = v16->next_input_byte;
          v101 = (unsigned __int8 *)v16->bytes_in_buffer;
          goto LABEL_165;
        }
        return 0;
      case 224:
      case 225:
      case 226:
      case 227:
      case 228:
      case 229:
      case 230:
      case 231:
      case 232:
      case 233:
      case 234:
      case 235:
      case 236:
      case 237:
      case 238:
      case 239:
        if ( !(*((unsigned __int8 (__fastcall **)(j_decompress_ptr))&v2->marker[-43] + unread_marker - 3))(v2) )
          return 0;
        goto LABEL_17;
      case 254:
        if ( !((unsigned __int8 (__fastcall *)(j_decompress_ptr))v2->marker[1].reset_marker_reader)(v2) )
          return 0;
        goto LABEL_17;
      default:
        v14 = v2->err;
        v2->err->msg_code = 70;
LABEL_22:
        v14->msg_parm.i[0] = unread_marker;
        v2->err->error_exit((j_common_ptr)v2);
        goto LABEL_17;
    }
  }
}


// Address: 0x2133d20 | Name: read_restart_marker
boolean __fastcall read_restart_marker(j_decompress_ptr cinfo)
{
  int unread_marker; // eax
  int next_restart_num; // esi
  jpeg_error_mgr *err; // rax

  unread_marker = cinfo->unread_marker;
  if ( !unread_marker )
  {
    if ( !next_marker(cinfo) )
      return 0;
    unread_marker = cinfo->unread_marker;
  }
  next_restart_num = cinfo->marker->next_restart_num;
  if ( unread_marker == next_restart_num + 208 )
  {
    err = cinfo->err;
    err->msg_code = 100;
    err->msg_parm.i[0] = next_restart_num;
    cinfo->err->emit_message((j_common_ptr)cinfo, 3);
    cinfo->unread_marker = 0;
LABEL_7:
    cinfo->marker->next_restart_num = ((unsigned __int8)cinfo->marker->next_restart_num + 1) & 7;
    return 1;
  }
  if ( ((unsigned __int8 (__fastcall *)(j_decompress_ptr))cinfo->src->resync_to_restart)(cinfo) )
    goto LABEL_7;
  return 0;
}


// Address: 0x2133db0 | Name: skip_variable
boolean __fastcall skip_variable(j_decompress_ptr cinfo)
{
  jpeg_source_mgr *src; // r15
  size_t bytes_in_buffer; // rbp
  __int64 v3; // r14
  size_t v4; // rbp
  const JOCTET *next_input_byte; // rbx
  unsigned __int64 v6; // r13
  jpeg_error_mgr *err; // rax
  boolean v8; // bp

  src = cinfo->src;
  bytes_in_buffer = src->bytes_in_buffer;
  if ( !bytes_in_buffer )
  {
    if ( !src->fill_input_buffer(cinfo) )
      return 0;
    bytes_in_buffer = src->bytes_in_buffer;
  }
  v3 = *src->next_input_byte;
  v4 = bytes_in_buffer - 1;
  if ( v4 )
  {
    next_input_byte = src->next_input_byte + 1;
    goto LABEL_8;
  }
  if ( !src->fill_input_buffer(cinfo) )
    return 0;
  next_input_byte = src->next_input_byte;
  v4 = src->bytes_in_buffer;
LABEL_8:
  v6 = (v3 << 8) | *next_input_byte;
  err = cinfo->err;
  err->msg_code = 93;
  err->msg_parm.i[0] = cinfo->unread_marker;
  cinfo->err->msg_parm.i[1] = v6 - 2;
  cinfo->err->emit_message((j_common_ptr)cinfo, 1);
  src->next_input_byte = next_input_byte + 1;
  src->bytes_in_buffer = v4 - 1;
  v8 = 1;
  if ( v6 >= 3 )
    cinfo->src->skip_input_data(cinfo, v6 - 2);
  return v8;
}


// Address: 0x2133e80 | Name: get_interesting_appn
boolean __fastcall get_interesting_appn(j_decompress_ptr cinfo)
{
  __int64 v1; // rdx
  __int64 v2; // rsi
  jpeg_source_mgr *src; // r13
  size_t bytes_in_buffer; // rbx
  __int64 v5; // r14
  size_t v6; // rbx
  const JOCTET *next_input_byte; // rbp
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // r14
  __int64 v11; // rcx
  bool v12; // cc
  unsigned int v13; // eax
  JOCTET *v14; // rbp
  size_t v15; // rbx
  unsigned __int64 i; // r15
  INT32 v17; // r15
  int unread_marker; // eax
  boolean v19; // bp
  int v20; // edx
  int v21; // esi
  int v22; // r14d
  jpeg_error_mgr *err; // rax
  jpeg_error_mgr *v24; // rcx
  jpeg_error_mgr *v25; // rax
  unsigned int datalen; // [rsp+4h] [rbp-54h]
  unsigned __int64 v28; // [rsp+8h] [rbp-50h]
  JOCTET data[14]; // [rsp+12h] [rbp-46h] BYREF
  unsigned __int64 v30; // [rsp+20h] [rbp-38h]

  v30 = __readfsqword(0x28u);
  src = cinfo->src;
  bytes_in_buffer = src->bytes_in_buffer;
  if ( !bytes_in_buffer )
  {
    if ( !src->fill_input_buffer(cinfo) )
      return 0;
    bytes_in_buffer = src->bytes_in_buffer;
  }
  v5 = *src->next_input_byte;
  v6 = bytes_in_buffer - 1;
  if ( !v6 )
  {
    if ( src->fill_input_buffer(cinfo) )
    {
      next_input_byte = src->next_input_byte;
      v6 = src->bytes_in_buffer;
      goto LABEL_8;
    }
    return 0;
  }
  next_input_byte = src->next_input_byte + 1;
LABEL_8:
  v8 = (v5 << 8) | *next_input_byte;
  v9 = v8 - 2;
  v10 = 0;
  v11 = (unsigned int)(v8 - 2);
  if ( v8 <= 2 )
    v11 = 0;
  v12 = v8 <= 0xF;
  v13 = 14;
  if ( v12 )
    v13 = v11;
  v14 = (JOCTET *)(next_input_byte + 1);
  v15 = v6 - 1;
  datalen = v13;
  if ( v13 )
  {
    v28 = v9;
    v10 = v13;
    for ( i = 0; i < v10; ++i )
    {
      if ( !v15 )
      {
        if ( !((unsigned __int8 (__fastcall *)(j_decompress_ptr, __int64, __int64, __int64))src->fill_input_buffer)(
                cinfo,
                v2,
                v1,
                v11) )
          return 0;
        v14 = (JOCTET *)src->next_input_byte;
        v15 = src->bytes_in_buffer;
      }
      data[i] = *v14++;
      --v15;
    }
    v9 = v28;
  }
  v17 = v9 - v10;
  unread_marker = cinfo->unread_marker;
  if ( unread_marker == 238 )
  {
    if ( datalen >= 0xC && data[0] == 65 && data[1] == 100 && data[2] == 111 && data[3] == 98 && data[4] == 101 )
    {
      v20 = (data[7] << 8) | data[8];
      v21 = (data[9] << 8) | data[10];
      v22 = data[11];
      err = cinfo->err;
      err->msg_parm.i[0] = (data[5] << 8) | data[6];
      err->msg_parm.i[1] = v20;
      err->msg_parm.i[2] = v21;
      err->msg_parm.i[3] = v22;
      err->msg_code = 78;
      err->emit_message((j_common_ptr)cinfo, 1);
      cinfo->saw_Adobe_marker = 1;
      cinfo->Adobe_transform = v22;
    }
    else
    {
      v25 = cinfo->err;
      v25->msg_code = 80;
      v25->msg_parm.i[0] = v17 + datalen;
      cinfo->err->emit_message((j_common_ptr)cinfo, 1);
    }
  }
  else if ( unread_marker == 224 )
  {
    examine_app0(cinfo, data, datalen, v17);
  }
  else
  {
    v24 = cinfo->err;
    v24->msg_code = 70;
    v24->msg_parm.i[0] = unread_marker;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  src->next_input_byte = v14;
  src->bytes_in_buffer = v15;
  v19 = 1;
  if ( v17 > 0 )
    cinfo->src->skip_input_data(cinfo, v17);
  return v19;
}


// Address: 0x21340d0 | Name: jpeg_save_markers
void __fastcall jpeg_save_markers(j_decompress_ptr cinfo, int marker_code, unsigned int length_limit)
{
  jpeg_marker_reader *marker; // r8
  __int64 v4; // rax
  boolean (__fastcall *v5)(j_decompress_ptr); // rdx
  __int64 v6; // rcx
  jpeg_error_mgr *err; // rax

  marker = cinfo->marker;
  v4 = cinfo->mem->max_alloc_chunk - 32;
  if ( v4 >= length_limit )
    LODWORD(v4) = length_limit;
  if ( !(_DWORD)v4 )
  {
    v5 = skip_variable;
    if ( marker_code == 238 )
      v5 = get_interesting_appn;
    if ( marker_code == 224 )
      v5 = get_interesting_appn;
    v6 = 0;
    if ( marker_code != 254 )
      goto LABEL_18;
LABEL_12:
    marker[1].reset_marker_reader = (void (*)(j_decompress_ptr))v5;
    LODWORD(marker[4].read_restart_marker) = v6;
    return;
  }
  if ( marker_code == 224 && (unsigned int)v4 < 0xE )
  {
    v5 = save_marker;
    LODWORD(v6) = 14;
LABEL_19:
    *((_QWORD *)&marker[-43] + marker_code - 3) = v5;
    *((_DWORD *)&marker[-17] + marker_code - 9) = v6;
    return;
  }
  v6 = 12;
  if ( (unsigned int)v4 >= 0xC )
    v6 = (unsigned int)v4;
  if ( marker_code != 238 )
    v6 = (unsigned int)v4;
  v5 = save_marker;
  if ( marker_code == 254 )
    goto LABEL_12;
LABEL_18:
  if ( (marker_code & 0xFFFFFFF0) == 0xE0 )
    goto LABEL_19;
  err = cinfo->err;
  err->msg_code = 70;
  err->msg_parm.i[0] = marker_code;
  ((void (__fastcall *)(j_decompress_ptr, int, boolean (__fastcall *)(j_decompress_ptr), __int64, jpeg_marker_reader *))cinfo->err->error_exit)(
    cinfo,
    marker_code,
    v5,
    v6,
    marker);
}


// Address: 0x21341a0 | Name: save_marker
boolean __fastcall save_marker(j_decompress_ptr cinfo)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rsi
  jpeg_marker_reader *marker; // r9
  int (*read_markers)(j_decompress_ptr); // rax
  jpeg_source_mgr *src; // rbx
  const JOCTET *next_input_byte; // r14
  size_t bytes_in_buffer; // r8
  j_decompress_ptr v9; // rcx
  unsigned int read_restart_marker; // r15d
  __int64 v11; // r12
  JOCTET *v12; // r13
  j_decompress_ptr v13; // rbp
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rsi
  __int64 v20; // rdi
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 v24; // xmm1
  __int64 v25; // rdi
  __int64 v26; // rsi
  __int64 v27; // rdx
  __int64 v28; // rbp
  __int128 v29; // xmm1
  unsigned int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r15
  bool v33; // zf
  _QWORD *p_next; // rcx
  jpeg_saved_marker_ptr *p_marker_list; // rax
  __int64 v36; // rbx
  size_t v37; // r8
  j_decompress_ptr v38; // rcx
  const JOCTET *v39; // r14
  __int64 v40; // rax
  unsigned __int64 v41; // rax
  unsigned int v42; // ebp
  j_decompress_ptr v43; // rbx
  __int64 unread_marker; // rax
  jpeg_marker_parser_method *p_read_restart_marker; // rax
  size_t v46; // r15
  __int64 v47; // rax
  boolean v48; // bl
  int v49; // eax
  size_t v50; // r15
  jpeg_decompress_struct *v51; // rdi
  __int64 v52; // rbp
  int v53; // edx
  int v54; // esi
  int v55; // ebx
  jpeg_error_mgr *err; // rax
  jpeg_error_mgr *v57; // rcx
  j_decompress_ptr v58; // rdi
  jpeg_error_mgr *v59; // rax
  INT32 remaining; // [rsp+0h] [rbp-58h]
  jpeg_source_mgr *v62; // [rsp+8h] [rbp-50h]
  jpeg_marker_reader *v63; // [rsp+10h] [rbp-48h]
  __int64 v64; // [rsp+18h] [rbp-40h]

  marker = cinfo->marker;
  read_markers = marker[6].read_markers;
  src = cinfo->src;
  next_input_byte = src->next_input_byte;
  bytes_in_buffer = src->bytes_in_buffer;
  v62 = src;
  v63 = marker;
  if ( !read_markers )
  {
    if ( !bytes_in_buffer )
    {
      if ( !src->fill_input_buffer(cinfo) )
        return 0;
      next_input_byte = src->next_input_byte;
      bytes_in_buffer = src->bytes_in_buffer;
      marker = v63;
    }
    v36 = *next_input_byte;
    v37 = bytes_in_buffer - 1;
    if ( v37 )
    {
      v38 = cinfo;
      v39 = next_input_byte + 1;
LABEL_44:
      bytes_in_buffer = v37 - 1;
      v40 = *v39;
      next_input_byte = v39 + 1;
      v41 = (v36 << 8) | v40;
      v42 = v41 - 2;
      remaining = v41 - 2;
      if ( v41 < 2 )
      {
        LODWORD(v11) = 0;
        v12 = 0;
        src = v62;
        v13 = v38;
        goto LABEL_52;
      }
      v43 = v38;
      unread_marker = v38->unread_marker;
      v33 = unread_marker == 254;
      p_read_restart_marker = (jpeg_marker_parser_method *)((char *)&marker[-17] + 4 * unread_marker - 36);
      if ( v33 )
        p_read_restart_marker = &marker[4].read_restart_marker;
      v11 = *(unsigned int *)p_read_restart_marker;
      if ( (unsigned int)v11 > v42 )
        v11 = v42;
      v46 = bytes_in_buffer;
      v47 = (__int64)v38->mem->alloc_large((j_common_ptr_0)v38, 1, v11 + 32);
      marker = v63;
      bytes_in_buffer = v46;
      *(_QWORD *)v47 = 0;
      v9 = v43;
      *(_BYTE *)(v47 + 8) = v43->unread_marker;
      *(_DWORD *)(v47 + 12) = v42;
      *(_DWORD *)(v47 + 16) = v11;
      v12 = (JOCTET *)(v47 + 32);
      *(_QWORD *)(v47 + 24) = v47 + 32;
      v64 = v47;
      v63[6].read_markers = (int (*)(j_decompress_ptr))v47;
      LODWORD(v63[6].read_restart_marker) = 0;
      read_restart_marker = 0;
      src = v62;
      goto LABEL_3;
    }
    if ( ((unsigned __int8 (__fastcall *)(j_decompress_ptr, __int64, __int64, __int64, _QWORD, jpeg_marker_reader *))v62->fill_input_buffer)(
           cinfo,
           v3,
           v1,
           v2,
           0,
           marker) )
    {
      v38 = cinfo;
      v39 = v62->next_input_byte;
      v37 = v62->bytes_in_buffer;
      marker = v63;
      goto LABEL_44;
    }
    return 0;
  }
  v9 = cinfo;
  read_restart_marker = (unsigned int)marker[6].read_restart_marker;
  LODWORD(v11) = *((_DWORD *)read_markers + 4);
  v64 = (__int64)marker[6].read_markers;
  v12 = (JOCTET *)(*((_QWORD *)read_markers + 3) + read_restart_marker);
  remaining = 0;
LABEL_3:
  v13 = v9;
  while ( read_restart_marker < (unsigned int)v11 )
  {
    src->next_input_byte = next_input_byte;
    src->bytes_in_buffer = bytes_in_buffer;
    LODWORD(marker[6].read_restart_marker) = read_restart_marker;
    if ( !bytes_in_buffer )
    {
      if ( !src->fill_input_buffer(v13) )
        return 0;
      next_input_byte = src->next_input_byte;
      bytes_in_buffer = src->bytes_in_buffer;
      marker = v63;
    }
    if ( read_restart_marker < (unsigned int)v11 && bytes_in_buffer )
    {
      v14 = ~(unsigned __int64)((unsigned int)v11 + ~read_restart_marker);
      if ( -(__int64)bytes_in_buffer > v14 )
        v14 = -(__int64)bytes_in_buffer;
      v15 = -(__int64)v14;
      if ( v15 < 0x20 )
        goto LABEL_27;
      v16 = ~(unsigned __int64)((unsigned int)v11 + ~read_restart_marker);
      if ( -(__int64)bytes_in_buffer > v16 )
        v16 = -(__int64)bytes_in_buffer;
      if ( v12 < &next_input_byte[-v16] && next_input_byte < &v12[-v16] )
      {
LABEL_27:
        v30 = read_restart_marker;
        v31 = 0;
        do
        {
          v12[v31] = next_input_byte[v31];
          v32 = v31 + 1;
          if ( v30 + (unsigned int)v31 + 1 >= (unsigned int)v11 )
            break;
          v33 = bytes_in_buffer - 1 == v31++;
        }
        while ( !v33 );
        bytes_in_buffer -= v32;
        next_input_byte += v32;
        v12 += v32;
        read_restart_marker = v30 + v32;
        src = v62;
      }
      else
      {
        v17 = v15 & 0x1FFFFFFE0LL;
        v18 = ((unsigned __int8)(((v15 & 0x1FFFFFFE0LL) - 32) >> 5) + 1) & 3;
        if ( (v15 & 0x1FFFFFFE0LL) - 32 >= 0x60 )
        {
          v20 = v18 - ((((v15 & 0x1FFFFFFE0LL) - 32) >> 5) + 1);
          v19 = 0;
          do
          {
            v21 = *(_OWORD *)&next_input_byte[v19 + 16];
            *(_OWORD *)&v12[v19] = *(_OWORD *)&next_input_byte[v19];
            *(_OWORD *)&v12[v19 + 16] = v21;
            v22 = *(_OWORD *)&next_input_byte[v19 + 48];
            *(_OWORD *)&v12[v19 + 32] = *(_OWORD *)&next_input_byte[v19 + 32];
            *(_OWORD *)&v12[v19 + 48] = v22;
            v23 = *(_OWORD *)&next_input_byte[v19 + 80];
            *(_OWORD *)&v12[v19 + 64] = *(_OWORD *)&next_input_byte[v19 + 64];
            *(_OWORD *)&v12[v19 + 80] = v23;
            v24 = *(_OWORD *)&next_input_byte[v19 + 112];
            *(_OWORD *)&v12[v19 + 96] = *(_OWORD *)&next_input_byte[v19 + 96];
            *(_OWORD *)&v12[v19 + 112] = v24;
            v19 += 128;
            v20 += 4;
          }
          while ( v20 );
          if ( (((unsigned __int8)(((v15 & 0x1FFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
            goto LABEL_26;
LABEL_24:
          v25 = (__int64)&v12[v19 + 16];
          v26 = (__int64)&next_input_byte[v19 + 16];
          v27 = 32 * v18;
          v28 = 0;
          do
          {
            v29 = *(_OWORD *)(v26 + v28);
            *(_OWORD *)(v25 + v28 - 16) = *(_OWORD *)(v26 + v28 - 16);
            *(_OWORD *)(v25 + v28) = v29;
            v28 += 32;
          }
          while ( v27 != v28 );
          goto LABEL_26;
        }
        v19 = 0;
        if ( (((unsigned __int8)(((v15 & 0x1FFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
          goto LABEL_24;
LABEL_26:
        bytes_in_buffer -= v17;
        next_input_byte += v17;
        v12 += v17;
        read_restart_marker += v17;
        v13 = cinfo;
        if ( v17 != v15 )
          goto LABEL_27;
      }
    }
  }
  if ( v64 )
  {
    p_next = &v13->marker_list->next;
    if ( p_next )
    {
      do
      {
        p_marker_list = (jpeg_saved_marker_ptr *)p_next;
        p_next = (_QWORD *)*p_next;
      }
      while ( p_next );
    }
    else
    {
      p_marker_list = &v13->marker_list;
    }
    *p_marker_list = (jpeg_saved_marker_ptr)v64;
    v12 = *(JOCTET **)(v64 + 24);
    remaining = (unsigned int)(*(_DWORD *)(v64 + 12) - v11);
  }
LABEL_52:
  marker[6].read_markers = 0;
  v49 = v13->unread_marker;
  v50 = bytes_in_buffer;
  if ( v49 == 238 )
  {
    if ( (unsigned int)v11 >= 0xC && *v12 == 65 && v12[1] == 100 && v12[2] == 111 && v12[3] == 98 && v12[4] == 101 )
    {
      v53 = (v12[7] << 8) | v12[8];
      v54 = (v12[9] << 8) | v12[10];
      v55 = v12[11];
      err = v13->err;
      err->msg_parm.i[0] = (v12[5] << 8) | v12[6];
      err->msg_parm.i[1] = v53;
      err->msg_parm.i[2] = v54;
      err->msg_parm.i[3] = v55;
      err->msg_code = 78;
      err->emit_message((j_common_ptr)v13, 1);
      v13->saw_Adobe_marker = 1;
      v13->Adobe_transform = v55;
      src = v62;
      v52 = remaining;
      goto LABEL_65;
    }
    v59 = v13->err;
    v59->msg_code = 80;
    v58 = v13;
    v52 = remaining;
    v59->msg_parm.i[0] = remaining + v11;
LABEL_64:
    v58->err->emit_message((j_common_ptr)v58, 1);
    goto LABEL_65;
  }
  if ( v49 != 224 )
  {
    v57 = v13->err;
    v57->msg_code = 93;
    v57->msg_parm.i[0] = v49;
    v58 = v13;
    v52 = remaining;
    v58->err->msg_parm.i[1] = remaining + v11;
    goto LABEL_64;
  }
  v51 = v13;
  v52 = remaining;
  examine_app0(v51, v12, v11, remaining);
LABEL_65:
  src->next_input_byte = next_input_byte;
  src->bytes_in_buffer = v50;
  v48 = 1;
  if ( v52 > 0 )
    cinfo->src->skip_input_data(cinfo, v52);
  return v48;
}


// Address: 0x21346e0 | Name: jpeg_set_marker_processor
void __fastcall jpeg_set_marker_processor(j_decompress_ptr cinfo, int marker_code, jpeg_marker_parser_method routine)
{
  jpeg_marker_reader *marker; // rax
  jpeg_error_mgr *err; // rax

  marker = cinfo->marker;
  if ( marker_code == 254 )
  {
    marker[1].reset_marker_reader = (void (*)(j_decompress_ptr))routine;
  }
  else if ( (marker_code & 0xFFFFFFF0) == 0xE0 )
  {
    *((_QWORD *)&marker[-43] + marker_code - 3) = routine;
  }
  else
  {
    err = cinfo->err;
    err->msg_code = 70;
    err->msg_parm.i[0] = marker_code;
    ((void (__fastcall *)(j_decompress_ptr, int, jpeg_marker_parser_method))cinfo->err->error_exit)(
      cinfo,
      marker_code,
      routine);
  }
}


// Address: 0x2134720 | Name: get_sof
boolean __fastcall get_sof(j_decompress_ptr cinfo, boolean is_prog, boolean is_arith)
{
  jpeg_source_mgr *src; // r15
  const JOCTET *next_input_byte; // r12
  size_t bytes_in_buffer; // r13
  __int64 v6; // rbp
  size_t v7; // r13
  const JOCTET *v8; // r12
  __int64 v9; // rbx
  size_t v10; // r13
  const JOCTET *v11; // r12
  size_t v12; // r13
  const JOCTET *v13; // r12
  int image_height; // eax
  size_t v15; // r13
  const JOCTET *v16; // r12
  size_t v17; // r13
  const JOCTET *v18; // r12
  int image_width; // eax
  size_t v20; // r13
  const JOCTET *v21; // r12
  size_t v22; // r13
  const JOCTET *v23; // r12
  __int64 v24; // rbx
  jpeg_error_mgr *err; // rax
  jpeg_error_mgr *v26; // rax
  __int64 v27; // rbx
  int num_components; // eax
  jpeg_error_mgr *v29; // rax
  jpeg_error_mgr *v30; // rax
  jpeg_component_info *comp_info; // rbx
  const JOCTET *v32; // r12
  size_t v33; // r13
  int *p_quant_tbl_no; // rbx
  int v35; // ebp
  size_t v36; // r13
  const JOCTET *v37; // r12
  int v38; // eax
  size_t v39; // r13
  const JOCTET *v40; // r12
  jpeg_error_mgr *v41; // rax

  src = cinfo->src;
  next_input_byte = src->next_input_byte;
  bytes_in_buffer = src->bytes_in_buffer;
  cinfo->progressive_mode = is_prog;
  cinfo->arith_code = is_arith;
  if ( !bytes_in_buffer )
  {
    if ( !src->fill_input_buffer(cinfo) )
      return 0;
    next_input_byte = src->next_input_byte;
    bytes_in_buffer = src->bytes_in_buffer;
  }
  v6 = *next_input_byte;
  v7 = bytes_in_buffer - 1;
  if ( v7 )
  {
    v8 = next_input_byte + 1;
  }
  else
  {
    if ( !src->fill_input_buffer(cinfo) )
      return 0;
    v8 = src->next_input_byte;
    v7 = src->bytes_in_buffer;
  }
  v9 = *v8;
  v10 = v7 - 1;
  if ( v10 )
  {
    v11 = v8 + 1;
  }
  else
  {
    if ( !src->fill_input_buffer(cinfo) )
      return 0;
    v11 = src->next_input_byte;
    v10 = src->bytes_in_buffer;
  }
  cinfo->data_precision = *v11;
  v12 = v10 - 1;
  if ( v12 )
  {
    v13 = v11 + 1;
  }
  else
  {
    if ( !src->fill_input_buffer(cinfo) )
      return 0;
    v13 = src->next_input_byte;
    v12 = src->bytes_in_buffer;
  }
  image_height = *v13 << 8;
  cinfo->image_height = image_height;
  v15 = v12 - 1;
  if ( v15 )
  {
    v16 = v13 + 1;
  }
  else
  {
    if ( !src->fill_input_buffer(cinfo) )
      return 0;
    v16 = src->next_input_byte;
    v15 = src->bytes_in_buffer;
    image_height = cinfo->image_height;
  }
  cinfo->image_height = image_height + *v16;
  v17 = v15 - 1;
  if ( v17 )
  {
    v18 = v16 + 1;
  }
  else
  {
    if ( !src->fill_input_buffer(cinfo) )
      return 0;
    v18 = src->next_input_byte;
    v17 = src->bytes_in_buffer;
  }
  image_width = *v18 << 8;
  cinfo->image_width = image_width;
  v20 = v17 - 1;
  if ( v20 )
  {
    v21 = v18 + 1;
  }
  else
  {
    if ( !src->fill_input_buffer(cinfo) )
      return 0;
    v21 = src->next_input_byte;
    v20 = src->bytes_in_buffer;
    image_width = cinfo->image_width;
  }
  cinfo->image_width = image_width + *v21;
  v22 = v20 - 1;
  if ( !v22 )
  {
    if ( src->fill_input_buffer(cinfo) )
    {
      v23 = src->next_input_byte;
      v22 = src->bytes_in_buffer;
      goto LABEL_32;
    }
    return 0;
  }
  v23 = v21 + 1;
LABEL_32:
  v24 = (v6 << 8) | v9;
  cinfo->num_components = *v23;
  err = cinfo->err;
  err->msg_parm.i[0] = cinfo->unread_marker;
  err->msg_parm.i[1] = cinfo->image_width;
  err->msg_parm.i[2] = cinfo->image_height;
  err->msg_parm.i[3] = cinfo->num_components;
  err->msg_code = 102;
  err->emit_message((j_common_ptr)cinfo, 1);
  if ( cinfo->marker->saw_SOF )
  {
    v26 = cinfo->err;
    v26->msg_code = 60;
    v26->error_exit((j_common_ptr)cinfo);
  }
  v27 = v24 - 8;
  if ( !cinfo->image_height || !cinfo->image_width || (num_components = cinfo->num_components, num_components <= 0) )
  {
    v29 = cinfo->err;
    v29->msg_code = 33;
    v29->error_exit((j_common_ptr)cinfo);
    num_components = cinfo->num_components;
  }
  if ( v27 != 3 * num_components )
  {
    v30 = cinfo->err;
    v30->msg_code = 12;
    v30->error_exit((j_common_ptr)cinfo);
  }
  comp_info = cinfo->comp_info;
  if ( !comp_info )
  {
    comp_info = (jpeg_component_info *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 96LL * cinfo->num_components);
    cinfo->comp_info = comp_info;
  }
  v32 = v23 + 1;
  v33 = v22 - 1;
  if ( cinfo->num_components > 0 )
  {
    p_quant_tbl_no = &comp_info->quant_tbl_no;
    v35 = 0;
    do
    {
      *(p_quant_tbl_no - 3) = v35;
      if ( !v33 )
      {
        if ( !src->fill_input_buffer(cinfo) )
          return 0;
        v32 = src->next_input_byte;
        v33 = src->bytes_in_buffer;
      }
      *(p_quant_tbl_no - 4) = *v32;
      v36 = v33 - 1;
      if ( v36 )
      {
        v37 = v32 + 1;
      }
      else
      {
        if ( !src->fill_input_buffer(cinfo) )
          return 0;
        v37 = src->next_input_byte;
        v36 = src->bytes_in_buffer;
      }
      v38 = *v37 & 0xF;
      *(p_quant_tbl_no - 2) = *v37 >> 4;
      *(p_quant_tbl_no - 1) = v38;
      v39 = v36 - 1;
      if ( v39 )
      {
        v40 = v37 + 1;
      }
      else
      {
        if ( !src->fill_input_buffer(cinfo) )
          return 0;
        v40 = src->next_input_byte;
        v39 = src->bytes_in_buffer;
      }
      *p_quant_tbl_no = *v40;
      v41 = cinfo->err;
      v41->msg_parm.i[0] = *(p_quant_tbl_no - 4);
      v41->msg_parm.i[1] = *(p_quant_tbl_no - 2);
      v41->msg_parm.i[2] = *(p_quant_tbl_no - 1);
      v41->msg_parm.i[3] = *p_quant_tbl_no;
      v41->msg_code = 103;
      v41->emit_message((j_common_ptr)cinfo, 1);
      ++v35;
      v32 = v40 + 1;
      v33 = v39 - 1;
      p_quant_tbl_no += 24;
    }
    while ( v35 < cinfo->num_components );
  }
  cinfo->marker->saw_SOF = 1;
  src->next_input_byte = v32;
  src->bytes_in_buffer = v33;
  return 1;
}


// Address: 0x2134aa0 | Name: examine_app0
void __fastcall examine_app0(j_decompress_ptr cinfo, JOCTET *data, unsigned int datalen, INT32 remaining)
{
  INT32 v6; // rbx
  int v7; // edi
  JOCTET JFIF_minor_version; // cl
  JOCTET density_unit; // r8
  UINT16 X_density; // dx
  UINT16 Y_density; // si
  int JFIF_major_version; // edi
  jpeg_error_mgr *err; // rax
  JOCTET v14; // al
  jpeg_error_mgr *v15; // rax
  jpeg_error_mgr *v16; // rax
  JOCTET v17; // cl
  JOCTET v18; // al
  jpeg_error_mgr *v19; // rax
  jpeg_error_mgr *v20; // rax

  v6 = remaining + datalen;
  if ( datalen < 0xE )
  {
    if ( datalen < 6 || *data != 74 )
      goto LABEL_15;
    goto LABEL_11;
  }
  if ( *data != 74 )
    goto LABEL_15;
  if ( data[1] != 70 || data[2] != 73 || data[3] != 70 || data[4] )
  {
LABEL_11:
    if ( data[1] == 70 && data[2] == 88 && data[3] == 88 && !data[4] )
    {
      v14 = data[5];
      switch ( v14 )
      {
        case 0x13u:
          err = cinfo->err;
          cinfo->err->msg_code = 112;
          break;
        case 0x11u:
          err = cinfo->err;
          cinfo->err->msg_code = 111;
          break;
        case 0x10u:
          err = cinfo->err;
          cinfo->err->msg_code = 110;
          break;
        default:
          v20 = cinfo->err;
          v20->msg_code = 91;
          v20->msg_parm.i[0] = data[5];
          cinfo->err->msg_parm.i[1] = v6;
          goto LABEL_17;
      }
LABEL_16:
      err->msg_parm.i[0] = v6;
LABEL_17:
      cinfo->err->emit_message((j_common_ptr)cinfo, 1);
      return;
    }
LABEL_15:
    err = cinfo->err;
    cinfo->err->msg_code = 79;
    goto LABEL_16;
  }
  cinfo->saw_JFIF_marker = 1;
  v7 = data[5];
  cinfo->JFIF_major_version = v7;
  JFIF_minor_version = data[6];
  cinfo->JFIF_minor_version = JFIF_minor_version;
  density_unit = data[7];
  cinfo->density_unit = density_unit;
  X_density = __ROL2__(*((_WORD *)data + 4), 8);
  cinfo->X_density = X_density;
  Y_density = __ROL2__(*((_WORD *)data + 5), 8);
  cinfo->Y_density = Y_density;
  if ( v7 == 1 )
  {
    JFIF_major_version = 1;
  }
  else
  {
    v15 = cinfo->err;
    v15->msg_code = 122;
    v15->msg_parm.i[0] = v7;
    cinfo->err->msg_parm.i[1] = cinfo->JFIF_minor_version;
    cinfo->err->emit_message((j_common_ptr)cinfo, -1);
    JFIF_major_version = cinfo->JFIF_major_version;
    JFIF_minor_version = cinfo->JFIF_minor_version;
    density_unit = cinfo->density_unit;
    X_density = cinfo->X_density;
    Y_density = cinfo->Y_density;
  }
  v16 = cinfo->err;
  v16->msg_parm.i[0] = JFIF_major_version;
  v16->msg_parm.i[1] = JFIF_minor_version;
  v16->msg_parm.i[2] = X_density;
  v16->msg_parm.i[3] = Y_density;
  v16->msg_parm.i[4] = density_unit;
  v16->msg_code = 89;
  v16->emit_message((j_common_ptr)cinfo, 1);
  v17 = data[12];
  v18 = data[13];
  if ( *((_WORD *)data + 6) )
  {
    v19 = cinfo->err;
    v19->msg_code = 92;
    v19->msg_parm.i[0] = data[12];
    cinfo->err->msg_parm.i[1] = data[13];
    cinfo->err->emit_message((j_common_ptr)cinfo, 1);
    v17 = data[12];
    v18 = data[13];
  }
  v6 -= 14LL;
  if ( v6 != 3 * v17 * (unsigned __int64)v18 )
  {
    err = cinfo->err;
    cinfo->err->msg_code = 90;
    goto LABEL_16;
  }
}


