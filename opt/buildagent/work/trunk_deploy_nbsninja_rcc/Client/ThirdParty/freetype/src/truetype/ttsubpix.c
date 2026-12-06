// Address: 0x282eeb0 | Name: is_member_of_family_class
FT_Bool __fastcall is_member_of_family_class(const FT_String *detected_font_name, const FT_String *rule_font_name)
{
  FT_Bool v2; // r14
  const char *v3; // rbp
  unsigned __int64 v4; // rbx
  const char *v5; // rbp
  unsigned __int64 v6; // rbx
  const char *v7; // rbp
  unsigned __int64 v8; // rbx
  const char *v9; // rbp
  unsigned __int64 v10; // rbx
  const char *v11; // rbp
  unsigned __int64 v12; // rbx
  const char *v13; // rbp
  unsigned __int64 v14; // rbx
  const char *v15; // rbp
  unsigned __int64 v16; // rbx

  v2 = 1;
  if ( strcmp(detected_font_name, rule_font_name) && *rule_font_name )
  {
    if ( !strcmp(FAMILY_CLASS_Rules[0].name, rule_font_name) )
    {
      v3 = FAMILY_CLASS_Rules[0].member[0];
      v4 = 0;
      while ( !*v3 || strcmp(v3, detected_font_name) )
      {
        ++v4;
        v3 += 32;
        if ( v4 >= 0x64 )
          goto LABEL_8;
      }
    }
    else
    {
LABEL_8:
      if ( !strcmp(FAMILY_CLASS_Rules[1].name, rule_font_name) )
      {
        v5 = FAMILY_CLASS_Rules[1].member[0];
        v6 = 0;
        while ( !*v5 || strcmp(v5, detected_font_name) )
        {
          ++v6;
          v5 += 32;
          if ( v6 >= 0x64 )
            goto LABEL_13;
        }
      }
      else
      {
LABEL_13:
        if ( !strcmp(FAMILY_CLASS_Rules[2].name, rule_font_name) )
        {
          v7 = FAMILY_CLASS_Rules[2].member[0];
          v8 = 0;
          while ( !*v7 || strcmp(v7, detected_font_name) )
          {
            ++v8;
            v7 += 32;
            if ( v8 >= 0x64 )
              goto LABEL_18;
          }
        }
        else
        {
LABEL_18:
          if ( !strcmp(FAMILY_CLASS_Rules[3].name, rule_font_name) )
          {
            v9 = FAMILY_CLASS_Rules[3].member[0];
            v10 = 0;
            while ( !*v9 || strcmp(v9, detected_font_name) )
            {
              ++v10;
              v9 += 32;
              if ( v10 >= 0x64 )
                goto LABEL_23;
            }
          }
          else
          {
LABEL_23:
            if ( !strcmp(FAMILY_CLASS_Rules[4].name, rule_font_name) )
            {
              v11 = FAMILY_CLASS_Rules[4].member[0];
              v12 = 0;
              while ( !*v11 || strcmp(v11, detected_font_name) )
              {
                ++v12;
                v11 += 32;
                if ( v12 >= 0x64 )
                  goto LABEL_28;
              }
            }
            else
            {
LABEL_28:
              if ( !strcmp(FAMILY_CLASS_Rules[5].name, rule_font_name) )
              {
                v13 = FAMILY_CLASS_Rules[5].member[0];
                v14 = 0;
                while ( !*v13 || strcmp(v13, detected_font_name) )
                {
                  ++v14;
                  v13 += 32;
                  if ( v14 >= 0x64 )
                    goto LABEL_33;
                }
              }
              else
              {
LABEL_33:
                if ( !strcmp(FAMILY_CLASS_Rules[6].name, rule_font_name) )
                {
                  v15 = FAMILY_CLASS_Rules[6].member[0];
                  v16 = 0;
                  while ( !*v15 || strcmp(v15, detected_font_name) )
                  {
                    ++v16;
                    v15 += 32;
                    if ( v16 >= 0x64 )
                      return 0;
                  }
                }
                else
                {
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return v2;
}


// Address: 0x282f110 | Name: is_member_of_style_class
FT_Bool __fastcall is_member_of_style_class(const FT_String *detected_font_style, const FT_String *rule_font_style)
{
  FT_Bool v2; // r14
  const char *v3; // rbp
  unsigned __int64 v4; // rbx
  const char *v5; // rbp
  unsigned __int64 v6; // rbx
  const char *v7; // rbp
  unsigned __int64 v8; // rbx
  const char *v9; // rbp
  unsigned __int64 v10; // rbx
  const char *v11; // rbp
  unsigned __int64 v12; // rbx

  v2 = 1;
  if ( strcmp(detected_font_style, rule_font_style) && *rule_font_style )
  {
    if ( !strcmp(STYLE_CLASS_Rules[0].name, rule_font_style) )
    {
      v3 = STYLE_CLASS_Rules[0].member[0];
      v4 = 0;
      while ( !*v3 || strcmp(v3, detected_font_style) )
      {
        ++v4;
        v3 += 32;
        if ( v4 >= 0x64 )
          goto LABEL_8;
      }
    }
    else
    {
LABEL_8:
      if ( !strcmp(STYLE_CLASS_Rules[1].name, rule_font_style) )
      {
        v5 = STYLE_CLASS_Rules[1].member[0];
        v6 = 0;
        while ( !*v5 || strcmp(v5, detected_font_style) )
        {
          ++v6;
          v5 += 32;
          if ( v6 >= 0x64 )
            goto LABEL_13;
        }
      }
      else
      {
LABEL_13:
        if ( !strcmp(STYLE_CLASS_Rules[2].name, rule_font_style) )
        {
          v7 = STYLE_CLASS_Rules[2].member[0];
          v8 = 0;
          while ( !*v7 || strcmp(v7, detected_font_style) )
          {
            ++v8;
            v7 += 32;
            if ( v8 >= 0x64 )
              goto LABEL_18;
          }
        }
        else
        {
LABEL_18:
          if ( !strcmp(STYLE_CLASS_Rules[3].name, rule_font_style) )
          {
            v9 = STYLE_CLASS_Rules[3].member[0];
            v10 = 0;
            while ( !*v9 || strcmp(v9, detected_font_style) )
            {
              ++v10;
              v9 += 32;
              if ( v10 >= 0x64 )
                goto LABEL_23;
            }
          }
          else
          {
LABEL_23:
            if ( !strcmp(STYLE_CLASS_Rules[4].name, rule_font_style) )
            {
              v11 = STYLE_CLASS_Rules[4].member[0];
              v12 = 0;
              while ( !*v11 || strcmp(v11, detected_font_style) )
              {
                ++v12;
                v11 += 32;
                if ( v12 >= 0x64 )
                  return 0;
              }
            }
            else
            {
              return 0;
            }
          }
        }
      }
    }
  }
  return v2;
}


