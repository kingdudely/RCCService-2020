// Address: 0x1138110 | Name: _ZN4Luau10BreakPoint5Saved3SetEPjj
void __fastcall Luau::BreakPoint::Saved::Set(Luau::BreakPoint::Saved *this, uint32_t *opcodePtr, uint32_t opcode)
{
  if ( opcodePtr )
  {
    if ( opcode == -1 )
      opcode = *opcodePtr;
    *(_BYTE *)opcodePtr = 1;
  }
  else
  {
    opcode = 1;
  }
  this->oldOpcodePtr = opcodePtr;
  this->oldOpcode = opcode;
}


// Address: 0x1138130 | Name: _ZN4Luau10BreakPoint5Saved13Set_LOP_BREAKEv
void __fastcall Luau::BreakPoint::Saved::Set_LOP_BREAK(Luau::BreakPoint::Saved *this)
{
  if ( this->oldOpcodePtr )
    *(_BYTE *)this->oldOpcodePtr = 1;
}


// Address: 0x1138140 | Name: _ZNK4Luau10BreakPoint5Saved13RestoreOpcodeEv
void __fastcall Luau::BreakPoint::Saved::RestoreOpcode(const Luau::BreakPoint::Saved *this)
{
  if ( this->oldOpcodePtr )
    *(_BYTE *)this->oldOpcodePtr = this->oldOpcode;
}


// Address: 0x1138150 | Name: _ZN4Luau10BreakPoint13Set_LOP_BREAKEv
void __fastcall Luau::BreakPoint::Set_LOP_BREAK(Luau::BreakPoint_0 *this)
{
  uint32_t *oldOpcodePtr; // rax
  uint32_t *v2; // rax

  oldOpcodePtr = this->saved[0].oldOpcodePtr;
  if ( oldOpcodePtr )
    *(_BYTE *)oldOpcodePtr = 1;
  v2 = this->saved[1].oldOpcodePtr;
  if ( v2 )
    *(_BYTE *)v2 = 1;
}


// Address: 0x1138170 | Name: _ZNK4Luau10BreakPoint13RestoreOpcodeEv
void __fastcall Luau::BreakPoint::RestoreOpcode(const Luau::BreakPoint_0 *this)
{
  uint32_t *oldOpcodePtr; // rax
  uint32_t *v2; // rax

  oldOpcodePtr = this->saved[0].oldOpcodePtr;
  if ( oldOpcodePtr )
    *(_BYTE *)oldOpcodePtr = this->saved[0].oldOpcode;
  v2 = this->saved[1].oldOpcodePtr;
  if ( v2 )
    *(_BYTE *)v2 = this->saved[1].oldOpcode;
}


