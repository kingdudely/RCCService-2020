// Address: 0x1178400 | Name: _ZN3RBX3Lua12AtomicBridge8dispatchIFN3G3D7Vector3ERKS4_S6_EXadL_ZNS0_L13vector3_crossES6_S6_EEEEiP9lua_State
int __fastcall RBX::Lua::AtomicBridge::dispatch<G3D::Vector3 ()(G3D::Vector3 const&,G3D::Vector3 const&),&RBX::Lua::vector3_cross>(
        lua_State *L)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  int v3; // ebp
  unsigned __int64 *v4; // rax
  __m128 v5; // xmm3
  float *v6; // rax
  __m128 v7; // xmm3
  float z; // xmm1_4
  __m128 v9; // xmm5
  __m128 v10; // xmm6
  __m128 v11; // xmm7
  double *v12; // rax
  void *ptr; // [rsp+0h] [rbp-68h] BYREF
  boost::scoped_ptr<G3D::Vector3> defaultArg; // [rsp+8h] [rbp-60h] BYREF
  __m128 v16; // [rsp+10h] [rbp-58h]
  __m128 v17; // [rsp+20h] [rbp-48h]
  __m128 v18; // [rsp+30h] [rbp-38h]
  __m128 v19; // [rsp+40h] [rbp-28h]
  G3D::Vector3 v20; // 0:kr00_12.12
  G3D::Vector3 v21; // 0:kr14_12.12

  v3 = lua_gettop(L);
  defaultArg.px = 0;
  if ( v3 > 0 && (v4 = (unsigned __int64 *)lua_touserdatatagged(L, 1, dword_2A07C2C)) != 0 )
  {
    v1 = (__m128)*v4;
    v16 = v1;
    v5 = (__m128)*((unsigned int *)v4 + 2);
  }
  else
  {
    v20 = RBX::Reflection::useVariantOrDefault<G3D::Vector3>(L, 0, 1, v3, &defaultArg);
    v1.m128_i32[0] = LODWORD(v20.x);
    v1.m128_i32[1] = LODWORD(v20.y);
    v2.m128_i32[0] = LODWORD(v20.z);
    v5 = v2;
    v16 = v1;
  }
  ptr = 0;
  v17 = v5;
  if ( v3 >= 2 && (v6 = (float *)lua_touserdatatagged(L, 2, dword_2A07C2C), v7 = v17, v6) )
  {
    v1 = (__m128)*(unsigned __int64 *)v6;
    z = v6[2];
  }
  else
  {
    v21 = RBX::Reflection::useVariantOrDefault<G3D::Vector3>(L, 0, 2, v3, (const boost::scoped_ptr<G3D::Vector3> *)&ptr);
    v1.m128_i32[0] = LODWORD(v21.x);
    v1.m128_i32[1] = LODWORD(v21.y);
    z = v21.z;
    v7 = v17;
  }
  v11 = _mm_shuffle_ps(v16, v16, 229);
  v9 = v11;
  v10 = _mm_shuffle_ps(v1, v1, 229);
  v9.m128_f32[0] = (float)(v11.m128_f32[0] * z) - (float)(v7.m128_f32[0] * v10.m128_f32[0]);
  v7.m128_f32[0] = (float)(v7.m128_f32[0] * v1.m128_f32[0]) - (float)(z * v16.m128_f32[0]);
  v10.m128_f32[0] = v10.m128_f32[0] * v16.m128_f32[0];
  v11.m128_f32[0] = v11.m128_f32[0] * v1.m128_f32[0];
  if ( ptr )
  {
    v17 = v7;
    v16 = v9;
    v18 = v10;
    v19 = v11;
    operator delete(ptr);
    v11.m128_i32[0] = v19.m128_i32[0];
    v10 = v18;
    v9 = v16;
    v7 = v17;
  }
  v10.m128_f32[0] = v10.m128_f32[0] - v11.m128_f32[0];
  v18 = v10;
  v16 = _mm_unpacklo_ps(v9, v7);
  if ( defaultArg.px )
    operator delete(defaultArg.px);
  v12 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
  _mm_storel_ps(v12, v16);
  *((_DWORD *)v12 + 2) = v18.m128_i32[0];
  return 1;
}


// Address: 0x1182ad0 | Name: _ZN3RBX3Lua12AtomicBridge14dispatchMethodIMN3G3D6Color3EKFS4_RKS4_fEXadL_ZNKS4_4lerpES6_fEEEEiP9lua_State
int __fastcall RBX::Lua::AtomicBridge::dispatchMethod<G3D::Color3 (G3D::Color3::*)(G3D::Color3 const&,float)const,&(G3D::Color3::lerp(G3D::Color3 const&,float))>(
        lua_State *L)
{
  __m128 v1; // xmm0
  double *v2; // rax
  RBX::Lua::AtomicBridge::FunctionTraits<G3D::Color3 (G3D::Color3::*)(const G3D::Color3 &,float)>::ReturnType v4; // 0:kr00_12.12

  v4 = RBX::Lua::AtomicBridge::CallMethod<2>::call<G3D::Color3 (G3D::Color3::*)(G3D::Color3 const&,float)const,&(G3D::Color3::lerp(G3D::Color3 const&,float))>(
         L,
         0);
  v1.m128_i32[0] = LODWORD(v4.r);
  v1.m128_i32[1] = LODWORD(v4.g);
  v2 = (double *)RBX::Lua::allocUserData(L, off_285A588, 0xCu, dword_29F1EA4);
  _mm_storel_ps(v2, v1);
  *((_DWORD *)v2 + 2) = LODWORD(v4.b);
  return 1;
}


// Address: 0x1182c30 | Name: _ZN3RBX3Lua12AtomicBridge14dispatchMethodIMNS_6RbxRayEKFN3G3D7Vector3ERKS5_EXadL_ZNKS3_12closestPointES7_EEEEiP9lua_State
int __fastcall RBX::Lua::AtomicBridge::dispatchMethod<G3D::Vector3 (RBX::RbxRay::*)(G3D::Vector3 const&)const,&(RBX::RbxRay::closestPoint(G3D::Vector3 const&))>(
        lua_State *L)
{
  __m128 v1; // xmm0
  double *v2; // rax
  RBX::Lua::AtomicBridge::FunctionTraits<G3D::Vector3 (RBX::RbxRay::*)(const G3D::Vector3 &)>::ReturnType v4; // 0:kr00_12.12

  v4 = RBX::Lua::AtomicBridge::CallMethod<1>::call<G3D::Vector3 (RBX::RbxRay::*)(G3D::Vector3 const&)const,&(RBX::RbxRay::closestPoint(G3D::Vector3 const&))>(
         L,
         0);
  v1.m128_i32[0] = LODWORD(v4.x);
  v1.m128_i32[1] = LODWORD(v4.y);
  v2 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
  _mm_storel_ps(v2, v1);
  *((_DWORD *)v2 + 2) = LODWORD(v4.z);
  return 1;
}


// Address: 0x1182c90 | Name: _ZN3RBX3Lua12AtomicBridge14dispatchMethodIMNS_6RbxRayEKFfRKN3G3D7Vector3EEXadL_ZNKS3_8distanceES7_EEEEiP9lua_State
int __fastcall RBX::Lua::AtomicBridge::dispatchMethod<float (RBX::RbxRay::*)(G3D::Vector3 const&)const,&(RBX::RbxRay::distance(G3D::Vector3 const&))>(
        lua_State *L)
{
  lua_Number v1; // xmm1_8
  float v2; // xmm0_4

  v2 = RBX::Lua::AtomicBridge::CallMethod<1>::call<float (RBX::RbxRay::*)(G3D::Vector3 const&)const,&(RBX::RbxRay::distance(G3D::Vector3 const&))>(
         L,
         0);
  return RBX::Reflection::LuaArgHelper<float,void>::push(L, v2, v1);
}


// Address: 0x1182db0 | Name: _ZN3RBX3Lua12AtomicBridge8dispatchIFNS_7Region3ERKS3_fEXadL_ZNS0_13Region3Bridge12expandToGridES5_fEEEEiP9lua_State
int __fastcall RBX::Lua::AtomicBridge::dispatch<RBX::Region3 ()(RBX::Region3 const&,float),&RBX::Lua::Region3Bridge::expandToGrid>(
        lua_State *L)
{
  RBX::Lua::AtomicBridge::FunctionTraits<RBX::Region3 (const RBX::Region3 &,float)>::ReturnType v2; // [rsp+0h] [rbp-88h]
  RBX::Lua::AtomicBridge::FunctionTraits<RBX::Region3 (const RBX::Region3 &,float)>::ReturnType v3; // [rsp+40h] [rbp-48h] BYREF

  RBX::Lua::AtomicBridge::CallFunc<2>::call<RBX::Region3 ()(RBX::Region3 const&,float),&RBX::Lua::Region3Bridge::expandToGrid>(
    &v3,
    L,
    0);
  v2 = v3;
  *(RBX::Lua::AtomicBridge::FunctionTraits<RBX::Region3 (const RBX::Region3 &,float)>::ReturnType *)RBX::Lua::allocUserData(L, off_285A598, 0x3Cu, dword_2A0D410) = v2;
  return 1;
}


