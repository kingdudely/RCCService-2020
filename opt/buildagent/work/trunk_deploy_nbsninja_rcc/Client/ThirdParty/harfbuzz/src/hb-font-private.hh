// Address: 0x26d6a20 | Name: _ZN9hb_font_t35subtract_glyph_origin_for_directionEj14hb_direction_tPiS1_
void __fastcall hb_font_t::subtract_glyph_origin_for_direction(
        hb_font_t *this,
        hb_codepoint_t glyph,
        hb_direction_t direction,
        hb_position_t *x,
        hb_position_t *y)
{
  hb_font_funcs_t *klass; // rax
  int v8; // ebp
  int v9; // eax
  int y_scale; // ecx
  int v11; // ebp
  int v12; // eax
  int v13; // ecx
  int v14; // [rsp+8h] [rbp-60h] BYREF
  int v15; // [rsp+Ch] [rbp-5Ch] BYREF
  __int128 v16; // [rsp+10h] [rbp-58h] BYREF
  __int128 v17; // [rsp+20h] [rbp-48h]
  __int128 v18; // [rsp+30h] [rbp-38h]

  v14 = 0;
  v15 = 0;
  klass = this->klass;
  if ( (direction & 0xFFFFFFFE) == 4 )
  {
    if ( !klass->get.f.glyph_h_origin(this, this->user_data, glyph, &v15, &v14, klass->user_data.glyph_h_origin) )
    {
      v14 = 0;
      v15 = 0;
      if ( this->klass->get.f.glyph_v_origin(
             this,
             this->user_data,
             glyph,
             &v15,
             &v14,
             this->klass->user_data.glyph_v_origin) )
      {
        v8 = this->klass->get.f.glyph_h_advance(this, this->user_data, glyph, this->klass->user_data.glyph_h_advance)
           / 2;
        v18 = 0;
        v17 = 0;
        v16 = 0;
        if ( this->klass->get.f.font_h_extents(
               this,
               this->user_data,
               (hb_font_extents_t *)&v16,
               this->klass->user_data.font_h_extents) )
        {
          v9 = v16;
        }
        else
        {
          y_scale = this->y_scale;
          v9 = (int)((double)y_scale * 0.8);
          LODWORD(v16) = v9;
          *(_QWORD *)((char *)&v16 + 4) = (unsigned int)(v9 - y_scale);
        }
        v15 -= v8;
        v14 -= v9;
      }
    }
  }
  else if ( !klass->get.f.glyph_v_origin(this, this->user_data, glyph, &v15, &v14, klass->user_data.glyph_v_origin) )
  {
    v14 = 0;
    v15 = 0;
    if ( this->klass->get.f.glyph_h_origin(
           this,
           this->user_data,
           glyph,
           &v15,
           &v14,
           this->klass->user_data.glyph_h_origin) )
    {
      v11 = this->klass->get.f.glyph_h_advance(this, this->user_data, glyph, this->klass->user_data.glyph_h_advance) / 2;
      v18 = 0;
      v17 = 0;
      v16 = 0;
      if ( this->klass->get.f.font_h_extents(
             this,
             this->user_data,
             (hb_font_extents_t *)&v16,
             this->klass->user_data.font_h_extents) )
      {
        v12 = v16;
      }
      else
      {
        v13 = this->y_scale;
        v12 = (int)((double)v13 * 0.8);
        LODWORD(v16) = v12;
        *(_QWORD *)((char *)&v16 + 4) = (unsigned int)(v12 - v13);
      }
      v15 += v11;
      v14 += v12;
    }
  }
  *x -= v15;
  *y -= v14;
}