// Address: 0x1138190 | Name: _ZN4Luau10BreakPoint4StepEv
uint32_t __fastcall Luau::BreakPoint::Step(Luau::BreakPoint_0 *this)
{
  Luau::BreakPoint::Type breakpointType; // edx
  __int64 whichHit; // rax
  uint32_t *oldOpcodePtr; // r10
  lua_CFunction f; // rsi
  __int64 v5; // r8
  uint32_t v6; // ecx
  unsigned __int64 oldOpcode; // rax
  uint32_t *p_v; // r10
  uint32_t *v9; // r11
  uint32_t *v10; // rsi
  std::vector<Luau::BreakPoint *> *breakPointsPtr; // rdx
  __int64 *v12; // rcx
  __int64 *v13; // r8
  __int64 v14; // rdx
  uint32_t *v15; // rsi
  std::vector<Luau::BreakPoint *> *v16; // rdx
  __int64 *v17; // rcx
  __int64 *v18; // r8
  __int64 v19; // rdx
  uint32_t v20; // r9d
  uint32_t v21; // ecx
  std::vector<Luau::BreakPoint *> *v22; // rcx
  __int64 *v23; // rsi
  __int64 *v24; // rcx
  uint32_t *v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rdx
  std::vector<Luau::BreakPoint *> *v28; // rcx
  __int64 *v29; // rsi
  __int64 *v30; // rdx
  uint32_t *v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  int v34; // ecx
  StkId base; // rcx
  Value v36; // rcx
  CallInfo *ci; // r8
  lua_CFunction v38; // rdx
  __int64 v39; // rcx
  uint32_t v40; // ecx

  breakpointType = this->breakpointType;
  whichHit = this->whichHit;
  oldOpcodePtr = this->saved[whichHit].oldOpcodePtr;
  if ( breakpointType != Luau::BreakPoint::Type::STEP_OUT )
  {
    if ( breakpointType == Luau::BreakPoint::Type::STEP_ONE )
    {
      this->breakpointType = Luau::BreakPoint::Type::STEP_ONE_STOP;
      breakpointType = Luau::BreakPoint::Type::STEP_ONE_STOP;
    }
    else
    {
      f = this->luauStatePtr->ci->func->value.gc->cl.c.f;
      v5 = *((_QWORD *)f + 3);
      if ( v5 )
      {
        v6 = *(_DWORD *)(v5 + 4LL * (int)(((unsigned __int64)oldOpcodePtr - *((_QWORD *)f + 9)) >> 2));
        if ( this->actualLineNumber != v6 )
        {
          this->actualLineNumber = v6;
          this->lineNumber = v6;
          this->breakpointType = breakpointType + 1;
          LODWORD(oldOpcode) = -1;
          return oldOpcode;
        }
      }
    }
  }
  oldOpcode = this->saved[whichHit].oldOpcode;
  switch ( (char)oldOpcode )
  {
    case 3:
      p_v = &oldOpcodePtr[(oldOpcode >> 24) + 1];
      goto LABEL_8;
    case 7:
    case 8:
    case 12:
    case 15:
    case 16:
    case 53:
    case 55:
    case 66:
      p_v = oldOpcodePtr + 2;
      goto LABEL_8;
    case 19:
      p_v = &oldOpcodePtr[*(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)this->luauStatePtr->ci->func->value.gc->cl.c.f + 8)
                                                         + 8LL * ((int)oldOpcode >> 16))
                                             + 133LL)
                        + 1];
      goto LABEL_8;
    case 20:
      oldOpcodePtr += 2;
      goto LABEL_61;
    case 21:
LABEL_61:
      base = this->luauStatePtr->base;
      if ( base[BYTE1(oldOpcode)].tt != 8 )
        goto LABEL_7;
      if ( breakpointType != Luau::BreakPoint::Type::STEP_IN )
        goto LABEL_7;
      v36.gc = (GCObject *)base[BYTE1(oldOpcode)].value;
      if ( v36.gc->ts.tsv.reserved )
        goto LABEL_7;
      p_v = (uint32_t *)*((_QWORD *)v36.gc->cl.c.f + 9);
      this->breakpointType = Luau::BreakPoint::Type::STEP_IN_STOP;
      goto LABEL_8;
    case 22:
      ci = this->luauStatePtr->ci;
      p_v = &ci[-1].savedpc->v;
      if ( !p_v || &ci[-1] == this->luauStatePtr->base_ci )
      {
        this->breakpointType = Luau::BreakPoint::Type::STEP_OUT_STOP;
        v9 = 0;
        p_v = 0;
      }
      else
      {
        if ( breakpointType == Luau::BreakPoint::Type::STEP_OUT )
        {
          this->breakpointType = Luau::BreakPoint::Type::STEP_OUT_STOP;
          v38 = ci[-1].func->value.gc->cl.c.f;
          v39 = *((_QWORD *)v38 + 3);
          if ( v39 )
          {
            v40 = *(_DWORD *)(v39 + 4LL * (int)(((unsigned __int64)p_v - *((_QWORD *)v38 + 9)) >> 2));
            this->actualLineNumber = v40;
            this->lineNumber = v40;
          }
        }
LABEL_8:
        v9 = 0;
      }