// Address: 0x1182f40 | Name: _ZN3RBX3Lua12AtomicBridge8dispatchIFRKN3G3D7Vector3ENS_8NormalIdEEXadL_ZNS_17normalIdToVector3ES7_EEEEiP9lua_State
int __fastcall RBX::Lua::AtomicBridge::dispatch<G3D::Vector3 const& ()(RBX::NormalId),&RBX::normalIdToVector3>(
        lua_State *L)
{
  RBX::Lua::AtomicBridge::FunctionTraits<const G3D::Vector3 &(RBX::NormalId)>::ReturnType v1; // rax
  __int64 v2; // r14
  float z; // ebp
  float *v4; // rax

  v1 = RBX::Lua::AtomicBridge::CallFunc<1>::call<G3D::Vector3 const& ()(RBX::NormalId),&RBX::normalIdToVector3>(L, 0);
  v2 = *(_QWORD *)&v1->x;
  z = v1->z;
  v4 = (float *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
  *(_QWORD *)v4 = v2;
  v4[2] = z;
  return 1;
}


// Address: 0x1182f80 | Name: _ZN3RBX3Lua12AtomicBridge8dispatchIFN3G3D7Vector3ENS4_4AxisEEXadL_ZNS0_13Vector3Bridge18newVector3FromAxisES5_EEEEiP9lua_State
int __fastcall RBX::Lua::AtomicBridge::dispatch<G3D::Vector3 ()(G3D::Vector3::Axis),&RBX::Lua::Vector3Bridge::newVector3FromAxis>(
        lua_State *L)
{
  __m128 v1; // xmm0
  double *v2; // rax
  RBX::Lua::AtomicBridge::FunctionTraits<G3D::Vector3 (G3D::Vector3::Axis)>::ReturnType v4; // 0:kr00_12.12

  v4 = RBX::Lua::AtomicBridge::CallFunc<1>::call<G3D::Vector3 ()(G3D::Vector3::Axis),&RBX::Lua::Vector3Bridge::newVector3FromAxis>(
         L,
         0);
  v1.m128_i32[0] = LODWORD(v4.x);
  v1.m128_i32[1] = LODWORD(v4.y);
  v2 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
  _mm_storel_ps(v2, v1);
  *((_DWORD *)v2 + 2) = LODWORD(v4.z);
  return 1;
}


// Address: 0x1182fe0 | Name: _ZN3RBX3Lua12AtomicBridge14dispatchMethodIMN3G3D7Vector3EKFfRKS4_EXadL_ZNKS4_3dotES6_EEEEiP9lua_State
int __fastcall RBX::Lua::AtomicBridge::dispatchMethod<float (G3D::Vector3::*)(G3D::Vector3 const&)const,&(G3D::Vector3::dot(G3D::Vector3 const&))>(
        lua_State *L)
{
  lua_Number v1; // xmm1_8
  float v2; // xmm0_4

  v2 = RBX::Lua::AtomicBridge::CallMethod<1>::call<float (G3D::Vector3::*)(G3D::Vector3 const&)const,&(G3D::Vector3::dot(G3D::Vector3 const&))>(
         L,
         0);
  return RBX::Reflection::LuaArgHelper<float,void>::push(L, v2, v1);
}


// Address: 0x1183000 | Name: _ZN3RBX3Lua12AtomicBridge14dispatchMethodIMN3G3D7Vector3EKFS4_RKS4_fEXadL_ZNKS4_4lerpES6_fEEEEiP9lua_State
int __fastcall RBX::Lua::AtomicBridge::dispatchMethod<G3D::Vector3 (G3D::Vector3::*)(G3D::Vector3 const&,float)const,&(G3D::Vector3::lerp(G3D::Vector3 const&,float))>(
        lua_State *L)
{
  __m128 v1; // xmm0
  double *v2; // rax
  RBX::Lua::AtomicBridge::FunctionTraits<G3D::Vector3 (G3D::Vector3::*)(const G3D::Vector3 &,float)>::ReturnType v4; // 0:kr00_12.12

  v4 = RBX::Lua::AtomicBridge::CallMethod<2>::call<G3D::Vector3 (G3D::Vector3::*)(G3D::Vector3 const&,float)const,&(G3D::Vector3::lerp(G3D::Vector3 const&,float))>(
         L,
         0);
  v1.m128_i32[0] = LODWORD(v4.x);
  v1.m128_i32[1] = LODWORD(v4.y);
  v2 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
  _mm_storel_ps(v2, v1);
  *((_DWORD *)v2 + 2) = LODWORD(v4.z);
  return 1;
}


// Address: 0x1183160 | Name: _ZN3RBX3Lua12AtomicBridge14dispatchMethodIMN3G3D7Vector2EKFS4_RKS4_fEXadL_ZNKS4_4lerpES6_fEEEEiP9lua_State
int __fastcall RBX::Lua::AtomicBridge::dispatchMethod<G3D::Vector2 (G3D::Vector2::*)(G3D::Vector2 const&,float)const,&(G3D::Vector2::lerp(G3D::Vector2 const&,float))>(
        lua_State *L)
{
  __m128 v1; // xmm0

  *(RBX::Lua::AtomicBridge::FunctionTraits<G3D::Vector2 (G3D::Vector2::*)(const G3D::Vector2 &,float)>::ReturnType *)v1.m128_f32 = RBX::Lua::AtomicBridge::CallMethod<2>::call<G3D::Vector2 (G3D::Vector2::*)(G3D::Vector2 const&,float)const,&(G3D::Vector2::lerp(G3D::Vector2 const&,float))>(L, 0);
  _mm_storel_ps((double *)RBX::Lua::allocUserData(L, off_285A5D0, 8u, dword_2A0D450), v1);
  return 1;
}


// Address: 0x11831a0 | Name: _ZN3RBX3Lua12AtomicBridge14dispatchMethodIMN3G3D7Vector2EKFfRKS4_EXadL_ZNKS4_3dotES6_EEEEiP9lua_State
int __fastcall RBX::Lua::AtomicBridge::dispatchMethod<float (G3D::Vector2::*)(G3D::Vector2 const&)const,&(G3D::Vector2::dot(G3D::Vector2 const&))>(
        lua_State *L)
{
  lua_Number v1; // xmm1_8
  float v2; // xmm0_4

  v2 = RBX::Lua::AtomicBridge::CallMethod<1>::call<float (G3D::Vector2::*)(G3D::Vector2 const&)const,&(G3D::Vector2::dot(G3D::Vector2 const&))>(
         L,
         0);
  return RBX::Reflection::LuaArgHelper<float,void>::push(L, v2, v1);
}


// Address: 0x11831c0 | Name: _ZN3RBX3Lua12AtomicBridge8dispatchIFfRKN3G3D7Vector2ES6_EXadL_ZNS0_13Vector2Bridge5crossES6_S6_EEEEiP9lua_State
int __fastcall RBX::Lua::AtomicBridge::dispatch<float ()(G3D::Vector2 const&,G3D::Vector2 const&),&RBX::Lua::Vector2Bridge::cross>(
        lua_State *L)
{
  lua_Number v1; // xmm1_8
  float v2; // xmm0_4

  v2 = RBX::Lua::AtomicBridge::CallFunc<2>::call<float ()(G3D::Vector2 const&,G3D::Vector2 const&),&RBX::Lua::Vector2Bridge::cross>(
         L,
         0);
  return RBX::Reflection::LuaArgHelper<float,void>::push(L, v2, v1);
}


// Address: 0x11832e0 | Name: _ZN3RBX3Lua12AtomicBridge8dispatchIFNS_10BrickColorEvEXadL_ZNS3_6randomEvEEEEiP9lua_State
int __fastcall RBX::Lua::AtomicBridge::dispatch<RBX::BrickColor ()(void),&RBX::BrickColor::random>(lua_State *L)
{
  RBX::BrickColor::Number number; // ebp

  number = RBX::BrickColor::random().number;
  *(_DWORD *)RBX::Lua::allocUserData(L, off_285A5D8, 4u, dword_2A0D510) = number;
  return 1;
}


// Address: 0x1183320 | Name: _ZN3RBX3Lua12AtomicBridge8dispatchIFNS_10BrickColorEiEXadL_ZNS0_16BrickColorBridge17paletteBrickColorEiEEEEiP9lua_State
int __fastcall RBX::Lua::AtomicBridge::dispatch<RBX::BrickColor ()(int),&RBX::Lua::BrickColorBridge::paletteBrickColor>(
        lua_State *L)
{
  RBX::BrickColor::Number number; // ebp

  number = RBX::Lua::AtomicBridge::CallFunc<1>::call<RBX::BrickColor ()(int),&RBX::Lua::BrickColorBridge::paletteBrickColor>(
             L,
             0).number;
  *(_DWORD *)RBX::Lua::allocUserData(L, off_285A5D8, 4u, dword_2A0D510) = number;
  return 1;
}


// Address: 0x1183360 | Name: _ZN3RBX3Lua12AtomicBridge8dispatchIFN3G3D15CoordinateFrameEfffEXadL_ZNS0_21CoordinateFrameBridge22new_fromEulerAnglesXYZEfffEEEEiP9lua_State
int __fastcall RBX::Lua::AtomicBridge::dispatch<G3D::CoordinateFrame ()(float,float,float),&RBX::Lua::CoordinateFrameBridge::new_fromEulerAnglesXYZ>(
        lua_State *L)
{
  RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (float,float,float)>::ReturnType v2; // [rsp+0h] [rbp-68h]
  RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (float,float,float)>::ReturnType v3; // [rsp+30h] [rbp-38h] BYREF

  RBX::Lua::AtomicBridge::CallFunc<3>::call<G3D::CoordinateFrame ()(float,float,float),&RBX::Lua::CoordinateFrameBridge::new_fromEulerAnglesXYZ>(
    &v3,
    L,
    0);
  v2 = v3;
  *(RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (float,float,float)>::ReturnType *)RBX::Lua::allocUserData(
                                                                                                     L,
                                                                                                     off_285A5E0,
                                                                                                     0x30u,
                                                                                                     dword_2A0D3D4) = v2;
  return 1;
}


// Address: 0x11833e0 | Name: _ZN3RBX3Lua12AtomicBridge8dispatchIFN3G3D15CoordinateFrameEfffEXadL_ZNS0_21CoordinateFrameBridge22new_fromEulerAnglesYXZEfffEEEEiP9lua_State
int __fastcall RBX::Lua::AtomicBridge::dispatch<G3D::CoordinateFrame ()(float,float,float),&RBX::Lua::CoordinateFrameBridge::new_fromEulerAnglesYXZ>(
        lua_State *L)
{
  RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (float,float,float)>::ReturnType v2; // [rsp+0h] [rbp-68h]
  RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (float,float,float)>::ReturnType v3; // [rsp+30h] [rbp-38h] BYREF

  RBX::Lua::AtomicBridge::CallFunc<3>::call<G3D::CoordinateFrame ()(float,float,float),&RBX::Lua::CoordinateFrameBridge::new_fromEulerAnglesYXZ>(
    &v3,
    L,
    0);
  v2 = v3;
  *(RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (float,float,float)>::ReturnType *)RBX::Lua::allocUserData(
                                                                                                     L,
                                                                                                     off_285A5E0,
                                                                                                     0x30u,
                                                                                                     dword_2A0D3D4) = v2;
  return 1;
}


// Address: 0x1183460 | Name: _ZN3RBX3Lua12AtomicBridge8dispatchIFN3G3D15CoordinateFrameERKNS3_7Vector3EfEXadL_ZNS0_21CoordinateFrameBridge17new_fromAxisAngleES7_fEEEEiP9lua_State
int __fastcall RBX::Lua::AtomicBridge::dispatch<G3D::CoordinateFrame ()(G3D::Vector3 const&,float),&RBX::Lua::CoordinateFrameBridge::new_fromAxisAngle>(
        lua_State *L)
{
  RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (const G3D::Vector3 &,float)>::ReturnType v2; // [rsp+0h] [rbp-68h]
  RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (const G3D::Vector3 &,float)>::ReturnType v3; // [rsp+30h] [rbp-38h] BYREF

  RBX::Lua::AtomicBridge::CallFunc<2>::call<G3D::CoordinateFrame ()(G3D::Vector3 const&,float),&RBX::Lua::CoordinateFrameBridge::new_fromAxisAngle>(
    &v3,
    L,
    0);
  v2 = v3;
  *(RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (const G3D::Vector3 &,float)>::ReturnType *)RBX::Lua::allocUserData(L, off_285A5E0, 0x30u, dword_2A0D3D4) = v2;
  return 1;
}


// Address: 0x11834e0 | Name: _ZN3RBX3Lua12AtomicBridge14dispatchMethodIMN3G3D15CoordinateFrameEKFS4_vEXadL_ZNKS4_7inverseEvEEEEiP9lua_State
int __fastcall RBX::Lua::AtomicBridge::dispatchMethod<G3D::CoordinateFrame (G3D::CoordinateFrame::*)(void)const,&(G3D::CoordinateFrame::inverse(void))>(
        lua_State *L)
{
  RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (G3D::CoordinateFrame::*)()>::ReturnType v2; // [rsp+0h] [rbp-68h]
  RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (G3D::CoordinateFrame::*)()>::ReturnType v3; // [rsp+30h] [rbp-38h] BYREF

  RBX::Lua::AtomicBridge::CallMethod<0>::call<G3D::CoordinateFrame (G3D::CoordinateFrame::*)(void)const,&(G3D::CoordinateFrame::inverse(void))>(
    &v3,
    L,
    0);
  v2 = v3;
  *(RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (G3D::CoordinateFrame::*)()>::ReturnType *)RBX::Lua::allocUserData(L, off_285A5E0, 0x30u, dword_2A0D3D4) = v2;
  return 1;
}


// Address: 0x1183560 | Name: _ZN3RBX3Lua12AtomicBridge14dispatchMethodIMN3G3D15CoordinateFrameEKFS4_RKS4_fEXadL_ZNKS4_4lerpES6_fEEEEiP9lua_State
int __fastcall RBX::Lua::AtomicBridge::dispatchMethod<G3D::CoordinateFrame (G3D::CoordinateFrame::*)(G3D::CoordinateFrame const&,float)const,&(G3D::CoordinateFrame::lerp(G3D::CoordinateFrame const&,float))>(
        lua_State *L)
{
  RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (G3D::CoordinateFrame::*)(const G3D::CoordinateFrame &,float)>::ReturnType v2; // [rsp+0h] [rbp-68h]
  RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (G3D::CoordinateFrame::*)(const G3D::CoordinateFrame &,float)>::ReturnType v3; // [rsp+30h] [rbp-38h] BYREF

  RBX::Lua::AtomicBridge::CallMethod<2>::call<G3D::CoordinateFrame (G3D::CoordinateFrame::*)(G3D::CoordinateFrame const&,float)const,&(G3D::CoordinateFrame::lerp(G3D::CoordinateFrame const&,float))>(
    &v3,
    L,
    0);
  v2 = v3;
  *(RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (G3D::CoordinateFrame::*)(const G3D::CoordinateFrame &,float)>::ReturnType *)RBX::Lua::allocUserData(L, off_285A5E0, 0x30u, dword_2A0D3D4) = v2;
  return 1;
}


// Address: 0x11836e0 | Name: _ZN3RBX3Lua12AtomicBridge14dispatchMethodIMNS_8DateTimeEKFS3_vEXadL_ZNKS3_11toLocalTimeEvEEEEiP9lua_State
int __fastcall RBX::Lua::AtomicBridge::dispatchMethod<RBX::DateTime (RBX::DateTime::*)(void)const,&(RBX::DateTime::toLocalTime(void))>(
        lua_State *L)
{
  int64_t unixTimestamp; // r14
  RBX::DateTime::Kind kind; // ebp
  char *v3; // rax
  tm timeInfo; // [rsp+0h] [rbp-98h]
  RBX::Lua::AtomicBridge::FunctionTraits<RBX::DateTime (RBX::DateTime::*)()>::ReturnType v6; // [rsp+38h] [rbp-60h] BYREF

  RBX::Lua::AtomicBridge::CallMethod<0>::call<RBX::DateTime (RBX::DateTime::*)(void)const,&(RBX::DateTime::toLocalTime(void))>(
    &v6,
    L,
    0);
  unixTimestamp = v6.unixTimestamp;
  kind = v6.kind;
  timeInfo = v6.timeInfo;
  v3 = (char *)RBX::Lua::allocUserData(L, off_285A5E8, 0x48u, dword_2A0D3E0);
  *(_QWORD *)v3 = unixTimestamp;
  *((_DWORD *)v3 + 2) = kind;
  *(tm *)(v3 + 16) = timeInfo;
  return 1;
}


// Address: 0x1183790 | Name: _ZN3RBX3Lua12AtomicBridge14dispatchMethodIMNS_8DateTimeEKFS3_vEXadL_ZNKS3_15toUniversalTimeEvEEEEiP9lua_State
int __fastcall RBX::Lua::AtomicBridge::dispatchMethod<RBX::DateTime (RBX::DateTime::*)(void)const,&(RBX::DateTime::toUniversalTime(void))>(
        lua_State *L)
{
  int64_t unixTimestamp; // r14
  RBX::DateTime::Kind kind; // ebp
  char *v3; // rax
  tm timeInfo; // [rsp+0h] [rbp-98h]
  RBX::Lua::AtomicBridge::FunctionTraits<RBX::DateTime (RBX::DateTime::*)()>::ReturnType v6; // [rsp+38h] [rbp-60h] BYREF

  RBX::Lua::AtomicBridge::CallMethod<0>::call<RBX::DateTime (RBX::DateTime::*)(void)const,&(RBX::DateTime::toUniversalTime(void))>(
    &v6,
    L,
    0);
  unixTimestamp = v6.unixTimestamp;
  kind = v6.kind;
  timeInfo = v6.timeInfo;
  v3 = (char *)RBX::Lua::allocUserData(L, off_285A5E8, 0x48u, dword_2A0D3E0);
  *(_QWORD *)v3 = unixTimestamp;
  *((_DWORD *)v3 + 2) = kind;
  *(tm *)(v3 + 16) = timeInfo;
  return 1;
}


// Address: 0x1183840 | Name: _ZN3RBX3Lua12AtomicBridge14dispatchMethodIMNS_8DateTimeEKFNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEvEXadL_ZNKS3_9toIsoDateEvEEEEiP9lua_State
int __fastcall RBX::Lua::AtomicBridge::dispatchMethod<std::string (RBX::DateTime::*)(void)const,&(RBX::DateTime::toIsoDate(void))>(
        lua_State *L)
{
  int v1; // ebx
  void *v3[5]; // [rsp+0h] [rbp-28h] BYREF

  RBX::Lua::AtomicBridge::CallMethod<0>::call<std::string (RBX::DateTime::*)(void)const,&(RBX::DateTime::toIsoDate(void))>(
    (RBX::DateTime *)v3,
    L,
    0,
    v3[0]);
  v1 = RBX::Reflection::LuaArgHelper<std::string,void>::push(L, (const std::string *)v3);
  if ( ((__int64)v3[0] & 1) != 0 )
    operator delete(v3[2]);
  return v1;
}


// Address: 0x11839a0 | Name: _ZN3RBX3Lua12AtomicBridge14dispatchMethodIMNS_5UDim2EKFS3_RKS3_fEXadL_ZNKS3_4lerpES5_fEEEEiP9lua_State
int __fastcall RBX::Lua::AtomicBridge::dispatchMethod<RBX::UDim2 (RBX::UDim2::*)(RBX::UDim2 const&,float)const,&(RBX::UDim2::lerp(RBX::UDim2 const&,float))>(
        lua_State *L)
{
  RBX::Lua::AtomicBridge::FunctionTraits<RBX::UDim2 (RBX::UDim2::*)(const RBX::UDim2 &,float)>::ReturnType v1; // rax
  RBX::UDim x; // r14
  RBX::UDim y; // r15
  _QWORD *v4; // rax

  v1 = RBX::Lua::AtomicBridge::CallMethod<2>::call<RBX::UDim2 (RBX::UDim2::*)(RBX::UDim2 const&,float)const,&(RBX::UDim2::lerp(RBX::UDim2 const&,float))>(
         L,
         0);
  x = v1.x;
  y = v1.y;
  v4 = RBX::Lua::allocUserData(L, off_285A5F8, 0x10u, dword_2A0D520);
  *v4 = x;
  v4[1] = y;
  return 1;
}


// Address: 0x11843b0 | Name: _ZN3RBX3Lua12AtomicBridge10CallMethodILi2EE4callIMN3G3D6Color3EKFS6_RKS6_fEXadL_ZNKS6_4lerpES8_fEEEENS1_14FunctionTraitsIT_E10ReturnTypeEP9lua_Statei
RBX::Lua::AtomicBridge::FunctionTraits<G3D::Color3 (G3D::Color3::*)(const G3D::Color3 &,float)>::ReturnType __fastcall RBX::Lua::AtomicBridge::CallMethod<2>::call<G3D::Color3 (G3D::Color3::*)(G3D::Color3 const&,float)const,&(G3D::Color3::lerp(G3D::Color3 const&,float))>(
        lua_State *L,
        int offset)
{
  __m128 v2; // xmm0
  int v3; // eax
  int v4; // ebp
  float *v5; // rax
  float *v6; // rax
  __m128 v7; // xmm2
  float v8; // xmm1_4
  __m128 v9; // xmm5
  float v10; // xmm3_4
  __m128 v11; // xmm2
  float b; // [rsp+8h] [rbp-50h]
  float v15; // [rsp+Ch] [rbp-4Ch]
  boost::scoped_ptr<G3D::Color3> defaultArg; // [rsp+10h] [rbp-48h] BYREF
  boost::scoped_ptr<float> v17; // [rsp+18h] [rbp-40h] BYREF
  __m128 v18; // [rsp+20h] [rbp-38h]
  __m128 v19; // [rsp+30h] [rbp-28h]
  G3D::Color3 v20; // 0:kr00_12.12
  G3D::Color3 v21; // 0:kr14_12.12
  RBX::Lua::AtomicBridge::FunctionTraits<G3D::Color3 (G3D::Color3::*)(const G3D::Color3 &,float)>::ReturnType result; // 0:xmm0_8.8,8:xmm1_4.4

  v3 = lua_gettop(L);
  defaultArg.px = 0;
  v4 = v3 - offset;
  if ( v3 > offset && (v5 = (float *)lua_touserdatatagged(L, offset + 1, dword_29F1EA4)) != 0 )
  {
    v18 = (__m128)*(unsigned __int64 *)v5;
    v2 = (__m128)*((unsigned int *)v5 + 2);
    b = v5[2];
  }
  else
  {
    v20 = RBX::Reflection::useVariantOrDefault<G3D::Color3>(L, offset, 1, v4, &defaultArg);
    v2.m128_i32[0] = LODWORD(v20.r);
    v2.m128_i32[1] = LODWORD(v20.g);
    b = v20.b;
    v18 = v2;
  }
  if ( defaultArg.px )
    operator delete(defaultArg.px);
  defaultArg.px = 0;
  if ( v4 >= 2 && (v6 = (float *)lua_touserdatatagged(L, offset + 2, dword_29F1EA4)) != 0 )
  {
    v19 = (__m128)*(unsigned __int64 *)v6;
    v2 = (__m128)*((unsigned int *)v6 + 2);
    v15 = v6[2];
  }
  else
  {
    v21 = RBX::Reflection::useVariantOrDefault<G3D::Color3>(L, offset, 2, v4, &defaultArg);
    v2.m128_i32[0] = LODWORD(v21.r);
    v2.m128_i32[1] = LODWORD(v21.g);
    v19 = v2;
    v15 = v21.b;
  }
  v17.px = 0;
  v2.m128_f32[0] = RBX::Reflection::LuaArgHelper<float,void>::get(L, offset, 3, v4, &v17);
  v7 = v18;
  v8 = b;
  v9 = _mm_mul_ps(_mm_shuffle_ps(v2, v2, 224), _mm_sub_ps(v19, v18));
  v10 = (float)(v15 - b) * v2.m128_f32[0];
  if ( (boost::scoped_ptr<float>)v17.px )
  {
    v19 = v9;
    operator delete(v17.px);
    v9 = v19;
    v10 = (float)(v15 - b) * v2.m128_f32[0];
    v8 = b;
    v7 = v18;
  }
  v11 = _mm_add_ps(v7, v9);
  result.b = v8 + v10;
  if ( defaultArg.px )
  {
    v18 = v11;
    operator delete(defaultArg.px);
    v11.m128_u64[0] = v18.m128_u64[0];
  }
  *(_QWORD *)&result.r = v11.m128_u64[0];
  return result;
}


// Address: 0x1184b80 | Name: _ZN3RBX3Lua12AtomicBridge10CallMethodILi1EE4callIMNS_6RbxRayEKFN3G3D7Vector3ERKS7_EXadL_ZNKS5_12closestPointES9_EEEENS1_14FunctionTraitsIT_E10ReturnTypeEP9lua_Statei
RBX::Lua::AtomicBridge::FunctionTraits<G3D::Vector3 (RBX::RbxRay::*)(const G3D::Vector3 &)>::ReturnType __fastcall RBX::Lua::AtomicBridge::CallMethod<1>::call<G3D::Vector3 (RBX::RbxRay::*)(G3D::Vector3 const&)const,&(RBX::RbxRay::closestPoint(G3D::Vector3 const&))>(
        lua_State *L,
        int offset)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  int v4; // eax
  int v5; // ebp
  __m128 *v6; // rax
  unsigned __int64 *v7; // rax
  float z; // xmm5_4
  __m128 v9; // xmm0
  __m128 v10; // xmm4
  void *ptr; // [rsp+0h] [rbp-58h] BYREF
  float v14; // [rsp+Ch] [rbp-4Ch]
  RBX::RbxRay v15; // [rsp+10h] [rbp-48h] BYREF
  __m128 v16; // [rsp+30h] [rbp-28h]
  G3D::Vector3 v17; // 0:kr00_12.12
  RBX::Lua::AtomicBridge::FunctionTraits<G3D::Vector3 (RBX::RbxRay::*)(const G3D::Vector3 &)>::ReturnType result; // 0:xmm0_8.8,8:xmm1_4.4

  v4 = lua_gettop(L);
  ptr = 0;
  v5 = v4 - offset;
  if ( v4 > offset
    && (v2 = 0, memset(&v15, 0, sizeof(v15)), (v6 = (__m128 *)lua_touserdatatagged(L, offset + 1, dword_2A0D440)) != 0) )
  {
    *(_QWORD *)&v15.m_direction.y = v6[1].m128_u64[0];
    v2 = *v6;
    *(__m128 *)&v15.m_origin.x = *v6;
  }
  else
  {
    RBX::Reflection::useVariantOrDefault<RBX::RbxRay>(
      &v15,
      L,
      offset,
      1,
      v5,
      (const boost::scoped_ptr<RBX::RbxRay> *)&ptr);
  }
  if ( ptr )
    operator delete(ptr);
  ptr = 0;
  if ( v5 >= 2 && (v7 = (unsigned __int64 *)lua_touserdatatagged(L, offset + 2, dword_2A07C2C)) != 0 )
  {
    v2 = (__m128)*v7;
    v3 = (__m128)*((unsigned int *)v7 + 2);
  }
  else
  {
    v17 = RBX::Reflection::useVariantOrDefault<G3D::Vector3>(
            L,
            offset,
            2,
            v5,
            (const boost::scoped_ptr<G3D::Vector3> *)&ptr);
    v2.m128_i32[0] = LODWORD(v17.x);
    v2.m128_i32[1] = LODWORD(v17.y);
    v3.m128_i32[0] = LODWORD(v17.z);
  }
  z = v15.m_origin.z;
  v9 = _mm_mul_ps(_mm_sub_ps(v2, *(__m128 *)&v15.m_origin.x), (__m128)*(unsigned __int64 *)&v15.m_direction.x);
  v3.m128_f32[0] = (float)((float)(v3.m128_f32[0] - v15.m_origin.z) * v15.m_direction.z)
                 + (float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0] + v9.m128_f32[0]);
  if ( v3.m128_f32[0] >= 0.0 )
  {
    v10 = _mm_add_ps(
            *(__m128 *)&v15.m_origin.x,
            _mm_mul_ps((__m128)*(unsigned __int64 *)&v15.m_direction.x, _mm_shuffle_ps(v3, v3, 224)));
    z = v15.m_origin.z + (float)(v15.m_direction.z * v3.m128_f32[0]);
  }
  else
  {
    v10 = *(__m128 *)&v15.m_origin.x;
  }
  if ( ptr )
  {
    v16 = v10;
    v14 = z;
    operator delete(ptr);
    z = v14;
    v10.m128_u64[0] = v16.m128_u64[0];
  }
  *(_QWORD *)&result.x = v10.m128_u64[0];
  result.z = z;
  return result;
}