// Address: 0x26d6c80 | Name: _ZN9hb_font_t17glyph_from_stringEPKciPj
hb_bool_t __fastcall hb_font_t::glyph_from_string(hb_font_t *this, const char *s, int len, hb_codepoint_t *glyph)
{
  int v5; // ebx
  size_t v7; // rcx
  hb_bool_t v8; // eax
  hb_bool_t v9; // ecx
  __int64 v10; // rbp
  int *v11; // rbp
  hb_codepoint_t v12; // eax
  const char *v13; // rsi
  __int64 v14; // r14
  const char *v15; // r12
  unsigned int v16; // ebx
  __int64 v17; // r14
  hb_codepoint_t v18; // eax
  hb_bool_t v20; // eax
  char *endptr; // [rsp+8h] [rbp-80h] BYREF
  char nptr[64]; // [rsp+10h] [rbp-78h] BYREF
  unsigned __int64 v23; // [rsp+50h] [rbp-38h]

  v5 = len;
  v23 = __readfsqword(0x28u);
  *glyph = 0;
  v7 = (unsigned int)len;
  if ( len == -1 )
    v7 = strlen(s);
  v8 = this->klass->get.f.glyph_from_name(this, this->user_data, s, v7, glyph, this->klass->user_data.glyph_from_name);
  v9 = 1;
  if ( !v8 )
  {
    if ( v5 == -1 )
      v5 = strlen(s);
    v10 = 63;
    if ( (unsigned int)v5 < 0x3F )
      v10 = (unsigned int)v5;
    __strncpy_chk(nptr, s, v10, 64);
    nptr[v10] = 0;
    v11 = __errno_location();
    *v11 = 0;
    v12 = strtoul(nptr, &endptr, 10);
    if ( !*v11 && !*endptr )
      goto LABEL_23;
    if ( v5 < 4 )
      return 0;
    if ( !strncmp(s, "gid", 3u) )
    {
      v13 = s + 3;
      v14 = 63;
      if ( (unsigned int)(v5 - 3) < 0x3F )
        v14 = (unsigned int)(v5 - 3);
      __strncpy_chk(nptr, v13, v14, 64);
      nptr[v14] = 0;
      *v11 = 0;
      v12 = strtoul(nptr, &endptr, 10);
      if ( !*v11 && !*endptr )
      {
LABEL_23:
        *glyph = v12;
        return 1;
      }
    }
    if ( strncmp(s, "uni", 3u) )
      return 0;
    v15 = s + 3;
    v16 = v5 - 3;
    v17 = 63;
    if ( v16 < 0x3F )
      v17 = v16;
    __strncpy_chk(nptr, v15, v17, 64);
    nptr[v17] = 0;
    *v11 = 0;
    v18 = strtoul(nptr, &endptr, 16);
    if ( *v11 )
      return 0;
    if ( *endptr )
      return 0;
    *glyph = 0;
    v20 = this->klass->get.f.nominal_glyph(this, this->user_data, v18, glyph, this->klass->user_data.nominal_glyph);
    v9 = 1;
    if ( !v20 )
      return 0;
  }
  return v9;
}


// Address: 0x26db2c0 | Name: _ZN9hb_font_t23subtract_glyph_h_originEjPiS0_
void __fastcall hb_font_t::subtract_glyph_h_origin(
        hb_font_t *this,
        hb_codepoint_t glyph,
        hb_position_t *x,
        hb_position_t *y)
{
  int v6; // ebp
  int v7; // eax
  int y_scale; // ecx
  int v9; // [rsp+8h] [rbp-60h] BYREF
  int v10; // [rsp+Ch] [rbp-5Ch] BYREF
  _OWORD v11[5]; // [rsp+10h] [rbp-58h] BYREF

  v9 = 0;
  v10 = 0;
  if ( !this->klass->get.f.glyph_h_origin(
          this,
          this->user_data,
          glyph,
          &v10,
          &v9,
          this->klass->user_data.glyph_h_origin) )
  {
    v9 = 0;
    v10 = 0;
    if ( this->klass->get.f.glyph_v_origin(
           this,
           this->user_data,
           glyph,
           &v10,
           &v9,
           this->klass->user_data.glyph_v_origin) )
    {
      v6 = this->klass->get.f.glyph_h_advance(this, this->user_data, glyph, this->klass->user_data.glyph_h_advance) / 2;
      memset(v11, 0, 48);
      if ( this->klass->get.f.font_h_extents(
             this,
             this->user_data,
             (hb_font_extents_t *)v11,
             this->klass->user_data.font_h_extents) )
      {
        v7 = v11[0];
      }
      else
      {
        y_scale = this->y_scale;
        v7 = (int)((double)y_scale * 0.8);
        LODWORD(v11[0]) = v7;
        *(_QWORD *)((char *)v11 + 4) = (unsigned int)(v7 - y_scale);
      }
      v10 -= v6;
      v9 -= v7;
    }
  }
  *x -= v10;
  *y -= v9;
}