LABEL_9:
      v10 = this->saved[0].oldOpcodePtr;
      if ( !v10 )
        goto LABEL_18;
      this->saved[0].oldOpcodePtr = 0;
      breakPointsPtr = this->luauStatePtr->global->breakPointsPtr;
      v12 = *(__int64 **)breakPointsPtr;
      v13 = (__int64 *)*((_QWORD *)breakPointsPtr + 1);
      if ( *(__int64 **)breakPointsPtr == v13 )
        goto LABEL_16;
      break;
    case 23:
    case 24:
    case 59:
    case 61:
      v34 = (int)oldOpcode >> 16;
      goto LABEL_57;
    case 25:
    case 26:
    case 56:
    case 57:
    case 60:
    case 62:
      v9 = &oldOpcodePtr[((int)oldOpcode >> 16) + 1];
      p_v = oldOpcodePtr + 1;
      goto LABEL_9;
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    case 58:
      v9 = &oldOpcodePtr[((int)oldOpcode >> 16) + 1];
      p_v = oldOpcodePtr + 2;
      goto LABEL_9;
    case 67:
      v34 = (int)oldOpcode >> 8;
LABEL_57:
      p_v = &oldOpcodePtr[v34 + 1];
      goto LABEL_8;
    case 68:
      v9 = &oldOpcodePtr[(oldOpcode >> 24) + 2];
      p_v = oldOpcodePtr + 1;
      goto LABEL_9;
    default:
LABEL_7:
      p_v = oldOpcodePtr + 1;
      goto LABEL_8;
  }
  while ( 1 )
  {
    v14 = *v12;
    if ( *(uint32_t **)(*v12 + 24) == v10 )
    {
      *(_DWORD *)(v14 + 68) = 0;
      if ( v14 )
        goto LABEL_18;
LABEL_16:
      *(_BYTE *)v10 = this->saved[0].oldOpcode;
      goto LABEL_18;
    }
    if ( *(uint32_t **)(v14 + 40) == v10 )
      break;
    if ( v13 == ++v12 )
      goto LABEL_16;
  }
  *(_DWORD *)(v14 + 68) = 1;
LABEL_18:
  v15 = this->saved[1].oldOpcodePtr;
  if ( v15 )
  {
    this->saved[1].oldOpcodePtr = 0;
    v16 = this->luauStatePtr->global->breakPointsPtr;
    v17 = *(__int64 **)v16;
    v18 = (__int64 *)*((_QWORD *)v16 + 1);
    if ( *(__int64 **)v16 != v18 )
    {
      while ( 1 )
      {
        v19 = *v17;
        if ( *(uint32_t **)(*v17 + 24) == v15 )
          break;
        if ( *(uint32_t **)(v19 + 40) == v15 )
        {
          *(_DWORD *)(v19 + 68) = 1;
          goto LABEL_27;
        }
        if ( v18 == ++v17 )
          goto LABEL_25;
      }
      *(_DWORD *)(v19 + 68) = 0;
      if ( v19 )
        goto LABEL_27;
    }
LABEL_25:
    *(_BYTE *)v15 = this->saved[1].oldOpcode;
  }