// Address: 0x1184e50 | Name: _ZN3RBX3Lua12AtomicBridge10CallMethodILi1EE4callIMNS_6RbxRayEKFfRKN3G3D7Vector3EEXadL_ZNKS5_8distanceES9_EEEENS1_14FunctionTraitsIT_E10ReturnTypeEP9lua_Statei
RBX::Lua::AtomicBridge::FunctionTraits<float (RBX::RbxRay::*)(const G3D::Vector3 &)>::ReturnType __fastcall RBX::Lua::AtomicBridge::CallMethod<1>::call<float (RBX::RbxRay::*)(G3D::Vector3 const&)const,&(RBX::RbxRay::distance(G3D::Vector3 const&))>(
        lua_State *L,
        int offset)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  int v4; // eax
  int v5; // ebp
  __m128 *v6; // rax
  unsigned __int64 *v7; // rax
  float z; // xmm3_4
  __m128 v9; // xmm6
  __m128 v10; // xmm4
  __m128 v11; // xmm2
  float v12; // xmm4_4
  float v13; // xmm2_4
  float v14; // xmm0_4
  RBX::Lua::AtomicBridge::FunctionTraits<float (RBX::RbxRay::*)(const G3D::Vector3 &)>::ReturnType result; // xmm0_4
  void *ptr; // [rsp+0h] [rbp-48h] BYREF
  float v17; // [rsp+Ch] [rbp-3Ch]
  RBX::RbxRay v18; // [rsp+10h] [rbp-38h] BYREF
  G3D::Vector3 v19; // 0:kr00_12.12

  v4 = lua_gettop(L);
  ptr = 0;
  v5 = v4 - offset;
  if ( v4 > offset
    && (v2 = 0, memset(&v18, 0, sizeof(v18)), (v6 = (__m128 *)lua_touserdatatagged(L, offset + 1, dword_2A0D440)) != 0) )
  {
    *(_QWORD *)&v18.m_direction.y = v6[1].m128_u64[0];
    v2 = *v6;
    *(__m128 *)&v18.m_origin.x = *v6;
  }
  else
  {
    RBX::Reflection::useVariantOrDefault<RBX::RbxRay>(
      &v18,
      L,
      offset,
      1,
      v5,
      (const boost::scoped_ptr<RBX::RbxRay> *)&ptr);
  }
  if ( ptr )
    operator delete(ptr);
  ptr = 0;
  if ( v5 >= 2 && (v7 = (unsigned __int64 *)lua_touserdatatagged(L, offset + 2, dword_2A07C2C)) != 0 )
  {
    v2 = (__m128)*v7;
    v3 = (__m128)*((unsigned int *)v7 + 2);
  }
  else
  {
    v19 = RBX::Reflection::useVariantOrDefault<G3D::Vector3>(
            L,
            offset,
            2,
            v5,
            (const boost::scoped_ptr<G3D::Vector3> *)&ptr);
    v2.m128_i32[0] = LODWORD(v19.x);
    v2.m128_i32[1] = LODWORD(v19.y);
    v3.m128_i32[0] = LODWORD(v19.z);
  }
  z = v18.m_origin.z;
  v10 = v3;
  v9 = _mm_mul_ps(_mm_sub_ps(v2, *(__m128 *)&v18.m_origin.x), (__m128)*(unsigned __int64 *)&v18.m_direction.x);
  v10.m128_f32[0] = (float)((float)(v3.m128_f32[0] - v18.m_origin.z) * v18.m_direction.z)
                  + (float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0] + v9.m128_f32[0]);
  if ( v10.m128_f32[0] >= 0.0 )
  {
    v11 = _mm_add_ps(
            *(__m128 *)&v18.m_origin.x,
            _mm_mul_ps((__m128)*(unsigned __int64 *)&v18.m_direction.x, _mm_shuffle_ps(v10, v10, 224)));
    z = v18.m_origin.z + (float)(v18.m_direction.z * v10.m128_f32[0]);
  }
  else
  {
    v11 = *(__m128 *)&v18.m_origin.x;
  }
  v12 = v11.m128_f32[0] - v2.m128_f32[0];
  v13 = _mm_shuffle_ps(v11, v11, 229).m128_f32[0];
  v14 = _mm_shuffle_ps(v2, v2, 229).m128_f32[0];
  result = fsqrt(
             (float)((float)(z - v3.m128_f32[0]) * (float)(z - v3.m128_f32[0]))
           + (float)((float)((float)(v13 - v14) * (float)(v13 - v14)) + (float)(v12 * v12)));
  if ( ptr )
  {
    v17 = result;
    operator delete(ptr);
    return v17;
  }
  return result;
}


