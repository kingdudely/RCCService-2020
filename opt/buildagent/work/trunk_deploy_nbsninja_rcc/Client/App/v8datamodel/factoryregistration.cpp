// Address: 0x1c5b300 | Name: _ZN3RBX18FactoryRegistratorC2Ev
void __fastcall RBX::FactoryRegistrator::FactoryRegistrator(RBX::FactoryRegistrator *this)
{
  uint32_t v1; // edi

  G3D::System::time();
  RBX::registerSound();
  RBX::registerScriptDescriptors();
  RBX::registerBodyMovers();
  RBX::registerValueClasses();
  RBX::registerStatsClasses();
  RBX::Surface::registerSurfaceDescriptors();
  boost::function<void ()(std::exception &)>::operator=<void (*)(std::exception &)>(
    (boost::function<void (std::exception &)>_0 *)&qword_2CE45D0,
    onSlotException);
  v1 = RBX::globalRand();
  srand(v1);
}


// Address: 0x1c5b350 | Name: _ZL15onSlotExceptionRSt9exception
void __fastcall onSlotException(std::exception *ex)
{
  const char *v1; // rax

  if ( byte_2870CB0 )
    FLog::FastLog(byte_2870CB0, "Slot Exception", 0);
  v1 = (const char *)(*(__int64 (__fastcall **)(std::exception *))(*(_QWORD *)ex + 16LL))(ex);
  RBX::StandardOut::printf(MESSAGE_ERROR, "exception while signaling: %s", v1);
}


// Address: 0x1c5b3a0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_13TaskScheduler16ThreadPoolConfigEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::TaskScheduler::ThreadPoolConfig>()
{
  if ( !(_BYTE)byte_2A339D8 && __cxa_guard_acquire(&byte_2A339D8) )
  {
    RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig>::EnumDesc((RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig> *)qword_2A33920);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig>::~EnumDesc,
      qword_2A33920,
      &dso_handle);
    __cxa_guard_release(&byte_2A339D8);
  }
  return (const RBX::Reflection::Type *)qword_2A33920;
}


// Address: 0x1c5b410 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_4Text4FontEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Text::Font>()
{
  if ( !(_BYTE)byte_2A86DC0 && __cxa_guard_acquire(&byte_2A86DC0) )
  {
    RBX::Reflection::EnumDesc<RBX::Text::Font>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Text::Font> *)qword_2A86D08);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::Text::Font>::~EnumDesc, qword_2A86D08, &dso_handle);
    __cxa_guard_release(&byte_2A86DC0);
  }
  return (const RBX::Reflection::Type *)qword_2A86D08;
}


// Address: 0x1c5b480 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_17KeywordFilterTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::KeywordFilterType>()
{
  if ( !(_BYTE)byte_2A954E0 && __cxa_guard_acquire(&byte_2A954E0) )
  {
    RBX::Reflection::EnumDesc<RBX::KeywordFilterType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::KeywordFilterType> *)&unk_2A95428);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::KeywordFilterType>::~EnumDesc,
      &unk_2A95428,
      &dso_handle);
    __cxa_guard_release(&byte_2A954E0);
  }
  return (const RBX::Reflection::Type *)&unk_2A95428;
}


// Address: 0x1c5b4f0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_6Legacy17SurfaceConstraintEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Legacy::SurfaceConstraint>()
{
  if ( !(_BYTE)byte_2A955C0 && __cxa_guard_acquire(&byte_2A955C0) )
  {
    RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint> *)&unk_2A95508);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint>::~EnumDesc,
      &unk_2A95508,
      &dso_handle);
    __cxa_guard_release(&byte_2A955C0);
  }
  return (const RBX::Reflection::Type *)&unk_2A95508;
}


