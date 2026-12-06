// Address: 0x1a823f0 | Name: _ZN3RBX15TeleportService35sendPlayerArrivedFromTeleportSignalEN5boost10shared_ptrINS_8InstanceEEENS_10Reflection7VariantE
void __fastcall RBX::TeleportService::sendPlayerArrivedFromTeleportSignal(
        rbx::signal<void (boost::shared_ptr<RBX::Instance>,RBX::Reflection::Variant)> *this,
        boost::shared_ptr<RBX::Instance> loadingGui,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (__fastcall **v7)(boost::detail::sp_counted_base *, char *, boost::detail::sp_counted_base *, __int64, __int64, __int64, const RBX::Reflection::Type *, const rbx::implementation::type_holder *, _QWORD, _QWORD); // rax
  __int64 v8; // rax
  volatile signed __int32 *holder; // rbx
  RBX::Reflection::Variant args; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v11; // [rsp+80h] [rbp-18h]

  pi = loadingGui.pn.pi_;
  v11 = __readfsqword(0x28u);
  args._type = (const RBX::Reflection::Type *)loadingGui.px->_vptr$EventSource;
  px = loadingGui.px->weak_this_.px;
  args.value.holder = (const rbx::implementation::type_holder *)px;
  if ( px )
    _InterlockedAdd((volatile signed __int32 *)&px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>, 1u);
  *(_QWORD *)args.value.data = loadingGui.pn.pi_->_vptr$sp_counted_base;
  *(_QWORD *)&args.value.data[8] = 0;
  v7 = *(void (__fastcall ***)(boost::detail::sp_counted_base *, char *, boost::detail::sp_counted_base *, __int64, __int64, __int64, const RBX::Reflection::Type *, const rbx::implementation::type_holder *, _QWORD, _QWORD))&loadingGui.pn.pi_->use_count_;
  if ( v7 )
  {
    (*v7)(
      loadingGui.pn.pi_ + 1,
      &args.value.data[16],
      loadingGui.pn.pi_,
      a3,
      a4,
      a5,
      args._type,
      args.value.holder,
      *(_QWORD *)args.value.data,
      *(_QWORD *)&args.value.data[8]);
    v8 = *(_QWORD *)&pi->use_count_;
  }
  else
  {
    v8 = 0;
  }
  *(_QWORD *)&args.value.data[8] = v8;
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::Reflection::Variant)>::operator()(
    this + 25,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__((RBX::Reflection::Variant *)args.value.data, &args),
    args);
  if ( *(_QWORD *)&args.value.data[8] )
    (*(void (__fastcall **)(char *))(*(_QWORD *)&args.value.data[8] + 16LL))(&args.value.data[16]);
  holder = (volatile signed __int32 *)args.value.holder;
  if ( args.value.holder && !_InterlockedSub((volatile signed __int32 *)&args.value.holder->moveConstruct, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)holder + 16LL))(holder);
    if ( !_InterlockedSub(holder + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)holder + 24LL))(holder);
  }
}