LABEL_27:
  v20 = 1;
  v21 = 1;
  if ( p_v )
  {
    v22 = this->luauStatePtr->global->breakPointsPtr;
    v23 = *(__int64 **)v22;
    v24 = (__int64 *)*((_QWORD *)v22 + 1);
    v25 = p_v;
    if ( v23 != v24 )
    {
      v26 = 0;
      while ( 1 )
      {
        v27 = *v23;
        if ( *(uint32_t **)(*v23 + 24) == p_v )
          break;
        if ( *(uint32_t **)(v27 + 40) == p_v )
        {
          v26 = 1;
          break;
        }
        if ( v24 == ++v23 )
        {
          v25 = p_v;
          goto LABEL_36;
        }
      }
      v25 = (uint32_t *)(16 * v26 + v27 + 32);
    }
LABEL_36:
    v21 = *v25;
    if ( *v25 == -1 )
      v21 = *p_v;
    *(_BYTE *)p_v = 1;
  }
  this->saved[0].oldOpcodePtr = p_v;
  this->saved[0].oldOpcode = v21;
  if ( v9 )
  {
    v28 = this->luauStatePtr->global->breakPointsPtr;
    v29 = *(__int64 **)v28;
    v30 = (__int64 *)*((_QWORD *)v28 + 1);
    v31 = v9;
    if ( v29 != v30 )
    {
      v32 = 0;
      while ( 1 )
      {
        v33 = *v29;
        if ( *(uint32_t **)(*v29 + 24) == v9 )
          break;
        if ( *(uint32_t **)(v33 + 40) == v9 )
        {
          v32 = 1;
          break;
        }
        if ( v30 == ++v29 )
        {
          v31 = v9;
          goto LABEL_48;
        }
      }
      v31 = (uint32_t *)(16 * v32 + v33 + 32);
    }
LABEL_48:
    v20 = *v31;
    if ( *v31 == -1 )
      v20 = *v9;
    *(_BYTE *)v9 = 1;
  }
  this->saved[1].oldOpcodePtr = v9;
  this->saved[1].oldOpcode = v20;
  return oldOpcode;
}


// Address: 0x1138550 | Name: _Z20luau_find_breakpointPK9lua_StatePKj
Luau::BreakPoint_0 *__fastcall luau_find_breakpoint(const lua_State_1 *L, const uint32_t *opcodePtr)
{
  std::vector<Luau::BreakPoint *> *breakPointsPtr; // rax
  __int64 v3; // rdx
  __int64 v4; // rdi
  uint32_t v5; // ecx
  Luau::BreakPoint_0 *result; // rax

  if ( !opcodePtr )
    return 0;
  breakPointsPtr = L->global->breakPointsPtr;
  v3 = *(_QWORD *)breakPointsPtr;
  v4 = *((_QWORD *)breakPointsPtr + 1);
  if ( *(_QWORD *)breakPointsPtr == v4 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    result = *(Luau::BreakPoint_0 **)v3;
    if ( *(const uint32_t **)(*(_QWORD *)v3 + 24LL) == opcodePtr )
      break;
    if ( result->saved[1].oldOpcodePtr == opcodePtr )
    {
      v5 = 1;
      break;
    }
    v3 += 8;
    if ( v4 == v3 )
      return 0;
  }
  result->whichHit = v5;
  return result;
}