// Address: 0x26db410 | Name: _ZN9hb_font_t23subtract_glyph_v_originEjPiS0_
void __fastcall hb_font_t::subtract_glyph_v_origin(
        hb_font_t *this,
        hb_codepoint_t glyph,
        hb_position_t *x,
        hb_position_t *y)
{
  int v6; // ebp
  int v7; // eax
  int y_scale; // ecx
  int v9; // [rsp+8h] [rbp-60h] BYREF
  int v10; // [rsp+Ch] [rbp-5Ch] BYREF
  _OWORD v11[5]; // [rsp+10h] [rbp-58h] BYREF

  v9 = 0;
  v10 = 0;
  if ( !this->klass->get.f.glyph_v_origin(
          this,
          this->user_data,
          glyph,
          &v10,
          &v9,
          this->klass->user_data.glyph_v_origin) )
  {
    v9 = 0;
    v10 = 0;
    if ( this->klass->get.f.glyph_h_origin(
           this,
           this->user_data,
           glyph,
           &v10,
           &v9,
           this->klass->user_data.glyph_h_origin) )
    {
      v6 = this->klass->get.f.glyph_h_advance(this, this->user_data, glyph, this->klass->user_data.glyph_h_advance) / 2;
      memset(v11, 0, 48);
      if ( this->klass->get.f.font_h_extents(
             this,
             this->user_data,
             (hb_font_extents_t *)v11,
             this->klass->user_data.font_h_extents) )
      {
        v7 = v11[0];
      }
      else
      {
        y_scale = this->y_scale;
        v7 = (int)((double)y_scale * 0.8);
        LODWORD(v11[0]) = v7;
        *(_QWORD *)((char *)v11 + 4) = (unsigned int)(v7 - y_scale);
      }
      v10 += v6;
      v9 += v7;
    }
  }
  *x -= v10;
  *y -= v9;
}


// Address: 0x26db560 | Name: _ZN9hb_font_t18add_glyph_h_originEjPiS0_
void __fastcall hb_font_t::add_glyph_h_origin(
        hb_font_t *this,
        hb_codepoint_t glyph,
        hb_position_t *x,
        hb_position_t *y)
{
  int v6; // ebp
  int v7; // eax
  int y_scale; // ecx
  int v9; // [rsp+8h] [rbp-60h] BYREF
  int v10; // [rsp+Ch] [rbp-5Ch] BYREF
  _OWORD v11[5]; // [rsp+10h] [rbp-58h] BYREF

  v9 = 0;
  v10 = 0;
  if ( !this->klass->get.f.glyph_h_origin(
          this,
          this->user_data,
          glyph,
          &v10,
          &v9,
          this->klass->user_data.glyph_h_origin) )
  {
    v9 = 0;
    v10 = 0;
    if ( this->klass->get.f.glyph_v_origin(
           this,
           this->user_data,
           glyph,
           &v10,
           &v9,
           this->klass->user_data.glyph_v_origin) )
    {
      v6 = this->klass->get.f.glyph_h_advance(this, this->user_data, glyph, this->klass->user_data.glyph_h_advance) / 2;
      memset(v11, 0, 48);
      if ( this->klass->get.f.font_h_extents(
             this,
             this->user_data,
             (hb_font_extents_t *)v11,
             this->klass->user_data.font_h_extents) )
      {
        v7 = v11[0];
      }
      else
      {
        y_scale = this->y_scale;
        v7 = (int)((double)y_scale * 0.8);
        LODWORD(v11[0]) = v7;
        *(_QWORD *)((char *)v11 + 4) = (unsigned int)(v7 - y_scale);
      }
      v10 -= v6;
      v9 -= v7;
    }
  }
  *x += v10;
  *y += v9;
}