// Address: 0x1185370 | Name: _ZN3RBX3Lua12AtomicBridge8CallFuncILi2EE4callIFNS_7Region3ERKS5_fEXadL_ZNS0_13Region3Bridge12expandToGridES7_fEEEENS1_14FunctionTraitsIT_E10ReturnTypeEP9lua_Statei
RBX::Lua::AtomicBridge::FunctionTraits<RBX::Region3 (const RBX::Region3 &,float)>::ReturnType *__fastcall RBX::Lua::AtomicBridge::CallFunc<2>::call<RBX::Region3 ()(RBX::Region3 const&,float),&RBX::Lua::Region3Bridge::expandToGrid>(
        RBX::Lua::AtomicBridge::FunctionTraits<RBX::Region3 (const RBX::Region3 &,float)>::ReturnType *__return_ptr retstr,
        lua_State *L,
        int offset)
{
  __int128 v3; // xmm1
  int v5; // eax
  int v6; // ebp
  __int128 *v7; // rax
  __int128 v8; // xmm0
  __m128 v9; // xmm0
  __m128 v10; // xmm2
  __m128 v11; // xmm0
  __m128 v12; // xmm4
  __m128 v13; // xmm2
  float v15; // [rsp+0h] [rbp-E8h]
  float v16; // [rsp+4h] [rbp-E4h]
  boost::scoped_ptr<float> v17; // [rsp+8h] [rbp-E0h] BYREF
  boost::scoped_ptr<RBX::Region3> defaultArg; // [rsp+10h] [rbp-D8h] BYREF
  float v19; // [rsp+1Ch] [rbp-CCh]
  RBX::Vector3 max; // [rsp+20h] [rbp-C8h] BYREF
  RBX::Vector3 min; // [rsp+30h] [rbp-B8h] BYREF
  __m128 x; // [rsp+40h] [rbp-A8h]
  __m128 v23; // [rsp+50h] [rbp-98h]
  __m128 v24; // [rsp+60h] [rbp-88h]
  RBX::Region3 v25; // [rsp+70h] [rbp-78h] BYREF
  __m128 v26; // [rsp+B0h] [rbp-38h]
  RBX::Vector3 v27; // 0:kr00_12.12
  RBX::Vector3 v28; // 0:kr14_12.12

  v5 = lua_gettop(L);
  defaultArg.px = 0;
  v6 = v5 - offset;
  if ( v5 > offset
    && (RBX::Region3::Region3(&v25), (v7 = (__int128 *)lua_touserdatatagged(L, offset + 1, dword_2A0D410)) != 0) )
  {
    v25.cframe.rotation.elt[2][2] = *((float *)v7 + 8);
    v8 = *v7;
    v3 = v7[1];
    *(_OWORD *)&v25.cframe.rotation.elt[1][1] = v3;
    *(_OWORD *)&v25.cframe.rotation.elt[0][0] = v8;
    v25.cframe.translation = *(G3D::Vector3 *)((_BYTE *)v7 + 3);
    v25.size = *(RBX::Vector3 *)((_BYTE *)v7 + 4);
  }
  else
  {
    RBX::Reflection::useVariantOrDefault<RBX::Region3>(&v25, L, offset, 1, v6, &defaultArg);
  }
  v17.px = 0;
  v15 = RBX::Reflection::LuaArgHelper<float,void>::get(L, offset, 2, v6, &v17);
  v9 = 0;
  if ( RBX::Math::isNanInf(*(float *)&v3) || v15 <= 0.0 )
    RBX::throw_runtime_error("Resolution has to be a positive number");
  v27 = RBX::Region3::minPos(&v25);
  v9.m128_i32[0] = LODWORD(v27.x);
  v9.m128_i32[1] = LODWORD(v27.y);
  v24 = v9;
  v28 = RBX::Region3::maxPos(&v25);
  v9.m128_i32[0] = LODWORD(v28.x);
  v9.m128_i32[1] = LODWORD(v28.y);
  v10 = v9;
  v11 = _mm_shuffle_ps(v24, v24, 229);
  v11.m128_f32[0] = v11.m128_f32[0] * (float)(1.0 / v15);
  x = v11;
  v11.m128_f32[0] = (float)(1.0 / v15) * v24.m128_f32[0];
  v12 = v10;
  v12.m128_f32[0] = v10.m128_f32[0] * (float)(1.0 / v15);
  v23 = v12;
  v13 = _mm_shuffle_ps(v10, v10, 229);
  v13.m128_f32[0] = v13.m128_f32[0] * (float)(1.0 / v15);
  v26 = v13;
  v24.m128_f32[0] = (float)(1.0 / v15) * v28.z;
  v19 = floorf(v11.m128_f32[0]) * v15;
  x.m128_f32[0] = floorf(x.m128_f32[0]) * v15;
  v11.m128_f32[0] = floorf(v27.z * (float)(1.0 / v15));
  min.x = v19;
  LODWORD(min.y) = x.m128_i32[0];
  min.z = v11.m128_f32[0] * v15;
  v16 = ceilf(v23.m128_f32[0]) * v15;
  v23.m128_f32[0] = ceilf(v26.m128_f32[0]) * v15;
  v11.m128_f32[0] = ceilf(v24.m128_f32[0]);
  max.x = v16;
  LODWORD(max.y) = v23.m128_i32[0];
  max.z = v11.m128_f32[0] * v15;
  RBX::Region3::Region3(retstr, &min, &max);
  if ( (boost::scoped_ptr<float>)v17.px )
    operator delete(v17.px);
  if ( defaultArg.px )
    operator delete(defaultArg.px);
  return retstr;
}


// Address: 0x1185b30 | Name: _ZN3RBX3Lua12AtomicBridge8CallFuncILi1EE4callIFRKN3G3D7Vector3ENS_8NormalIdEEXadL_ZNS_17normalIdToVector3ES9_EEEENS1_14FunctionTraitsIT_E10ReturnTypeEP9lua_Statei
RBX::Lua::AtomicBridge::FunctionTraits<const G3D::Vector3 &(RBX::NormalId)>::ReturnType __fastcall RBX::Lua::AtomicBridge::CallFunc<1>::call<G3D::Vector3 const& ()(RBX::NormalId),&RBX::normalIdToVector3>(
        lua_State *L,
        int offset)
{
  int v2; // eax
  int v3; // ebp
  RBX::NormalId v4; // edi
  const G3D::Vector3 *v5; // rbx
  void *ptr; // [rsp+0h] [rbp-28h] BYREF
  int result[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  v2 = lua_gettop(L);
  ptr = 0;
  v3 = v2 - offset;
  if ( v2 <= offset )
    goto LABEL_5;
  if ( !(_BYTE)byte_2A0D998 && __cxa_guard_acquire(&byte_2A0D998) )
  {
    RBX::Reflection::EnumDesc<RBX::NormalId>::EnumDesc((RBX::Reflection::EnumDesc<RBX::NormalId> *)qword_2A0D8E0);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::NormalId>::~EnumDesc, qword_2A0D8E0, &dso_handle);
    __cxa_guard_release(&byte_2A0D998);
  }
  if ( RBX::Reflection::getEnumValue((const RBX::Reflection::EnumDescriptor *)qword_2A0D8E0, L, offset + 1, result) )
    v4 = result[0];
  else
LABEL_5:
    v4 = RBX::Reflection::useVariantOrDefault<RBX::NormalId>(
           L,
           offset,
           1,
           v3,
           (const boost::scoped_ptr<RBX::NormalId> *)&ptr);
  v5 = RBX::normalIdToVector3(v4);
  if ( ptr )
    operator delete(ptr);
  return v5;
}