// Address: 0x11385a0 | Name: _Z22luau_remove_breakpointPN4Luau10BreakPointE
void __fastcall luau_remove_breakpoint(Luau::BreakPoint_0 *breakPointPtr)
{
  std::vector<Luau::BreakPoint *> *breakPointsPtr; // r15
  Luau::BreakPoint_0 **v2; // rbx
  Luau::BreakPoint_0 **v3; // rdx
  signed __int64 v4; // rdx
  __int64 v5; // r12
  uint32_t *oldOpcodePtr; // rax
  std::vector<Luau::BreakPoint *> *v7; // rdx
  __int64 *v8; // rcx
  __int64 *v9; // rdx
  __int64 v10; // rsi
  uint32_t *v11; // rax
  std::vector<Luau::BreakPoint *> *v12; // rdx
  __int64 *v13; // rcx
  __int64 *v14; // rdx
  __int64 v15; // rsi

  if ( breakPointPtr )
  {
    breakPointsPtr = breakPointPtr->luauStatePtr->global->breakPointsPtr;
    v2 = *(Luau::BreakPoint_0 ***)breakPointsPtr;
    v3 = (Luau::BreakPoint_0 **)*((_QWORD *)breakPointsPtr + 1);
    if ( *(Luau::BreakPoint_0 ***)breakPointsPtr != v3 )
    {
      while ( *v2 != breakPointPtr )
      {
        if ( v3 == ++v2 )
          goto LABEL_10;
      }
    }
    if ( v2 != v3 )
    {
      v4 = (char *)v3 - (char *)(v2 + 1);
      v5 = v4 >> 3;
      if ( v4 )
        memmove(v2, v2 + 1, v4);
      *((_QWORD *)breakPointsPtr + 1) = &v2[v5];
    }
LABEL_10:
    oldOpcodePtr = breakPointPtr->saved[0].oldOpcodePtr;
    if ( oldOpcodePtr )
    {
      v7 = breakPointPtr->luauStatePtr->global->breakPointsPtr;
      v8 = *(__int64 **)v7;
      v9 = (__int64 *)*((_QWORD *)v7 + 1);
      if ( v8 != v9 )
      {
        while ( 1 )
        {
          v10 = *v8;
          if ( *(uint32_t **)(*v8 + 24) == oldOpcodePtr )
            break;
          if ( *(uint32_t **)(v10 + 40) == oldOpcodePtr )
          {
            *(_DWORD *)(v10 + 68) = 1;
            goto LABEL_20;
          }
          if ( v9 == ++v8 )
            goto LABEL_18;
        }
        *(_DWORD *)(v10 + 68) = 0;
        if ( v10 )
          goto LABEL_20;
      }
LABEL_18:
      *(_BYTE *)oldOpcodePtr = breakPointPtr->saved[0].oldOpcode;
    }
LABEL_20:
    v11 = breakPointPtr->saved[1].oldOpcodePtr;
    if ( v11 )
    {
      v12 = breakPointPtr->luauStatePtr->global->breakPointsPtr;
      v13 = *(__int64 **)v12;
      v14 = (__int64 *)*((_QWORD *)v12 + 1);
      if ( v13 != v14 )
      {
        while ( 1 )
        {
          v15 = *v13;
          if ( *(uint32_t **)(*v13 + 24) == v11 )
            break;
          if ( *(uint32_t **)(v15 + 40) == v11 )
          {
            *(_DWORD *)(v15 + 68) = 1;
            goto LABEL_29;
          }
          if ( v14 == ++v13 )
            goto LABEL_27;
        }
        *(_DWORD *)(v15 + 68) = 0;
        if ( v15 )
          goto LABEL_29;
      }
LABEL_27:
      *(_BYTE *)v11 = breakPointPtr->saved[1].oldOpcode;
    }
LABEL_29:
    operator delete(breakPointPtr);
  }
}