// Address: 0x1c5b560 | Name: _ZN3RBX10Reflection4Type12getSingletonIN3G3D7Vector34AxisEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<G3D::Vector3::Axis>()
{
  if ( !(_BYTE)byte_2A0DA78 && __cxa_guard_acquire(&byte_2A0DA78) )
  {
    RBX::Reflection::EnumDesc<G3D::Vector3::Axis>::EnumDesc((RBX::Reflection::EnumDesc<G3D::Vector3::Axis> *)qword_2A0D9C0);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<G3D::Vector3::Axis>::~EnumDesc, qword_2A0D9C0, &dso_handle);
    __cxa_guard_release(&byte_2A0DA78);
  }
  return (const RBX::Reflection::Type *)qword_2A0D9C0;
}


// Address: 0x1c5b5d0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_9SoundTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::SoundType>()
{
  if ( !(_BYTE)byte_2A1B4A8 && __cxa_guard_acquire(&byte_2A1B4A8) )
  {
    RBX::Reflection::EnumDesc<RBX::SoundType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::SoundType> *)qword_2A1B3F0);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::SoundType>::~EnumDesc, qword_2A1B3F0, &dso_handle);
    __cxa_guard_release(&byte_2A1B4A8);
  }
  return (const RBX::Reflection::Type *)qword_2A1B3F0;
}


// Address: 0x1c5b640 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_11SurfaceTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::SurfaceType>()
{
  if ( !(_BYTE)byte_2A7FF70 && __cxa_guard_acquire(&byte_2A7FF70) )
  {
    RBX::Reflection::EnumDesc<RBX::SurfaceType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::SurfaceType> *)&stru_2A7FEB8);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::SurfaceType>::~EnumDesc, &stru_2A7FEB8, &dso_handle);
    __cxa_guard_release(&byte_2A7FF70);
  }
  return &stru_2A7FEB8;
}


// Address: 0x1c5b6b0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_12PartMaterialEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::PartMaterial>()
{
  if ( !(_BYTE)byte_2A080E8 && __cxa_guard_acquire(&byte_2A080E8) )
  {
    RBX::Reflection::EnumDesc<RBX::PartMaterial>::EnumDesc((RBX::Reflection::EnumDesc<RBX::PartMaterial> *)qword_2A08030);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::PartMaterial>::~EnumDesc, qword_2A08030, &dso_handle);
    __cxa_guard_release(&byte_2A080E8);
  }
  return (const RBX::Reflection::Type *)qword_2A08030;
}


// Address: 0x1c5b720 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_4Time12SampleMethodEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Time::SampleMethod>()
{
  if ( !(_BYTE)byte_2A33A98 && __cxa_guard_acquire(&byte_2A33A98) )
  {
    RBX::Reflection::EnumDesc<RBX::Time::SampleMethod>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Time::SampleMethod> *)qword_2A339E0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Time::SampleMethod>::~EnumDesc,
      qword_2A339E0,
      &dso_handle);
    __cxa_guard_release(&byte_2A33A98);
  }
  return (const RBX::Reflection::Type *)qword_2A339E0;
}


// Address: 0x1c5b790 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_7KeyCodeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::KeyCode>()
{
  if ( !(_BYTE)byte_2A30518 && __cxa_guard_acquire(&byte_2A30518) )
  {
    RBX::Reflection::EnumDesc<RBX::KeyCode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::KeyCode> *)&unk_2A30460);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::KeyCode>::~EnumDesc, &unk_2A30460, &dso_handle);
    __cxa_guard_release(&byte_2A30518);
  }
  return (const RBX::Reflection::Type *)&unk_2A30460;
}


// Address: 0x1c5b800 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_16DataStoreService20DataStoreRequestTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::DataStoreService::DataStoreRequestType>()
{
  if ( !(_BYTE)byte_2A31958 && __cxa_guard_acquire(&byte_2A31958) )
  {
    RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType> *)&unk_2A318A0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType>::~EnumDesc,
      &unk_2A318A0,
      &dso_handle);
    __cxa_guard_release(&byte_2A31958);
  }
  return (const RBX::Reflection::Type *)&unk_2A318A0;
}