// Address: 0x1185f30 | Name: _ZN3RBX3Lua12AtomicBridge8CallFuncILi1EE4callIFN3G3D7Vector3ENS6_4AxisEEXadL_ZNS0_13Vector3Bridge18newVector3FromAxisES7_EEEENS1_14FunctionTraitsIT_E10ReturnTypeEP9lua_Statei
RBX::Lua::AtomicBridge::FunctionTraits<G3D::Vector3 (G3D::Vector3::Axis)>::ReturnType __fastcall RBX::Lua::AtomicBridge::CallFunc<1>::call<G3D::Vector3 ()(G3D::Vector3::Axis),&RBX::Lua::Vector3Bridge::newVector3FromAxis>(
        lua_State *L,
        int offset)
{
  int v2; // eax
  int v3; // ebp
  G3D::Vector3::Axis v4; // edi
  RBX::NormalId v5; // eax
  const RBX::Vector3 *v6; // rax
  void *ptr; // [rsp+0h] [rbp-38h] BYREF
  float z; // [rsp+8h] [rbp-30h]
  int result; // [rsp+Ch] [rbp-2Ch] BYREF
  __int128 v12; // [rsp+10h] [rbp-28h]
  RBX::Lua::AtomicBridge::FunctionTraits<G3D::Vector3 (G3D::Vector3::Axis)>::ReturnType v13; // 0:xmm0_8.8,8:xmm1_4.4

  v2 = lua_gettop(L);
  ptr = 0;
  v3 = v2 - offset;
  if ( v2 <= offset )
    goto LABEL_5;
  if ( !(_BYTE)byte_2A0DA78 && __cxa_guard_acquire(&byte_2A0DA78) )
  {
    RBX::Reflection::EnumDesc<G3D::Vector3::Axis>::EnumDesc((RBX::Reflection::EnumDesc<G3D::Vector3::Axis> *)qword_2A0D9C0);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<G3D::Vector3::Axis>::~EnumDesc, qword_2A0D9C0, &dso_handle);
    __cxa_guard_release(&byte_2A0DA78);
  }
  if ( RBX::Reflection::getEnumValue((const RBX::Reflection::EnumDescriptor *)qword_2A0D9C0, L, offset + 1, &result) )
    v4 = result;
  else
LABEL_5:
    v4 = RBX::Reflection::useVariantOrDefault<G3D::Vector3::Axis>(
           L,
           offset,
           1,
           v3,
           (const boost::scoped_ptr<G3D::Vector3::Axis> *)&ptr);
  v5 = RBX::Axes::axisToNormalId(v4);
  v6 = RBX::normalIdToVector3(v5);
  *(_QWORD *)&v13.x = *(_QWORD *)&v6->x;
  v13.z = v6->z;
  if ( ptr )
  {
    v12 = *(unsigned __int64 *)&v6->x;
    z = v13.z;
    operator delete(ptr);
    v13.z = z;
    *(_QWORD *)&v13.x = v12;
  }
  return v13;
}


// Address: 0x1186350 | Name: _ZN3RBX3Lua12AtomicBridge10CallMethodILi1EE4callIMN3G3D7Vector3EKFfRKS6_EXadL_ZNKS6_3dotES8_EEEENS1_14FunctionTraitsIT_E10ReturnTypeEP9lua_Statei
RBX::Lua::AtomicBridge::FunctionTraits<float (G3D::Vector3::*)(const G3D::Vector3 &)>::ReturnType __fastcall RBX::Lua::AtomicBridge::CallMethod<1>::call<float (G3D::Vector3::*)(G3D::Vector3 const&)const,&(G3D::Vector3::dot(G3D::Vector3 const&))>(
        lua_State *L,
        int offset)
{
  __m128 v2; // xmm0
  int v3; // eax
  int v4; // ebp
  unsigned __int64 *v5; // rax
  float *v6; // rax
  float z; // xmm1_4
  float v8; // xmm3_4
  __m128 v9; // xmm0
  boost::scoped_ptr<G3D::Vector3> defaultArg; // [rsp+8h] [rbp-40h] BYREF
  __m128 v12; // [rsp+10h] [rbp-38h]
  __m128 v13; // [rsp+20h] [rbp-28h]
  G3D::Vector3 v14; // 0:kr00_12.12
  G3D::Vector3 v15; // 0:kr14_12.12

  v3 = lua_gettop(L);
  defaultArg.px = 0;
  v4 = v3 - offset;
  if ( v3 > offset && (v5 = (unsigned __int64 *)lua_touserdatatagged(L, offset + 1, dword_2A07C2C)) != 0 )
  {
    v13 = (__m128)*v5;
    v2 = (__m128)*((unsigned int *)v5 + 2);
    v12.m128_i32[0] = *((_DWORD *)v5 + 2);
  }
  else
  {
    v14 = RBX::Reflection::useVariantOrDefault<G3D::Vector3>(L, offset, 1, v4, &defaultArg);
    v2.m128_i32[0] = LODWORD(v14.x);
    v2.m128_i32[1] = LODWORD(v14.y);
    v13 = v2;
    v12.m128_i32[0] = LODWORD(v14.z);
  }
  if ( defaultArg.px )
    operator delete(defaultArg.px);
  defaultArg.px = 0;
  if ( v4 >= 2 && (v6 = (float *)lua_touserdatatagged(L, offset + 2, dword_2A07C2C)) != 0 )
  {
    v2 = (__m128)*(unsigned __int64 *)v6;
    z = v6[2];
  }
  else
  {
    v15 = RBX::Reflection::useVariantOrDefault<G3D::Vector3>(L, offset, 2, v4, &defaultArg);
    v2.m128_i32[0] = LODWORD(v15.x);
    v2.m128_i32[1] = LODWORD(v15.y);
    z = v15.z;
  }
  v8 = v13.m128_f32[0] * v2.m128_f32[0];
  v9 = _mm_shuffle_ps(v2, v2, 229);
  v9.m128_f32[0] = (float)((float)(v9.m128_f32[0] * _mm_shuffle_ps(v13, v13, 229).m128_f32[0]) + v8)
                 + (float)(v12.m128_f32[0] * z);
  if ( defaultArg.px )
  {
    v12 = v9;
    operator delete(defaultArg.px);
    v9.m128_i32[0] = v12.m128_i32[0];
  }
  return v9.m128_f32[0];
}


// Address: 0x1186480 | Name: _ZN3RBX3Lua12AtomicBridge10CallMethodILi2EE4callIMN3G3D7Vector3EKFS6_RKS6_fEXadL_ZNKS6_4lerpES8_fEEEENS1_14FunctionTraitsIT_E10ReturnTypeEP9lua_Statei
RBX::Lua::AtomicBridge::FunctionTraits<G3D::Vector3 (G3D::Vector3::*)(const G3D::Vector3 &,float)>::ReturnType __fastcall RBX::Lua::AtomicBridge::CallMethod<2>::call<G3D::Vector3 (G3D::Vector3::*)(G3D::Vector3 const&,float)const,&(G3D::Vector3::lerp(G3D::Vector3 const&,float))>(
        lua_State *L,
        int offset)
{
  __m128 v2; // xmm0
  int v3; // eax
  int v4; // ebp
  float *v5; // rax
  float *v6; // rax
  __m128 v7; // xmm2
  float v8; // xmm1_4
  __m128 v9; // xmm5
  float v10; // xmm3_4
  __m128 v11; // xmm2
  float z; // [rsp+8h] [rbp-50h]
  float v15; // [rsp+Ch] [rbp-4Ch]
  boost::scoped_ptr<G3D::Vector3> defaultArg; // [rsp+10h] [rbp-48h] BYREF
  boost::scoped_ptr<float> v17; // [rsp+18h] [rbp-40h] BYREF
  __m128 v18; // [rsp+20h] [rbp-38h]
  __m128 v19; // [rsp+30h] [rbp-28h]
  G3D::Vector3 v20; // 0:kr00_12.12
  G3D::Vector3 v21; // 0:kr14_12.12
  RBX::Lua::AtomicBridge::FunctionTraits<G3D::Vector3 (G3D::Vector3::*)(const G3D::Vector3 &,float)>::ReturnType result; // 0:xmm0_8.8,8:xmm1_4.4

  v3 = lua_gettop(L);
  defaultArg.px = 0;
  v4 = v3 - offset;
  if ( v3 > offset && (v5 = (float *)lua_touserdatatagged(L, offset + 1, dword_2A07C2C)) != 0 )
  {
    v18 = (__m128)*(unsigned __int64 *)v5;
    v2 = (__m128)*((unsigned int *)v5 + 2);
    z = v5[2];
  }
  else
  {
    v20 = RBX::Reflection::useVariantOrDefault<G3D::Vector3>(L, offset, 1, v4, &defaultArg);
    v2.m128_i32[0] = LODWORD(v20.x);
    v2.m128_i32[1] = LODWORD(v20.y);
    z = v20.z;
    v18 = v2;
  }
  if ( defaultArg.px )
    operator delete(defaultArg.px);
  defaultArg.px = 0;
  if ( v4 >= 2 && (v6 = (float *)lua_touserdatatagged(L, offset + 2, dword_2A07C2C)) != 0 )
  {
    v19 = (__m128)*(unsigned __int64 *)v6;
    v2 = (__m128)*((unsigned int *)v6 + 2);
    v15 = v6[2];
  }
  else
  {
    v21 = RBX::Reflection::useVariantOrDefault<G3D::Vector3>(L, offset, 2, v4, &defaultArg);
    v2.m128_i32[0] = LODWORD(v21.x);
    v2.m128_i32[1] = LODWORD(v21.y);
    v19 = v2;
    v15 = v21.z;
  }
  v17.px = 0;
  v2.m128_f32[0] = RBX::Reflection::LuaArgHelper<float,void>::get(L, offset, 3, v4, &v17);
  v7 = v18;
  v8 = z;
  v9 = _mm_mul_ps(_mm_shuffle_ps(v2, v2, 224), _mm_sub_ps(v19, v18));
  v10 = (float)(v15 - z) * v2.m128_f32[0];
  if ( (boost::scoped_ptr<float>)v17.px )
  {
    v19 = v9;
    operator delete(v17.px);
    v9 = v19;
    v10 = (float)(v15 - z) * v2.m128_f32[0];
    v8 = z;
    v7 = v18;
  }
  v11 = _mm_add_ps(v7, v9);
  result.z = v8 + v10;
  if ( defaultArg.px )
  {
    v18 = v11;
    operator delete(defaultArg.px);
    v11.m128_u64[0] = v18.m128_u64[0];
  }
  *(_QWORD *)&result.x = v11.m128_u64[0];
  return result;
}


// Address: 0x1186ac0 | Name: _ZN3RBX3Lua12AtomicBridge10CallMethodILi2EE4callIMN3G3D7Vector2EKFS6_RKS6_fEXadL_ZNKS6_4lerpES8_fEEEENS1_14FunctionTraitsIT_E10ReturnTypeEP9lua_Statei
RBX::Lua::AtomicBridge::FunctionTraits<G3D::Vector2 (G3D::Vector2::*)(const G3D::Vector2 &,float)>::ReturnType __fastcall RBX::Lua::AtomicBridge::CallMethod<2>::call<G3D::Vector2 (G3D::Vector2::*)(G3D::Vector2 const&,float)const,&(G3D::Vector2::lerp(G3D::Vector2 const&,float))>(
        lua_State *L,
        int offset)
{
  __m128 v2; // xmm0
  int v3; // eax
  int v4; // ebp
  unsigned __int64 *v5; // rax
  unsigned __int64 *v6; // rax
  __m128 v7; // xmm2
  __m128 v8; // xmm0
  __m128 v9; // xmm2
  __m128 v10; // xmm0
  void *ptr; // [rsp+0h] [rbp-48h] BYREF
  boost::scoped_ptr<float> defaultArg; // [rsp+8h] [rbp-40h] BYREF
  __m128 v13; // [rsp+10h] [rbp-38h]
  __m128 v14; // [rsp+20h] [rbp-28h]

  v3 = lua_gettop(L);
  ptr = 0;
  v4 = v3 - offset;
  if ( v3 > offset && (v5 = (unsigned __int64 *)lua_touserdatatagged(L, offset + 1, dword_2A0D450)) != 0 )
    v2 = (__m128)*v5;
  else
    *(G3D::Vector2 *)v2.m128_f32 = RBX::Reflection::useVariantOrDefault<G3D::Vector2>(
                                     L,
                                     offset,
                                     1,
                                     v4,
                                     (const boost::scoped_ptr<G3D::Vector2> *)&ptr);
  v13 = v2;
  if ( ptr )
    operator delete(ptr);
  ptr = 0;
  if ( v4 >= 2 && (v6 = (unsigned __int64 *)lua_touserdatatagged(L, offset + 2, dword_2A0D450)) != 0 )
    v2 = (__m128)*v6;
  else
    *(G3D::Vector2 *)v2.m128_f32 = RBX::Reflection::useVariantOrDefault<G3D::Vector2>(
                                     L,
                                     offset,
                                     2,
                                     v4,
                                     (const boost::scoped_ptr<G3D::Vector2> *)&ptr);
  v14 = v2;
  defaultArg.px = 0;
  v2.m128_f32[0] = RBX::Reflection::LuaArgHelper<float,void>::get(L, offset, 3, v4, &defaultArg);
  v7 = v2;
  v8 = v13;
  v9 = _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), _mm_sub_ps(v14, v13));
  if ( (boost::scoped_ptr<float>)defaultArg.px )
  {
    v14 = v9;
    operator delete(defaultArg.px);
    v9 = v14;
    v8 = v13;
  }
  v10 = _mm_add_ps(v8, v9);
  if ( ptr )
  {
    v13 = v10;
    operator delete(ptr);
    v10.m128_u64[0] = v13.m128_u64[0];
  }
  return *(RBX::Lua::AtomicBridge::FunctionTraits<G3D::Vector2 (G3D::Vector2::*)(const G3D::Vector2 &,float)>::ReturnType *)v10.m128_f32;
}