// Address: 0x11386e0 | Name: _Z22luau_create_breakpointP9lua_StateN4Luau10BreakPoint4TypeEPjPFbPKNS1_10DebugStateEPS2_PvES9_b
Luau::BreakPoint_0 *__fastcall luau_create_breakpoint(
        lua_State_1 *L,
        Luau::BreakPoint::Type type,
        uint32_t *opcodePtr,
        Luau::BreakPoint::Callback callbackPtr,
        void *dataPtr,
        bool calcLineNumber)
{
  Luau::BreakPoint_0 *result; // rax
  global_State *global; // rcx
  std::vector<Luau::BreakPoint *> *breakPointsPtr; // rax
  __int64 *v14; // rcx
  __int64 *v15; // rdx
  uint32_t *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rsi
  uint32_t v19; // r14d
  Luau::BreakPoint *v20; // rax
  std::vector<Luau::BreakPoint *> *v21; // rdi
  Luau::BreakPoint **v22; // rcx
  uint32_t line_number; // eax
  std::__vector_base<Luau::BreakPoint *>::value_type v24; // rcx
  std::__vector_base<Luau::BreakPoint *>::value_type __x[7]; // [rsp+10h] [rbp-38h] BYREF

  if ( !stru_2A0D2C8.value )
    return 0;
  result = 0;
  if ( opcodePtr )
  {
    global = L->global;
    if ( global->luau )
    {
      breakPointsPtr = global->breakPointsPtr;
      v14 = *(__int64 **)breakPointsPtr;
      v15 = (__int64 *)*((_QWORD *)breakPointsPtr + 1);
      v16 = opcodePtr;
      if ( v14 != v15 )
      {
        v17 = 0;
        while ( 1 )
        {
          v18 = *v14;
          if ( *(uint32_t **)(*v14 + 24) == opcodePtr )
            break;
          if ( *(uint32_t **)(v18 + 40) == opcodePtr )
          {
            v17 = 1;
            break;
          }
          if ( v15 == ++v14 )
          {
            v16 = opcodePtr;
            goto LABEL_13;
          }
        }
        v16 = (uint32_t *)(v18 + 16 * v17 + 32);
      }
LABEL_13:
      v19 = *v16;
      v20 = (Luau::BreakPoint *)operator new(0x48u);
      __x[0] = v20;
      v20->luauStatePtr = L;
      v20->callbackPtr = callbackPtr;
      v20->dataPtr = dataPtr;
      *(_QWORD *)&v20->lineNumber = 0;
      v20->breakpointType = type;
      if ( v19 == -1 )
        v19 = *opcodePtr;
      *(_BYTE *)opcodePtr = 1;
      v20->saved[0].oldOpcodePtr = opcodePtr;
      v20->saved[0].oldOpcode = v19;
      v20->saved[1].oldOpcodePtr = 0;
      v20->saved[1].oldOpcode = 1;
      v21 = L->global->breakPointsPtr;
      if ( type == Luau::BreakPoint::Type::STOP )
      {
        v22 = (Luau::BreakPoint **)*((_QWORD *)v21 + 1);
        if ( v22 == *((Luau::BreakPoint ***)v21 + 2) )
        {
          std::vector<Luau::BreakPoint *>::__push_back_slow_path<Luau::BreakPoint * const&>(v21, __x);
        }
        else
        {
          *v22 = v20;
          *((_QWORD *)v21 + 1) += 8LL;
        }
      }
      else
      {
        std::vector<Luau::BreakPoint *>::insert(v21, *(std::vector<Luau::BreakPoint *>::const_iterator *)v21, __x);
      }
      if ( calcLineNumber )
      {
        line_number = find_line_number(L->base_ci->base->value.gc->cl.l.p, opcodePtr);
        if ( line_number != -1 )
        {
          v24 = __x[0];
          __x[0]->lineNumber = line_number;
          v24->actualLineNumber = line_number;
        }
      }
      return __x[0];
    }
  }
  return result;
}


// Address: 0x1138850 | Name: _ZL16find_line_numberPK5ProtoPKj
uint32_t __fastcall find_line_number(const Proto_3 *p, const uint32_t *opcodePtr)
{
  __int64 sizep; // r12
  Proto **v3; // r13
  __int64 v4; // rbx
  uint32_t result; // eax
  int *lineinfo; // rcx
  unsigned __int64 v7; // r15

  sizep = p->sizep;
  if ( sizep <= 0 )
  {
LABEL_5:
    lineinfo = p->lineinfo;
    result = -1;
    if ( lineinfo )
    {
      v7 = ((char *)opcodePtr - (char *)p->code) >> 2;
      if ( v7 < p->sizecode )
        return lineinfo[v7];
    }
  }
  else
  {
    v3 = p->p;
    v4 = 0;
    while ( 1 )
    {
      result = find_line_number(v3[v4], opcodePtr);
      if ( result != -1 )
        break;
      if ( ++v4 >= sizep )
        goto LABEL_5;
    }
  }
  return result;
}


