// Address: 0x1b3d1f0 | Name: _ZN16PackageUtilities25unpublished_package_errorD0Ev
void __fastcall PackageUtilities::unpublished_package_error::~unpublished_package_error(
        PackageUtilities::unpublished_package_error *this)
{
  std::runtime_error::~runtime_error(this);
  operator delete(this);
}