// Address: 0x1186d60 | Name: _ZN3RBX3Lua12AtomicBridge10CallMethodILi1EE4callIMN3G3D7Vector2EKFfRKS6_EXadL_ZNKS6_3dotES8_EEEENS1_14FunctionTraitsIT_E10ReturnTypeEP9lua_Statei
RBX::Lua::AtomicBridge::FunctionTraits<float (G3D::Vector2::*)(const G3D::Vector2 &)>::ReturnType __fastcall RBX::Lua::AtomicBridge::CallMethod<1>::call<float (G3D::Vector2::*)(G3D::Vector2 const&)const,&(G3D::Vector2::dot(G3D::Vector2 const&))>(
        lua_State *L,
        int offset)
{
  __m128 v2; // xmm0
  int v3; // eax
  int v4; // ebp
  unsigned __int64 *v5; // rax
  unsigned __int64 *v6; // rax
  float v7; // xmm2_4
  __m128 v8; // xmm0
  boost::scoped_ptr<G3D::Vector2> defaultArg; // [rsp+8h] [rbp-30h] BYREF
  __m128 v11; // [rsp+10h] [rbp-28h]

  v3 = lua_gettop(L);
  defaultArg.px = 0;
  v4 = v3 - offset;
  if ( v3 > offset && (v5 = (unsigned __int64 *)lua_touserdatatagged(L, offset + 1, dword_2A0D450)) != 0 )
  {
    v2 = (__m128)*v5;
    v11 = v2;
  }
  else
  {
    *(G3D::Vector2 *)v2.m128_f32 = RBX::Reflection::useVariantOrDefault<G3D::Vector2>(L, offset, 1, v4, &defaultArg);
    v11 = v2;
  }
  if ( defaultArg.px )
    operator delete(defaultArg.px);
  defaultArg.px = 0;
  if ( v4 >= 2 && (v6 = (unsigned __int64 *)lua_touserdatatagged(L, offset + 2, dword_2A0D450)) != 0 )
    v2 = (__m128)*v6;
  else
    *(G3D::Vector2 *)v2.m128_f32 = RBX::Reflection::useVariantOrDefault<G3D::Vector2>(L, offset, 2, v4, &defaultArg);
  v7 = v11.m128_f32[0] * v2.m128_f32[0];
  v8 = _mm_shuffle_ps(v2, v2, 229);
  v8.m128_f32[0] = (float)(v8.m128_f32[0] * _mm_shuffle_ps(v11, v11, 229).m128_f32[0]) + v7;
  if ( defaultArg.px )
  {
    v11 = v8;
    operator delete(defaultArg.px);
    v8.m128_i32[0] = v11.m128_i32[0];
  }
  return v8.m128_f32[0];
}


// Address: 0x1186e70 | Name: _ZN3RBX3Lua12AtomicBridge8CallFuncILi2EE4callIFfRKN3G3D7Vector2ES8_EXadL_ZNS0_13Vector2Bridge5crossES8_S8_EEEENS1_14FunctionTraitsIT_E10ReturnTypeEP9lua_Statei
RBX::Lua::AtomicBridge::FunctionTraits<float (const G3D::Vector2 &,const G3D::Vector2 &)>::ReturnType __fastcall RBX::Lua::AtomicBridge::CallFunc<2>::call<float ()(G3D::Vector2 const&,G3D::Vector2 const&),&RBX::Lua::Vector2Bridge::cross>(
        lua_State *L,
        int offset)
{
  __m128 v2; // xmm0
  int v3; // eax
  int v4; // ebp
  unsigned __int64 *v5; // rax
  __m128 v6; // xmm1
  unsigned __int64 *v7; // rax
  __m128 v8; // xmm1
  __m128 v9; // xmm2
  __m128 v10; // xmm1
  void *ptr; // [rsp+0h] [rbp-48h] BYREF
  boost::scoped_ptr<G3D::Vector2> defaultArg; // [rsp+8h] [rbp-40h] BYREF
  __m128 v14; // [rsp+10h] [rbp-38h]
  __m128 v15; // [rsp+20h] [rbp-28h]

  v3 = lua_gettop(L);
  defaultArg.px = 0;
  v4 = v3 - offset;
  if ( v3 > offset && (v5 = (unsigned __int64 *)lua_touserdatatagged(L, offset + 1, dword_2A0D450)) != 0 )
  {
    v6 = (__m128)*v5;
  }
  else
  {
    *(G3D::Vector2 *)v2.m128_f32 = RBX::Reflection::useVariantOrDefault<G3D::Vector2>(L, offset, 1, v4, &defaultArg);
    v6 = v2;
  }
  ptr = 0;
  v14 = v6;
  if ( v4 >= 2 && (v7 = (unsigned __int64 *)lua_touserdatatagged(L, offset + 2, dword_2A0D450), v8 = v14, v7) )
  {
    v2 = (__m128)*v7;
  }
  else
  {
    *(G3D::Vector2 *)v2.m128_f32 = RBX::Reflection::useVariantOrDefault<G3D::Vector2>(
                                     L,
                                     offset,
                                     2,
                                     v4,
                                     (const boost::scoped_ptr<G3D::Vector2> *)&ptr);
    v8 = v14;
  }
  v9 = _mm_shuffle_ps(v2, v2, 229);
  v9.m128_f32[0] = v9.m128_f32[0] * v8.m128_f32[0];
  v10 = _mm_shuffle_ps(v8, v8, 229);
  v10.m128_f32[0] = v10.m128_f32[0] * v2.m128_f32[0];
  if ( ptr )
  {
    v14 = v10;
    v15 = v9;
    operator delete(ptr);
    v9 = v15;
    v10.m128_i32[0] = v14.m128_i32[0];
  }
  v9.m128_f32[0] = v9.m128_f32[0] - v10.m128_f32[0];
  if ( defaultArg.px )
  {
    v15 = v9;
    operator delete(defaultArg.px);
    v9.m128_i32[0] = v15.m128_i32[0];
  }
  return v9.m128_f32[0];
}


// Address: 0x1187300 | Name: _ZN3RBX3Lua12AtomicBridge8CallFuncILi1EE4callIFNS_10BrickColorEiEXadL_ZNS0_16BrickColorBridge17paletteBrickColorEiEEEENS1_14FunctionTraitsIT_E10ReturnTypeEP9lua_Statei
RBX::Lua::AtomicBridge::FunctionTraits<RBX::BrickColor (int)>::ReturnType __fastcall RBX::Lua::AtomicBridge::CallFunc<1>::call<RBX::BrickColor ()(int),&RBX::Lua::BrickColorBridge::paletteBrickColor>(
        lua_State *L,
        int offset)
{
  int v2; // eax
  int v3; // ebx
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  RBX::Lua::AtomicBridge::FunctionTraits<RBX::BrickColor (int)>::ReturnType v6; // ebx
  struct _Unwind_Exception *v8; // rbx
  void *ptr; // [rsp+0h] [rbp-18h] BYREF

  v2 = lua_gettop(L);
  ptr = 0;
  v3 = RBX::Reflection::LuaArgHelper<int,void>::get(L, offset, 1, v2 - offset, (const boost::scoped_ptr<int> *)&ptr);
  if ( v3 < 0 || (v4 = RBX::BrickColor::colorPalette(), v3 >= (int)((v4[1] - *v4) >> 2)) )
    RBX::throw_runtime_error("palette index out of bounds (%d)", v3);
  v5 = RBX::BrickColor::colorPalette();
  if ( (__int64)(v5[1] - *v5) >> 2 <= (unsigned __int64)v3 )
  {
    v8 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_out_of_range(v5);
    if ( ptr )
      operator delete(ptr);
    _Unwind_Resume(v8);
  }
  v6.number = *(_DWORD *)(*v5 + 4LL * v3);
  if ( ptr )
    operator delete(ptr);
  return v6;
}


// Address: 0x11873b0 | Name: _ZN3RBX3Lua12AtomicBridge8CallFuncILi3EE4callIFN3G3D15CoordinateFrameEfffEXadL_ZNS0_21CoordinateFrameBridge22new_fromEulerAnglesXYZEfffEEEENS1_14FunctionTraitsIT_E10ReturnTypeEP9lua_Statei
RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (float,float,float)>::ReturnType *__fastcall RBX::Lua::AtomicBridge::CallFunc<3>::call<G3D::CoordinateFrame ()(float,float,float),&RBX::Lua::CoordinateFrameBridge::new_fromEulerAnglesXYZ>(
        RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (float,float,float)>::ReturnType *__return_ptr retstr,
        lua_State *L,
        int offset)
{
  int v4; // eax
  int v5; // ebp
  float v6; // xmm0_4
  __int128 v7; // xmm0
  void *ptr; // [rsp+0h] [rbp-68h] BYREF
  boost::scoped_ptr<float> v10; // [rsp+8h] [rbp-60h] BYREF
  boost::scoped_ptr<float> defaultArg; // [rsp+10h] [rbp-58h] BYREF
  float v12; // [rsp+18h] [rbp-50h]
  float v13; // [rsp+1Ch] [rbp-4Ch]
  G3D::Matrix3 v14; // [rsp+20h] [rbp-48h] BYREF

  v4 = lua_gettop(L);
  v5 = v4 - offset;
  defaultArg.px = 0;
  v13 = RBX::Reflection::LuaArgHelper<float,void>::get(L, offset, 1, v4 - offset, &defaultArg);
  v10.px = 0;
  v12 = RBX::Reflection::LuaArgHelper<float,void>::get(L, offset, 2, v5, &v10);
  ptr = 0;
  v6 = RBX::Reflection::LuaArgHelper<float,void>::get(L, offset, 3, v5, (const boost::scoped_ptr<float> *)&ptr);
  *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
  retstr->rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
  retstr->translation.z = 0.0;
  G3D::Matrix3::fromEulerAnglesXYZ(&v14, v13, v12, v6);
  retstr->rotation.elt[2][2] = v14.elt[2][2];
  v7 = *(_OWORD *)&v14.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v14.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[0][0] = v7;
  if ( ptr )
    operator delete(ptr);
  if ( (boost::scoped_ptr<float>)v10.px )
    operator delete(v10.px);
  if ( (boost::scoped_ptr<float>)defaultArg.px )
    operator delete(defaultArg.px);
  return retstr;
}


// Address: 0x1187510 | Name: _ZN3RBX3Lua12AtomicBridge8CallFuncILi3EE4callIFN3G3D15CoordinateFrameEfffEXadL_ZNS0_21CoordinateFrameBridge22new_fromEulerAnglesYXZEfffEEEENS1_14FunctionTraitsIT_E10ReturnTypeEP9lua_Statei
RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (float,float,float)>::ReturnType *__fastcall RBX::Lua::AtomicBridge::CallFunc<3>::call<G3D::CoordinateFrame ()(float,float,float),&RBX::Lua::CoordinateFrameBridge::new_fromEulerAnglesYXZ>(
        RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (float,float,float)>::ReturnType *__return_ptr retstr,
        lua_State *L,
        int offset)
{
  int v4; // eax
  int v5; // ebp
  float v6; // xmm0_4
  __int128 v7; // xmm0
  void *ptr; // [rsp+0h] [rbp-68h] BYREF
  boost::scoped_ptr<float> v10; // [rsp+8h] [rbp-60h] BYREF
  boost::scoped_ptr<float> defaultArg; // [rsp+10h] [rbp-58h] BYREF
  float v12; // [rsp+18h] [rbp-50h]
  float v13; // [rsp+1Ch] [rbp-4Ch]
  G3D::Matrix3 v14; // [rsp+20h] [rbp-48h] BYREF

  v4 = lua_gettop(L);
  v5 = v4 - offset;
  defaultArg.px = 0;
  v13 = RBX::Reflection::LuaArgHelper<float,void>::get(L, offset, 1, v4 - offset, &defaultArg);
  v10.px = 0;
  v12 = RBX::Reflection::LuaArgHelper<float,void>::get(L, offset, 2, v5, &v10);
  ptr = 0;
  v6 = RBX::Reflection::LuaArgHelper<float,void>::get(L, offset, 3, v5, (const boost::scoped_ptr<float> *)&ptr);
  *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
  retstr->rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
  retstr->translation.z = 0.0;
  G3D::Matrix3::fromEulerAnglesYXZ(&v14, v12, v13, v6);
  retstr->rotation.elt[2][2] = v14.elt[2][2];
  v7 = *(_OWORD *)&v14.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v14.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[0][0] = v7;
  if ( ptr )
    operator delete(ptr);
  if ( (boost::scoped_ptr<float>)v10.px )
    operator delete(v10.px);
  if ( (boost::scoped_ptr<float>)defaultArg.px )
    operator delete(defaultArg.px);
  return retstr;
}


