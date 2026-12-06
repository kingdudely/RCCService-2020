// Address: 0x1138c00 | Name: _Z27luau_handle_require_tracingP9lua_Statei
void __fastcall luau_handle_require_tracing(lua_State_1 *L, int nargs)
{
  global_State *global; // rax
  std::vector<Luau::BreakPoint *> *breakPointsPtr; // rax
  __int64 *v4; // rcx
  __int64 *v5; // rdx
  __int64 v6; // rax
  Value v7; // rcx
  int *v8; // rcx
  int v9; // edx

  global = L->global;
  if ( global->luau && L->status != 1 )
  {
    breakPointsPtr = global->breakPointsPtr;
    if ( breakPointsPtr )
    {
      v4 = *(__int64 **)breakPointsPtr;
      v5 = (__int64 *)*((_QWORD *)breakPointsPtr + 1);
      if ( *(__int64 **)breakPointsPtr != v5 )
      {
        while ( 1 )
        {
          v6 = *v4;
          if ( *(_DWORD *)(*v4 + 64) == 5 )
            break;
          if ( v5 == ++v4 )
            return;
        }
        v7.gc = (GCObject *)L->top[-nargs - 1].value;
        if ( !v7.gc->ts.tsv.reserved )
        {
          v8 = (int *)*((_QWORD *)v7.gc->cl.c.f + 9);
          *(_QWORD *)v6 = L;
          *(_QWORD *)(v6 + 56) = -1;
          if ( v8 )
          {
            v9 = *v8;
            *(_BYTE *)v8 = 1;
          }
          else
          {
            v9 = 1;
          }
          *(_QWORD *)(v6 + 40) = v8;
          *(_DWORD *)(v6 + 48) = v9;
        }
      }
    }
  }
}