// Address: 0x1c5b870 | Name: _ZN3RBX19factoryregistrationEv
void __cdecl RBX::factoryregistration()
{
  __int64 i; // rbx

  RBX::Reflection::Type::getSingleton<void>();
  RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::Type::getSingleton<float>();
  RBX::Reflection::Type::getSingleton<int>();
  RBX::Reflection::Type::getSingleton<long>();
  RBX::Reflection::Type::getSingleton<double>();
  RBX::Reflection::Type::getSingleton<std::string>();
  RBX::Reflection::Type::getSingleton<RBX::ProtectedString>();
  RBX::Reflection::Type::getSingleton<RBX::Reflection::PropertyDescriptor const*>();
  RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
  RBX::Reflection::Type::getSingleton<RBX::SystemAddress>();
  RBX::Reflection::Type::getSingleton<RBX::MeshId>();
  RBX::Reflection::Type::getSingleton<RBX::AnimationId>();
  RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>();
  RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  RBX::Reflection::Type::getSingleton<G3D::Vector3int16>();
  RBX::Reflection::Type::getSingleton<RBX::Region3>();
  RBX::Reflection::Type::getSingleton<RBX::RbxRay>();
  RBX::Reflection::Type::getSingleton<G3D::Rect2D>();
  RBX::Reflection::Type::getSingleton<RBX::PhysicalProperties>();
  RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  RBX::Reflection::Type::getSingleton<G3D::Vector2int16>();
  RBX::Reflection::Type::getSingleton<G3D::Color3uint8>();
  RBX::Reflection::Type::getSingleton<G3D::Color3>();
  RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
  RBX::Reflection::Type::getSingleton<RBX::ContentId>();
  RBX::Reflection::Type::getSingleton<RBX::TextureId>();
  RBX::Reflection::Type::getSingleton<RBX::UDim>();
  RBX::Reflection::Type::getSingleton<RBX::UDim2>();
  RBX::Reflection::Type::getSingleton<RBX::Faces>();
  RBX::Reflection::Type::getSingleton<RBX::Axes>();
  RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>();
  RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::DescribedBase>>();
  RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
  RBX::Reflection::Type::getSingleton<RBX::Lua::WeakFunctionRef>();
  RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::function<boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>>();
  RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>();
  RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  RBX::Reflection::Type::getSingleton<RBX::CellID>();
  RBX::Reflection::Type::getSingleton<RBX::DateTime>();
  RBX::Reflection::Type::getSingleton<RBX::Soundscape::SoundId>();
  RBX::Reflection::Type::getSingleton<RBX::NumberSequenceKeypoint>();
  RBX::Reflection::Type::getSingleton<RBX::ColorSequenceKeypoint>();
  RBX::Reflection::Type::getSingleton<RBX::NumberSequence>();
  RBX::Reflection::Type::getSingleton<RBX::ColorSequence>();
  RBX::Reflection::Type::getSingleton<RBX::NumberRange>();
  RBX::Reflection::Type::getSingleton<RBX::Guid>();
  RBX::Reflection::Type::getSingleton<RBX::Surface>();
  RBX::Reflection::Type::getSingleton<RBX::TweenInfo>();
  RBX::Reflection::Type::getSingleton<RBX::DockWidgetPluginGuiInfo>();
  RBX::Reflection::Type::getSingleton<RBX::PluginDrag>();
  RBX::Reflection::Type::getSingleton<RBX::Random>();
  RBX::Reflection::Type::getSingleton<RBX::PathWaypoint>();
  RBX::Reflection::Type::getSingleton<RBX::SharedString>();
  for ( i = 0; i != 385; ++i )
    classRegister[i]();
  RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior>::singleton();
  RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result>::singleton();
  RBX::Reflection::EnumDesc<RBX::Action::ActionType>::singleton();
  RBX::Reflection::EnumDesc<RBX::Controller::Button>::singleton();
  _EnumRegistrar_HopperBin_BinType();
  _EnumRegistrar_GuiObject_SizeConstraint();
  RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::singleton();
  RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::singleton();
  RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus>::singleton();
  RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::singleton();
  RBX::Reflection::EnumDesc<RBX::TextService::XAlignment>::singleton();
  RBX::Reflection::EnumDesc<RBX::TextService::YAlignment>::singleton();
  RBX::Reflection::EnumDesc<RBX::TextService::FontSize>::singleton();
  RBX::Reflection::EnumDesc<RBX::TextService::TextTruncate>::singleton();
  RBX::Reflection::EnumDesc<RBX::Camera::CameraType>::singleton();
  RBX::Reflection::EnumDesc<RBX::Camera::CameraMode>::singleton();
  RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode>::singleton();
  _EnumRegistrar_LegacyController_InputType();
  RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType>::singleton();
  _EnumRegistrar__EThrottleType();
  RBX::Reflection::EnumDesc<RBX::Feature::InOut>::singleton();
  RBX::Reflection::EnumDesc<RBX::Feature::LeftRight>::singleton();
  RBX::Reflection::EnumDesc<RBX::Feature::TopBottom>::singleton();
  RBX::Reflection::EnumDesc<RBX::Humanoid::Status>::singleton();
  RBX::Reflection::EnumDesc<RBX::Humanoid::Limb>::singleton();
  RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType>::singleton();
  RBX::Reflection::EnumDesc<RBX::HumanoidRigType>::singleton();
  RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion>::singleton();
  RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidDisplayDistanceType>::singleton();
  RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidHealthDisplayType>::singleton();
  _EnumRegistrar_HUMAN_StateType();
  RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType>::singleton();
  RBX::Reflection::EnumDesc<RBX::DataModel::Genre>::singleton();
  RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting>::singleton();
  RBX::Reflection::EnumDesc<RBX::DataModel::GearType>::singleton();
  _EnumRegistrar_Instance_SaveFilter_DEPRECATED();
  _EnumRegistrar_BasicPartInstance_LegacyPartType();
  RBX::Reflection::EnumDesc<RBX::KeyframeSequence::Priority>::singleton();
  _EnumRegistrar_ExtrudedPartInstance_VisualTrussStyle();
  _EnumRegistrar_Handles_VisualStyle();
  RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState>::singleton();
  RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType>::singleton();
  RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor>::singleton();
  RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection>::singleton();
  RBX::Reflection::EnumDesc<RBX::MouseService::MouseType>::singleton();
  RBX::Reflection::EnumDesc<RBX::MouseService::OverrideMouseIconBehavior>::singleton();
  RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame>::singleton();
  RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad>::singleton();
  RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode>::singleton();
  RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey>::singleton();
  RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType>::singleton();
  RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType>::singleton();
  RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition>::singleton();
  RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset>::singleton();
  RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor>::singleton();
  RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType>::singleton();
  RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext>::singleton();
  RBX::Reflection::EnumDesc<RBX::LocalizationService::Language>::singleton();
  RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::singleton();
  RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType>::singleton();
  RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart>::singleton();
  RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality>::singleton();
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode>::singleton();
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting>::singleton();
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode>::singleton();
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode>::singleton();
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode>::singleton();
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode>::singleton();
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode>::singleton();
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType>::singleton();
  RBX::Reflection::EnumDesc<RBX::Frame::Style>::singleton();
  RBX::Reflection::EnumDesc<RBX::GuiButton::Style>::singleton();
  RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior>::singleton();
  RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose>::singleton();
  RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone>::singleton();
  RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType>::singleton();
  RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::singleton();
  RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::singleton();
  RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::singleton();
  RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce>::singleton();
  RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection>::singleton();
  RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType>::singleton();
  RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType>::singleton();
  RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState>::singleton();
  RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType>::singleton();
  RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType>::singleton();
  _EnumRegistrar_BasePlayerGui_ScreenOrientation();
  RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::singleton();
  RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::singleton();
  RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::singleton();
  RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchMovementMode>::singleton();
  RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerMovementMode>::singleton();
  RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::singleton();
  RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType>::singleton();
  RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType>::singleton();
  _EnumRegistrar_Soundscape_RollOffMode();
  RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority>::singleton();
  _EnumRegistrar_GuiObject_ImageScale();
  _EnumRegistrar_GuiObject_BorderMode();
  RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingStyle>::singleton();
  RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingDirection>::singleton();
  RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor>::singleton();
  RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType>::singleton();
  RBX::Reflection::EnumDesc<RBX::Constraints::AlignType>::singleton();
  RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo>::singleton();
  RBX::Reflection::EnumDesc<RBX::AssetService::AssetType>::singleton();
  RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder>::singleton();
  RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection>::singleton();
  RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment>::singleton();
  RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment>::singleton();
  RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner>::singleton();
  RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis>::singleton();
  RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType>::singleton();
  RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis>::singleton();
  _EnumRegistrar_Path_PathStatus();
  RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult>::singleton();
  RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority>::singleton();
  RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection>::singleton();
  RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior>::singleton();
  RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment>::singleton();
  RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType>::singleton();
  RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType>::singleton();
  RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode>::singleton();
  RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus>::singleton();
  RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType>::singleton();
  RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState>::singleton();
  RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::singleton();
  RBX::Reflection::EnumDesc<RBX::PlatformEnum>::singleton();
  _EnumRegistrar__NormalId();
  RBX::Reflection::EnumDesc<RBX::CollisionFidelity>::singleton();
  _EnumRegistrar__NetworkOwnership();
  _EnumRegistrar__MessageType();
  RBX::Reflection::EnumDesc<RBX::ThrottlingPriority>::singleton();
  RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton();
  RBX::Reflection::EnumDesc<RBX::AppShellActionType>::singleton();
  RBX::Reflection::EnumDesc<RBX::ConnectionError>::singleton();
  RBX::Reflection::EnumDesc<RBX::PlaybackState>::singleton();
  RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod>::singleton();
  RBX::Reflection::EnumDesc<RBX::HttpErrorCode>::singleton();
  RBX::Memory::linkMe();
}