// Address: 0x1187670 | Name: _ZN3RBX3Lua12AtomicBridge8CallFuncILi2EE4callIFN3G3D15CoordinateFrameERKNS5_7Vector3EfEXadL_ZNS0_21CoordinateFrameBridge17new_fromAxisAngleES9_fEEEENS1_14FunctionTraitsIT_E10ReturnTypeEP9lua_Statei
RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (const G3D::Vector3 &,float)>::ReturnType *__fastcall RBX::Lua::AtomicBridge::CallFunc<2>::call<G3D::CoordinateFrame ()(G3D::Vector3 const&,float),&RBX::Lua::CoordinateFrameBridge::new_fromAxisAngle>(
        RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (const G3D::Vector3 &,float)>::ReturnType *__return_ptr retstr,
        lua_State *L,
        int offset)
{
  __m128 v3; // xmm0
  int v5; // eax
  int v6; // ebp
  float *v7; // rax
  float v8; // xmm0_4
  __m128 v9; // xmm5
  __m128 v10; // xmm3
  float v11; // xmm2_4
  __int128 v12; // xmm0
  float z; // [rsp+Ch] [rbp-7Ch]
  boost::scoped_ptr<float> v15; // [rsp+10h] [rbp-78h] BYREF
  boost::scoped_ptr<G3D::Vector3> defaultArg; // [rsp+18h] [rbp-70h] BYREF
  G3D::Vector3 v17; // [rsp+20h] [rbp-68h] BYREF
  __m128 v18; // [rsp+30h] [rbp-58h]
  G3D::Matrix3 v19; // [rsp+40h] [rbp-48h] BYREF
  G3D::Vector3 v20; // 0:kr00_12.12

  v5 = lua_gettop(L);
  defaultArg.px = 0;
  v6 = v5 - offset;
  if ( v5 > offset && (v7 = (float *)lua_touserdatatagged(L, offset + 1, dword_2A07C2C)) != 0 )
  {
    v18 = (__m128)*(unsigned __int64 *)v7;
    z = v7[2];
  }
  else
  {
    v20 = RBX::Reflection::useVariantOrDefault<G3D::Vector3>(L, offset, 1, v6, &defaultArg);
    v3.m128_i32[0] = LODWORD(v20.x);
    v3.m128_i32[1] = LODWORD(v20.y);
    z = v20.z;
    v18 = v3;
  }
  v15.px = 0;
  v8 = RBX::Reflection::LuaArgHelper<float,void>::get(L, offset, 2, v6, &v15);
  *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
  retstr->rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
  retstr->translation.z = 0.0;
  v9 = v18;
  v10 = _mm_shuffle_ps(v18, v18, 229);
  v11 = fsqrt(
          (float)(z * z)
        + (float)((float)(v10.m128_f32[0] * v10.m128_f32[0]) + (float)(v18.m128_f32[0] * v18.m128_f32[0])));
  v9.m128_f32[0] = v18.m128_f32[0] * (float)(1.0 / v11);
  v10.m128_f32[0] = v10.m128_f32[0] * (float)(1.0 / v11);
  _mm_storel_ps((double *)&v17.x, _mm_unpacklo_ps(v9, v10));
  v17.z = (float)(1.0 / v11) * z;
  G3D::Matrix3::fromAxisAngleFast(&v19, &v17, v8);
  retstr->rotation.elt[2][2] = v19.elt[2][2];
  v12 = *(_OWORD *)&v19.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v19.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[0][0] = v12;
  if ( (boost::scoped_ptr<float>)v15.px )
    operator delete(v15.px);
  if ( defaultArg.px )
    operator delete(defaultArg.px);
  return retstr;
}


// Address: 0x1187800 | Name: _ZN3RBX3Lua12AtomicBridge10CallMethodILi0EE4callIMN3G3D15CoordinateFrameEKFS6_vEXadL_ZNKS6_7inverseEvEEEENS1_14FunctionTraitsIT_E10ReturnTypeEP9lua_Statei
RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (G3D::CoordinateFrame::*)()>::ReturnType *__fastcall RBX::Lua::AtomicBridge::CallMethod<0>::call<G3D::CoordinateFrame (G3D::CoordinateFrame::*)(void)const,&(G3D::CoordinateFrame::inverse(void))>(
        RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (G3D::CoordinateFrame::*)()>::ReturnType *__return_ptr retstr,
        lua_State *L,
        int offset)
{
  int v4; // eax
  int v5; // ebp
  __int128 *v6; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  G3D::Matrix3 defaultArg; // [rsp+8h] [rbp-80h] BYREF
  G3D::CoordinateFrame v11; // [rsp+30h] [rbp-58h] BYREF

  v4 = lua_gettop(L);
  *(_QWORD *)&defaultArg.elt[0][0] = 0;
  v5 = v4 - offset;
  if ( v4 > offset
    && (*(_OWORD *)&v11.rotation.elt[0][0] = 0x3F800000u,
        *(_OWORD *)&v11.rotation.elt[1][1] = 0x3F800000u,
        v11.rotation.elt[2][2] = 1.0,
        _mm_storel_ps((double *)&v11.translation.x, (__m128)0LL),
        v11.translation.z = 0.0,
        (v6 = (__int128 *)lua_touserdatatagged(L, offset + 1, dword_2A0D3D4)) != 0) )
  {
    v11.rotation.elt[2][2] = *((float *)v6 + 8);
    v7 = *v6;
    *(_OWORD *)&v11.rotation.elt[1][1] = v6[1];
    *(_OWORD *)&v11.rotation.elt[0][0] = v7;
    v11.translation = *(G3D::Vector3 *)((_BYTE *)v6 + 3);
  }
  else
  {
    RBX::Reflection::useVariantOrDefault<G3D::CoordinateFrame>(
      &v11,
      L,
      offset,
      1,
      v5,
      (const boost::scoped_ptr<G3D::CoordinateFrame> *)&defaultArg);
  }
  if ( *(_QWORD *)&defaultArg.elt[0][0] )
    operator delete(*(void **)&defaultArg.elt[0][0]);
  *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
  retstr->rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
  retstr->translation.z = 0.0;
  G3D::Matrix3::transpose(&defaultArg, &v11.rotation);
  retstr->rotation.elt[2][2] = defaultArg.elt[2][2];
  v8 = *(_OWORD *)&defaultArg.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&defaultArg.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[0][0] = v8;
  G3D::Matrix3::operator-(&defaultArg, &retstr->rotation);
  *(float *)&v8 = (float)(v11.translation.z * defaultArg.elt[2][2])
                + (float)((float)(v11.translation.y * defaultArg.elt[2][1])
                        + (float)(v11.translation.x * defaultArg.elt[2][0]));
  _mm_storel_ps(
    (double *)&retstr->translation.x,
    _mm_add_ps(
      _mm_mul_ps(
        _mm_shuffle_ps((__m128)LODWORD(v11.translation.z), (__m128)LODWORD(v11.translation.z), 224),
        _mm_unpacklo_ps((__m128)LODWORD(defaultArg.elt[0][2]), (__m128)LODWORD(defaultArg.elt[1][2]))),
      _mm_add_ps(
        _mm_mul_ps(
          _mm_shuffle_ps((__m128)LODWORD(v11.translation.y), (__m128)LODWORD(v11.translation.y), 224),
          _mm_unpacklo_ps((__m128)LODWORD(defaultArg.elt[0][1]), (__m128)LODWORD(defaultArg.elt[1][1]))),
        _mm_mul_ps(
          _mm_shuffle_ps((__m128)LODWORD(v11.translation.x), (__m128)LODWORD(v11.translation.x), 224),
          _mm_unpacklo_ps((__m128)LODWORD(defaultArg.elt[0][0]), (__m128)LODWORD(defaultArg.elt[1][0]))))));
  LODWORD(retstr->translation.z) = v8;
  return retstr;
}


// Address: 0x1187b40 | Name: _ZN3RBX3Lua12AtomicBridge10CallMethodILi2EE4callIMN3G3D15CoordinateFrameEKFS6_RKS6_fEXadL_ZNKS6_4lerpES8_fEEEENS1_14FunctionTraitsIT_E10ReturnTypeEP9lua_Statei
RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (G3D::CoordinateFrame::*)(const G3D::CoordinateFrame &,float)>::ReturnType *__fastcall RBX::Lua::AtomicBridge::CallMethod<2>::call<G3D::CoordinateFrame (G3D::CoordinateFrame::*)(G3D::CoordinateFrame const&,float)const,&(G3D::CoordinateFrame::lerp(G3D::CoordinateFrame const&,float))>(
        RBX::Lua::AtomicBridge::FunctionTraits<G3D::CoordinateFrame (G3D::CoordinateFrame::*)(const G3D::CoordinateFrame &,float)>::ReturnType *__return_ptr retstr,
        lua_State *L,
        int offset)
{
  int v4; // eax
  int v5; // ebp
  __int128 *v6; // rax
  __int128 v7; // xmm0
  __int128 *v8; // rax
  __int128 v9; // xmm0
  float v10; // xmm0_4
  void *ptr; // [rsp+0h] [rbp-98h] BYREF
  boost::scoped_ptr<G3D::CoordinateFrame> v13; // [rsp+8h] [rbp-90h] BYREF
  G3D::CoordinateFrame defaultArg; // [rsp+10h] [rbp-88h] BYREF
  G3D::CoordinateFrame v15; // [rsp+40h] [rbp-58h] BYREF

  v4 = lua_gettop(L);
  *(_QWORD *)&defaultArg.rotation.elt[0][0] = 0;
  v5 = v4 - offset;
  if ( v4 > offset
    && (*(_OWORD *)&v15.rotation.elt[0][0] = 0x3F800000u,
        *(_OWORD *)&v15.rotation.elt[1][1] = 0x3F800000u,
        v15.rotation.elt[2][2] = 1.0,
        _mm_storel_ps((double *)&v15.translation.x, (__m128)0LL),
        v15.translation.z = 0.0,
        (v6 = (__int128 *)lua_touserdatatagged(L, offset + 1, dword_2A0D3D4)) != 0) )
  {
    v15.rotation.elt[2][2] = *((float *)v6 + 8);
    v7 = *v6;
    *(_OWORD *)&v15.rotation.elt[1][1] = v6[1];
    *(_OWORD *)&v15.rotation.elt[0][0] = v7;
    v15.translation = *(G3D::Vector3 *)((_BYTE *)v6 + 3);
  }
  else
  {
    RBX::Reflection::useVariantOrDefault<G3D::CoordinateFrame>(
      &v15,
      L,
      offset,
      1,
      v5,
      (const boost::scoped_ptr<G3D::CoordinateFrame> *)&defaultArg);
  }
  if ( *(_QWORD *)&defaultArg.rotation.elt[0][0] )
    operator delete(*(void **)&defaultArg.rotation.elt[0][0]);
  v13.px = 0;
  if ( v5 >= 2
    && (*(_OWORD *)&defaultArg.rotation.elt[0][0] = 0x3F800000u,
        *(_OWORD *)&defaultArg.rotation.elt[1][1] = 0x3F800000u,
        defaultArg.rotation.elt[2][2] = 1.0,
        _mm_storel_ps((double *)&defaultArg.translation.x, (__m128)0LL),
        defaultArg.translation.z = 0.0,
        (v8 = (__int128 *)lua_touserdatatagged(L, offset + 2, dword_2A0D3D4)) != 0) )
  {
    defaultArg.rotation.elt[2][2] = *((float *)v8 + 8);
    v9 = *v8;
    *(_OWORD *)&defaultArg.rotation.elt[1][1] = v8[1];
    *(_OWORD *)&defaultArg.rotation.elt[0][0] = v9;
    defaultArg.translation = *(G3D::Vector3 *)((_BYTE *)v8 + 3);
  }
  else
  {
    RBX::Reflection::useVariantOrDefault<G3D::CoordinateFrame>(&defaultArg, L, offset, 2, v5, &v13);
  }
  ptr = 0;
  v10 = RBX::Reflection::LuaArgHelper<float,void>::get(L, offset, 3, v5, (const boost::scoped_ptr<float> *)&ptr);
  G3D::CoordinateFrame::lerp(retstr, &v15, &defaultArg, v10);
  if ( ptr )
    operator delete(ptr);
  if ( v13.px )
    operator delete(v13.px);
  return retstr;
}