// Address: 0x11388c0 | Name: _Z22luau_create_breakpointP9lua_StateN4Luau10BreakPoint4TypeEjPFbPKNS1_10DebugStateEPS2_PvES8_
Luau::BreakPoint_0 *__fastcall luau_create_breakpoint(
        lua_State_1 *L,
        Luau::BreakPoint::Type type,
        uint32_t lineNumber,
        Luau::BreakPoint::Callback callbackPtr,
        void *dataPtr)
{
  __int64 v5; // rax
  StkId base; // rax
  Value v8; // rax
  Luau::BreakPoint_0 *v9; // rbp
  const Proto_3 *p; // rdi
  uint32_t *opcode; // rax
  Luau::BreakPoint_0 *breakpoint; // rax
  __int64 v17; // [rsp+0h] [rbp-38h] BYREF

  v17 = v5;
  if ( !stru_2A0D2C8.value )
    return 0;
  if ( !L->global->luau )
    return 0;
  base = L->base_ci->base;
  if ( base->tt != 8 )
    return 0;
  v8.gc = (GCObject *)base->value;
  if ( v8.gc->ts.tsv.reserved )
    return 0;
  p = v8.gc->cl.l.p;
  LODWORD(v17) = -1;
  opcode = find_opcode(p, lineNumber, (uint32_t *)&v17);
  if ( (_DWORD)v17 == -1 )
    return 0;
  HIDWORD(v17) = v17;
  v9 = 0;
  breakpoint = luau_create_breakpoint(L, type, opcode, callbackPtr, dataPtr, 0);
  if ( breakpoint )
  {
    breakpoint->lineNumber = lineNumber;
    breakpoint->actualLineNumber = HIDWORD(v17);
    return breakpoint;
  }
  return v9;
}


// Address: 0x1138970 | Name: _ZL11find_opcodePK5ProtojRj
uint32_t *__fastcall find_opcode(const Proto_3 *p, uint32_t lineNumber, uint32_t *actualLineNumber)
{
  __int64 v6; // rbx
  uint32_t *v7; // rbp
  uint32_t *result; // rax
  int *lineinfo; // rcx
  int sizelineinfo; // esi
  __int64 v11; // rdx
  __int64 v12; // rdi
  uint32_t v13; // ebp

  if ( p->sizep <= 0 )
  {
    v7 = 0;
LABEL_8:
    lineinfo = p->lineinfo;
    if ( lineinfo && (sizelineinfo = p->sizelineinfo, sizelineinfo > 0) )
    {
      v11 = 0;
      v12 = 0;
      result = v7;
      while ( 1 )
      {
        v13 = lineinfo[v11];
        if ( v13 == lineNumber )
          break;
        if ( v13 > lineNumber && v13 < *actualLineNumber )
        {
          *actualLineNumber = v13;
          result = &p->code[v11].v;
          sizelineinfo = p->sizelineinfo;
        }
        ++v12;
        ++v11;
        if ( v12 >= sizelineinfo )
          return result;
      }
      *actualLineNumber = lineNumber;
      return &p->code[v11].v;
    }
    else
    {
      return v7;
    }
  }
  else
  {
    v6 = 0;
    v7 = 0;
    while ( 1 )
    {
      result = find_opcode(p->p[v6], lineNumber, actualLineNumber);
      if ( result )
      {
        v7 = result;
        if ( *actualLineNumber == lineNumber )
          break;
      }
      if ( ++v6 >= p->sizep )
        goto LABEL_8;
    }
  }
  return result;
}