// Address: 0x1c5bc70 | Name: _ZN3RBX24checkClassRegisteredImplEPFRNS_10Reflection15ClassDescriptorEvEPKc
bool __fastcall RBX::checkClassRegisteredImpl(GetDescriptorFunc func, const char *className)
{
  return 1;
}


// Address: 0x1c5d510 | Name: _GLOBAL__sub_I_factoryregistration.cpp
void __cdecl GLOBAL__sub_I_factoryregistration_cpp()
{
  qword_2A953B8 = (__int64)boost::system::generic_category();
  qword_2A953C0 = (__int64)boost::system::generic_category();
  qword_2A953C8 = (__int64)boost::system::system_category();
  RBX::factoryregistration();
  dword_2A953D0 = 0;
  if ( !(_BYTE)byte_2A339D8 && __cxa_guard_acquire(&byte_2A339D8) )
  {
    RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig>::EnumDesc((RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig> *)qword_2A33920);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig>::~EnumDesc,
      qword_2A33920,
      &dso_handle);
    __cxa_guard_release(&byte_2A339D8);
  }
  dword_2A953D4 = 0;
  if ( !(_BYTE)byte_2A339D8 && __cxa_guard_acquire(&byte_2A339D8) )
  {
    RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig>::EnumDesc((RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig> *)qword_2A33920);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig>::~EnumDesc,
      qword_2A33920,
      &dso_handle);
    __cxa_guard_release(&byte_2A339D8);
  }
  dword_2A953D8 = 0;
  if ( !(_BYTE)byte_2A86DC0 && __cxa_guard_acquire(&byte_2A86DC0) )
  {
    RBX::Reflection::EnumDesc<RBX::Text::Font>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Text::Font> *)qword_2A86D08);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::Text::Font>::~EnumDesc, qword_2A86D08, &dso_handle);
    __cxa_guard_release(&byte_2A86DC0);
  }
  dword_2A953DC = 0;
  if ( !(_BYTE)byte_2A86DC0 && __cxa_guard_acquire(&byte_2A86DC0) )
  {
    RBX::Reflection::EnumDesc<RBX::Text::Font>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Text::Font> *)qword_2A86D08);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::Text::Font>::~EnumDesc, qword_2A86D08, &dso_handle);
    __cxa_guard_release(&byte_2A86DC0);
  }
  dword_2A953E0 = 0;
  if ( !(_BYTE)byte_2A954E0 && __cxa_guard_acquire(&byte_2A954E0) )
  {
    RBX::Reflection::EnumDesc<RBX::KeywordFilterType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::KeywordFilterType> *)&unk_2A95428);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::KeywordFilterType>::~EnumDesc,
      &unk_2A95428,
      &dso_handle);
    __cxa_guard_release(&byte_2A954E0);
  }
  dword_2A953E4 = 0;
  if ( !(_BYTE)byte_2A954E0 && __cxa_guard_acquire(&byte_2A954E0) )
  {
    RBX::Reflection::EnumDesc<RBX::KeywordFilterType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::KeywordFilterType> *)&unk_2A95428);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::KeywordFilterType>::~EnumDesc,
      &unk_2A95428,
      &dso_handle);
    __cxa_guard_release(&byte_2A954E0);
  }
  dword_2A953E8 = 0;
  if ( !(_BYTE)byte_2A955C0 && __cxa_guard_acquire(&byte_2A955C0) )
  {
    RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint> *)&unk_2A95508);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint>::~EnumDesc,
      &unk_2A95508,
      &dso_handle);
    __cxa_guard_release(&byte_2A955C0);
  }
  dword_2A953EC = 0;
  if ( !(_BYTE)byte_2A955C0 && __cxa_guard_acquire(&byte_2A955C0) )
  {
    RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint> *)&unk_2A95508);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint>::~EnumDesc,
      &unk_2A95508,
      &dso_handle);
    __cxa_guard_release(&byte_2A955C0);
  }
  dword_2A953F0 = 0;
  if ( !(_BYTE)byte_2A0DA78 && __cxa_guard_acquire(&byte_2A0DA78) )
  {
    RBX::Reflection::EnumDesc<G3D::Vector3::Axis>::EnumDesc((RBX::Reflection::EnumDesc<G3D::Vector3::Axis> *)qword_2A0D9C0);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<G3D::Vector3::Axis>::~EnumDesc, qword_2A0D9C0, &dso_handle);
    __cxa_guard_release(&byte_2A0DA78);
  }
  dword_2A953F4 = 0;
  if ( !(_BYTE)byte_2A0DA78 && __cxa_guard_acquire(&byte_2A0DA78) )
  {
    RBX::Reflection::EnumDesc<G3D::Vector3::Axis>::EnumDesc((RBX::Reflection::EnumDesc<G3D::Vector3::Axis> *)qword_2A0D9C0);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<G3D::Vector3::Axis>::~EnumDesc, qword_2A0D9C0, &dso_handle);
    __cxa_guard_release(&byte_2A0DA78);
  }
  dword_2A953F8 = 0;
  if ( !(_BYTE)byte_2A1B4A8 && __cxa_guard_acquire(&byte_2A1B4A8) )
  {
    RBX::Reflection::EnumDesc<RBX::SoundType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::SoundType> *)qword_2A1B3F0);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::SoundType>::~EnumDesc, qword_2A1B3F0, &dso_handle);
    __cxa_guard_release(&byte_2A1B4A8);
  }
  dword_2A953FC = 0;
  if ( !(_BYTE)byte_2A1B4A8 && __cxa_guard_acquire(&byte_2A1B4A8) )
  {
    RBX::Reflection::EnumDesc<RBX::SoundType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::SoundType> *)qword_2A1B3F0);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::SoundType>::~EnumDesc, qword_2A1B3F0, &dso_handle);
    __cxa_guard_release(&byte_2A1B4A8);
  }
  dword_2A95400 = 0;
  if ( !(_BYTE)byte_2A7FF70 && __cxa_guard_acquire(&byte_2A7FF70) )
  {
    RBX::Reflection::EnumDesc<RBX::SurfaceType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::SurfaceType> *)&stru_2A7FEB8);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::SurfaceType>::~EnumDesc, &stru_2A7FEB8, &dso_handle);
    __cxa_guard_release(&byte_2A7FF70);
  }
  dword_2A95404 = 0;
  if ( !(_BYTE)byte_2A7FF70 && __cxa_guard_acquire(&byte_2A7FF70) )
  {
    RBX::Reflection::EnumDesc<RBX::SurfaceType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::SurfaceType> *)&stru_2A7FEB8);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::SurfaceType>::~EnumDesc, &stru_2A7FEB8, &dso_handle);
    __cxa_guard_release(&byte_2A7FF70);
  }
  dword_2A95408 = 0;
  if ( !(_BYTE)byte_2A080E8 && __cxa_guard_acquire(&byte_2A080E8) )
  {
    RBX::Reflection::EnumDesc<RBX::PartMaterial>::EnumDesc((RBX::Reflection::EnumDesc<RBX::PartMaterial> *)qword_2A08030);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::PartMaterial>::~EnumDesc, qword_2A08030, &dso_handle);
    __cxa_guard_release(&byte_2A080E8);
  }
  dword_2A9540C = 0;
  if ( !(_BYTE)byte_2A080E8 && __cxa_guard_acquire(&byte_2A080E8) )
  {
    RBX::Reflection::EnumDesc<RBX::PartMaterial>::EnumDesc((RBX::Reflection::EnumDesc<RBX::PartMaterial> *)qword_2A08030);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::PartMaterial>::~EnumDesc, qword_2A08030, &dso_handle);
    __cxa_guard_release(&byte_2A080E8);
  }
  dword_2A95410 = 0;
  if ( !(_BYTE)byte_2A33A98 && __cxa_guard_acquire(&byte_2A33A98) )
  {
    RBX::Reflection::EnumDesc<RBX::Time::SampleMethod>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Time::SampleMethod> *)qword_2A339E0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Time::SampleMethod>::~EnumDesc,
      qword_2A339E0,
      &dso_handle);
    __cxa_guard_release(&byte_2A33A98);
  }
  dword_2A95414 = 0;
  if ( !(_BYTE)byte_2A33A98 && __cxa_guard_acquire(&byte_2A33A98) )
  {
    RBX::Reflection::EnumDesc<RBX::Time::SampleMethod>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Time::SampleMethod> *)qword_2A339E0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Time::SampleMethod>::~EnumDesc,
      qword_2A339E0,
      &dso_handle);
    __cxa_guard_release(&byte_2A33A98);
  }
  dword_2A95418 = 0;
  if ( !(_BYTE)byte_2A30518 && __cxa_guard_acquire(&byte_2A30518) )
  {
    RBX::Reflection::EnumDesc<RBX::KeyCode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::KeyCode> *)&unk_2A30460);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::KeyCode>::~EnumDesc, &unk_2A30460, &dso_handle);
    __cxa_guard_release(&byte_2A30518);
  }
  dword_2A9541C = 0;
  if ( !(_BYTE)byte_2A30518 && __cxa_guard_acquire(&byte_2A30518) )
  {
    RBX::Reflection::EnumDesc<RBX::KeyCode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::KeyCode> *)&unk_2A30460);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::KeyCode>::~EnumDesc, &unk_2A30460, &dso_handle);
    __cxa_guard_release(&byte_2A30518);
  }
  dword_2A95420 = 0;
  if ( !(_BYTE)byte_2A31958 && __cxa_guard_acquire(&byte_2A31958) )
  {
    RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType> *)&unk_2A318A0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType>::~EnumDesc,
      &unk_2A318A0,
      &dso_handle);
    __cxa_guard_release(&byte_2A31958);
  }
  dword_2A95424 = 0;
  if ( !(_BYTE)byte_2A31958 )
  {
    if ( __cxa_guard_acquire(&byte_2A31958) )
    {
      RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType> *)&unk_2A318A0);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType>::~EnumDesc,
        &unk_2A318A0,
        &dso_handle);
      __cxa_guard_release(&byte_2A31958);
    }
  }
}