// Address: 0x11880a0 | Name: _ZN3RBX3Lua12AtomicBridge10CallMethodILi0EE4callIMNS_8DateTimeEKFS5_vEXadL_ZNKS5_11toLocalTimeEvEEEENS1_14FunctionTraitsIT_E10ReturnTypeEP9lua_Statei
RBX::Lua::AtomicBridge::FunctionTraits<RBX::DateTime (RBX::DateTime::*)()>::ReturnType *__fastcall RBX::Lua::AtomicBridge::CallMethod<0>::call<RBX::DateTime (RBX::DateTime::*)(void)const,&(RBX::DateTime::toLocalTime(void))>(
        RBX::Lua::AtomicBridge::FunctionTraits<RBX::DateTime (RBX::DateTime::*)()>::ReturnType *__return_ptr retstr,
        lua_State *L,
        int offset)
{
  int v4; // eax
  int v5; // ebp
  void *v6; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  int64_t unixTimestamp; // rsi
  boost::scoped_ptr<RBX::DateTime> defaultArg; // [rsp+8h] [rbp-80h] BYREF
  RBX::DateTime::Kind kind; // [rsp+14h] [rbp-74h] BYREF
  RBX::DateTime v13; // [rsp+18h] [rbp-70h] BYREF

  v4 = lua_gettop(L);
  defaultArg.px = 0;
  v5 = v4 - offset;
  if ( v4 > offset
    && (kind = RBX::DateTime::Kind::UTC,
        v13.unixTimestamp = 0,
        v13.kind = RBX::DateTime::Kind::UTC,
        RBX::DateTime::getTimeInfoFromTimestamp(&v13.timeInfo, 0, &kind),
        (v6 = lua_touserdatatagged(L, offset + 1, dword_2A0D3E0)) != 0) )
  {
    v13.unixTimestamp = *(_QWORD *)v6;
    v13.kind = *((_DWORD *)v6 + 2);
    v13.timeInfo.tm_zone = (const char *)*((_QWORD *)v6 + 8);
    v7 = *((_OWORD *)v6 + 1);
    v8 = *((_OWORD *)v6 + 2);
    *(_OWORD *)&v13.timeInfo.tm_isdst = *((_OWORD *)v6 + 3);
    *(_OWORD *)&v13.timeInfo.tm_mon = v8;
    *(_OWORD *)&v13.timeInfo.tm_sec = v7;
  }
  else
  {
    RBX::Reflection::useVariantOrDefault<RBX::DateTime>(&v13, L, offset, 1, v5, &defaultArg);
  }
  if ( defaultArg.px )
    operator delete(defaultArg.px);
  unixTimestamp = v13.unixTimestamp;
  LODWORD(defaultArg.px) = 1;
  retstr->unixTimestamp = v13.unixTimestamp;
  retstr->kind = RBX::DateTime::Kind::LOCAL;
  RBX::DateTime::getTimeInfoFromTimestamp(&retstr->timeInfo, unixTimestamp, (const RBX::DateTime::Kind *)&defaultArg);
  return retstr;
}


// Address: 0x1188370 | Name: _ZN3RBX3Lua12AtomicBridge10CallMethodILi0EE4callIMNS_8DateTimeEKFS5_vEXadL_ZNKS5_15toUniversalTimeEvEEEENS1_14FunctionTraitsIT_E10ReturnTypeEP9lua_Statei
RBX::Lua::AtomicBridge::FunctionTraits<RBX::DateTime (RBX::DateTime::*)()>::ReturnType *__fastcall RBX::Lua::AtomicBridge::CallMethod<0>::call<RBX::DateTime (RBX::DateTime::*)(void)const,&(RBX::DateTime::toUniversalTime(void))>(
        RBX::Lua::AtomicBridge::FunctionTraits<RBX::DateTime (RBX::DateTime::*)()>::ReturnType *__return_ptr retstr,
        lua_State *L,
        int offset)
{
  int v4; // eax
  int v5; // ebp
  void *v6; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  int64_t unixTimestamp; // rsi
  boost::scoped_ptr<RBX::DateTime> defaultArg; // [rsp+8h] [rbp-80h] BYREF
  RBX::DateTime::Kind kind; // [rsp+14h] [rbp-74h] BYREF
  RBX::DateTime v13; // [rsp+18h] [rbp-70h] BYREF

  v4 = lua_gettop(L);
  defaultArg.px = 0;
  v5 = v4 - offset;
  if ( v4 > offset
    && (kind = RBX::DateTime::Kind::UTC,
        v13.unixTimestamp = 0,
        v13.kind = RBX::DateTime::Kind::UTC,
        RBX::DateTime::getTimeInfoFromTimestamp(&v13.timeInfo, 0, &kind),
        (v6 = lua_touserdatatagged(L, offset + 1, dword_2A0D3E0)) != 0) )
  {
    v13.unixTimestamp = *(_QWORD *)v6;
    v13.kind = *((_DWORD *)v6 + 2);
    v13.timeInfo.tm_zone = (const char *)*((_QWORD *)v6 + 8);
    v7 = *((_OWORD *)v6 + 1);
    v8 = *((_OWORD *)v6 + 2);
    *(_OWORD *)&v13.timeInfo.tm_isdst = *((_OWORD *)v6 + 3);
    *(_OWORD *)&v13.timeInfo.tm_mon = v8;
    *(_OWORD *)&v13.timeInfo.tm_sec = v7;
  }
  else
  {
    RBX::Reflection::useVariantOrDefault<RBX::DateTime>(&v13, L, offset, 1, v5, &defaultArg);
  }
  if ( defaultArg.px )
    operator delete(defaultArg.px);
  unixTimestamp = v13.unixTimestamp;
  LODWORD(defaultArg.px) = 0;
  retstr->unixTimestamp = v13.unixTimestamp;
  retstr->kind = RBX::DateTime::Kind::UTC;
  RBX::DateTime::getTimeInfoFromTimestamp(&retstr->timeInfo, unixTimestamp, (const RBX::DateTime::Kind *)&defaultArg);
  return retstr;
}


// Address: 0x11884a0 | Name: _ZN3RBX3Lua12AtomicBridge10CallMethodILi0EE4callIMNS_8DateTimeEKFNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEvEXadL_ZNKS5_9toIsoDateEvEEEENS1_14FunctionTraitsIT_E10ReturnTypeEP9lua_Statei
RBX::DateTime *__fastcall RBX::Lua::AtomicBridge::CallMethod<0>::call<std::string (RBX::DateTime::*)(void)const,&(RBX::DateTime::toIsoDate(void))>(
        RBX::DateTime *this,
        lua_State *L,
        int offset)
{
  int v4; // eax
  int v5; // ebp
  void *v6; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  boost::scoped_ptr<RBX::DateTime> defaultArg; // [rsp+8h] [rbp-80h] BYREF
  RBX::DateTime::Kind kind; // [rsp+14h] [rbp-74h] BYREF
  RBX::DateTime v12; // [rsp+18h] [rbp-70h] BYREF

  v4 = lua_gettop(L);
  defaultArg.px = 0;
  v5 = v4 - offset;
  if ( v4 > offset
    && (kind = RBX::DateTime::Kind::UTC,
        v12.unixTimestamp = 0,
        v12.kind = RBX::DateTime::Kind::UTC,
        RBX::DateTime::getTimeInfoFromTimestamp(&v12.timeInfo, 0, &kind),
        (v6 = lua_touserdatatagged(L, offset + 1, dword_2A0D3E0)) != 0) )
  {
    v12.unixTimestamp = *(_QWORD *)v6;
    v12.kind = *((_DWORD *)v6 + 2);
    v12.timeInfo.tm_zone = (const char *)*((_QWORD *)v6 + 8);
    v7 = *((_OWORD *)v6 + 1);
    v8 = *((_OWORD *)v6 + 2);
    *(_OWORD *)&v12.timeInfo.tm_isdst = *((_OWORD *)v6 + 3);
    *(_OWORD *)&v12.timeInfo.tm_mon = v8;
    *(_OWORD *)&v12.timeInfo.tm_sec = v7;
  }
  else
  {
    RBX::Reflection::useVariantOrDefault<RBX::DateTime>(&v12, L, offset, 1, v5, &defaultArg);
  }
  if ( defaultArg.px )
    operator delete(defaultArg.px);
  RBX::DateTime::toIsoDate(this);
  return this;
}


// Address: 0x1188b50 | Name: _ZN3RBX3Lua12AtomicBridge10CallMethodILi2EE4callIMNS_5UDim2EKFS5_RKS5_fEXadL_ZNKS5_4lerpES7_fEEEENS1_14FunctionTraitsIT_E10ReturnTypeEP9lua_Statei
RBX::Lua::AtomicBridge::FunctionTraits<RBX::UDim2 (RBX::UDim2::*)(const RBX::UDim2 &,float)>::ReturnType __fastcall RBX::Lua::AtomicBridge::CallMethod<2>::call<RBX::UDim2 (RBX::UDim2::*)(RBX::UDim2 const&,float)const,&(RBX::UDim2::lerp(RBX::UDim2 const&,float))>(
        lua_State *L,
        int offset)
{
  float v2; // xmm1_4
  int v4; // eax
  int v5; // ebp
  RBX::UDim2 v6; // rax
  RBX::UDim *x; // rcx
  unsigned __int64 v8; // rsi
  RBX::UDim2 v9; // rax
  RBX::UDim *v10; // rcx
  unsigned __int64 v11; // rsi
  RBX::UDim v12; // rbx
  RBX::UDim v13; // rbp
  boost::scoped_ptr<float> v15; // [rsp+10h] [rbp-48h] BYREF
  boost::scoped_ptr<RBX::UDim2>_0 v16; // [rsp+18h] [rbp-40h] BYREF
  boost::scoped_ptr<RBX::UDim2>_0 defaultArg; // [rsp+20h] [rbp-38h] BYREF
  RBX::UDim other; // [rsp+28h] [rbp-30h] BYREF
  RBX::UDim v19; // [rsp+30h] [rbp-28h] BYREF
  RBX::UDim y; // [rsp+38h] [rbp-20h] BYREF
  RBX::Lua::AtomicBridge::FunctionTraits<RBX::UDim2 (RBX::UDim2::*)(const RBX::UDim2 &,float)>::ReturnType result; // 0:rax.16

  v4 = lua_gettop(L);
  defaultArg.px = 0;
  v5 = v4 - offset;
  if ( v4 > offset
    && (v6.x = (RBX::UDim)lua_touserdatatagged(L, offset + 1, dword_2A0D520), (x = (RBX::UDim *)v6.x) != 0) )
  {
    v6.x.scale = **(float **)&v6.x;
    LODWORD(v8) = x->offset;
    v6.y = x[1];
  }
  else
  {
    v6 = RBX::Reflection::useVariantOrDefault<RBX::UDim2>(L, offset, 1, v5, &defaultArg);
    v8 = HIDWORD(*(_QWORD *)&v6.x);
  }
  v19.offset = v8;
  v19.scale = v6.x.scale;
  y = v6.y;
  if ( defaultArg.px )
    operator delete(defaultArg.px);
  v16.px = 0;
  if ( v5 >= 2 && (v9.x = (RBX::UDim)lua_touserdatatagged(L, offset + 2, dword_2A0D520), (v10 = (RBX::UDim *)v9.x) != 0) )
  {
    v9.x.scale = **(float **)&v9.x;
    LODWORD(v11) = v10->offset;
    v9.y = v10[1];
  }
  else
  {
    v9 = RBX::Reflection::useVariantOrDefault<RBX::UDim2>(L, offset, 2, v5, &v16);
    v11 = HIDWORD(*(_QWORD *)&v9.x);
  }
  HIDWORD(defaultArg.px) = v11;
  *(float *)&defaultArg.px = v9.x.scale;
  other = v9.y;
  v15.px = 0;
  RBX::Reflection::LuaArgHelper<float,void>::get(L, offset, 3, v5, &v15);
  v12 = RBX::UDim::lerp(&v19, (const RBX::UDim *)&defaultArg, v2);
  v13 = RBX::UDim::lerp(&y, &other, v2);
  if ( (boost::scoped_ptr<float>)v15.px )
    operator delete(v15.px);
  if ( v16.px )
    operator delete(v16.px);
  result.x = v12;
  result.y = v13;
  return result;
}