// Address: 0x26e2e90 | Name: _ZN9hb_font_t34get_glyph_contour_point_for_originEjj14hb_direction_tPiS1_
hb_bool_t __fastcall hb_font_t::get_glyph_contour_point_for_origin(
        hb_font_t *this,
        hb_codepoint_t glyph,
        unsigned int point_index,
        hb_direction_t direction,
        hb_position_t *x,
        hb_position_t *y)
{
  hb_bool_t v9; // ebp
  hb_font_funcs_t *klass; // rax
  int v11; // ebx
  int v12; // eax
  int y_scale; // ecx
  int v15; // ebx
  int v16; // eax
  int v17; // ecx
  int v18; // [rsp+8h] [rbp-70h] BYREF
  int v19; // [rsp+Ch] [rbp-6Ch] BYREF
  __int128 v20; // [rsp+10h] [rbp-68h] BYREF
  __int128 v21; // [rsp+20h] [rbp-58h]
  __int128 v22; // [rsp+30h] [rbp-48h]

  *y = 0;
  *x = 0;
  v9 = ((__int64 (__fastcall *)(hb_font_t *, void *, _QWORD, _QWORD))this->klass->get.f.glyph_contour_point)(
         this,
         this->user_data,
         glyph,
         point_index);
  if ( v9 )
  {
    v18 = 0;
    v19 = 0;
    klass = this->klass;
    if ( (direction & 0xFFFFFFFE) == 4 )
    {
      if ( !klass->get.f.glyph_h_origin(this, this->user_data, glyph, &v19, &v18, klass->user_data.glyph_h_origin) )
      {
        v18 = 0;
        v19 = 0;
        if ( this->klass->get.f.glyph_v_origin(
               this,
               this->user_data,
               glyph,
               &v19,
               &v18,
               this->klass->user_data.glyph_v_origin) )
        {
          v11 = this->klass->get.f.glyph_h_advance(this, this->user_data, glyph, this->klass->user_data.glyph_h_advance)
              / 2;
          v22 = 0;
          v21 = 0;
          v20 = 0;
          if ( this->klass->get.f.font_h_extents(
                 this,
                 this->user_data,
                 (hb_font_extents_t *)&v20,
                 this->klass->user_data.font_h_extents) )
          {
            v12 = v20;
          }
          else
          {
            y_scale = this->y_scale;
            v12 = (int)((double)y_scale * 0.8);
            LODWORD(v20) = v12;
            *(_QWORD *)((char *)&v20 + 4) = (unsigned int)(v12 - y_scale);
          }
          v19 -= v11;
          v18 -= v12;
        }
      }
    }
    else if ( !klass->get.f.glyph_v_origin(this, this->user_data, glyph, &v19, &v18, klass->user_data.glyph_v_origin) )
    {
      v18 = 0;
      v19 = 0;
      if ( this->klass->get.f.glyph_h_origin(
             this,
             this->user_data,
             glyph,
             &v19,
             &v18,
             this->klass->user_data.glyph_h_origin) )
      {
        v15 = this->klass->get.f.glyph_h_advance(this, this->user_data, glyph, this->klass->user_data.glyph_h_advance)
            / 2;
        v22 = 0;
        v21 = 0;
        v20 = 0;
        if ( this->klass->get.f.font_h_extents(
               this,
               this->user_data,
               (hb_font_extents_t *)&v20,
               this->klass->user_data.font_h_extents) )
        {
          v16 = v20;
        }
        else
        {
          v17 = this->y_scale;
          v16 = (int)((double)v17 * 0.8);
          LODWORD(v20) = v16;
          *(_QWORD *)((char *)&v20 + 4) = (unsigned int)(v16 - v17);
        }
        v19 += v15;
        v18 += v16;
      }
    }
    *x -= v19;
    *y -= v18;
  }
  return v9;
}