// Address: 0x1138a30 | Name: _Z22luau_handle_breakpointP9lua_Statei
uint32_t __fastcall luau_handle_breakpoint(lua_State_1 *L, int nexeccalls)
{
  const InstructionV *savedpc; // rbx
  uint32_t v3; // r14d
  std::vector<Luau::BreakPoint *> *breakPointsPtr; // rcx
  __int64 *v5; // rax
  __int64 *v6; // rcx
  __int64 v7; // rbp
  __int64 v8; // rax
  uint32_t v9; // r13d
  unsigned int v11; // eax
  int v12; // ecx
  int v13; // ecx
  void (__fastcall *v14)(_QWORD *, __int64, _QWORD); // rcx
  StkId top; // rdx
  CallInfo *ci; // rax
  StkId stack; // rsi
  signed __int64 v18; // r15
  CallInfo *v19; // rax
  StkId v20; // rcx
  signed __int64 v21; // [rsp+0h] [rbp-58h]
  _QWORD v22[3]; // [rsp+8h] [rbp-50h] BYREF
  int v23; // [rsp+20h] [rbp-38h]

  savedpc = L->ci->savedpc;
  v3 = -1;
  if ( !savedpc )
    return v3;
  breakPointsPtr = L->global->breakPointsPtr;
  v5 = *(__int64 **)breakPointsPtr;
  v6 = (__int64 *)*((_QWORD *)breakPointsPtr + 1);
  if ( v5 == v6 )
    return v3;
  while ( 1 )
  {
    v7 = *v5;
    if ( *(const InstructionV **)(*v5 + 24) == savedpc )
      break;
    if ( *(const InstructionV **)(v7 + 40) == savedpc )
    {
      *(_DWORD *)(v7 + 68) = 1;
      v8 = 1;
      goto LABEL_10;
    }
    if ( v6 == ++v5 )
      return v3;
  }
  *(_DWORD *)(v7 + 68) = 0;
  if ( !v7 )
    return v3;
  v8 = 0;
LABEL_10:
  v9 = *(unsigned __int8 *)(v7 + 16 * v8 + 32);
  if ( *(lua_State_1 **)v7 != L )
    return v9;
  v11 = *(_DWORD *)(v7 + 64);
  if ( v11 > 0xA )
    return v9;
  v12 = 1362;
  if ( !_bittest(&v12, v11) )
  {
    v13 = 680;
    if ( !_bittest(&v13, v11) )
    {
      if ( v11 == 2 )
        *(_DWORD *)(v7 + 64) = 1;
      return v9;
    }
    if ( Luau::BreakPoint::Step((Luau::BreakPoint_0 *)v7) != -1 )
      return v9;
  }
  if ( !L->allowhook )
    return v9;
  v14 = *(void (__fastcall **)(_QWORD *, __int64, _QWORD))(v7 + 8);
  if ( !v14 )
    return v9;
  v23 = nexeccalls;
  v22[0] = v7;
  v22[2] = L;
  v22[1] = savedpc;
  top = L->top;
  ci = L->ci;
  stack = L->stack;
  v21 = (char *)top - (char *)stack;
  v18 = (char *)ci->top - (char *)stack;
  if ( (char *)L->stack_last - (char *)top <= 320 )
  {
    luaD_growstack(L, 20);
    ci = L->ci;
    top = L->top;
    v14 = *(void (__fastcall **)(_QWORD *, __int64, _QWORD))(v7 + 8);
  }
  ci->top = top + 20;
  L->allowhook = 0;
  L->savedpc = savedpc + 1;
  ci->savedpc = savedpc + 1;
  v14(v22, v7, *(_QWORD *)(v7 + 16));
  L->savedpc = savedpc;
  v19 = L->ci;
  v19->savedpc = savedpc;
  L->allowhook = 1;
  v20 = L->stack;
  v19->top = (StkId)((char *)v20 + v18);
  L->top = (StkId)((char *)v20 + v21);
  if ( L->status != 1 )
    return v9;
  return v3;
}


// Address: 0x11391d0 | Name: _GLOBAL__sub_I_luaudebug.cpp
void __cdecl GLOBAL__sub_I_luaudebug_cpp()
{
  qword_2A0D2B0 = (__int64)boost::system::generic_category();
  qword_2A0D2B8 = (__int64)boost::system::generic_category();
  qword_2A0D2C0 = (__int64)boost::system::system_category();
  stru_2A0D2C8.value = 0;
  stru_2A0D2C8.name = "EnableLuauDebugger";
  dword_2A0D2D8 = FLog::RegisterFlag("EnableLuauDebugger", &stru_2A0D2C8, FastVarType::FASTVARTYPE_STATIC);
}


