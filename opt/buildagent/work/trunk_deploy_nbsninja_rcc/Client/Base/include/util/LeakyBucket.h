// Address: 0x103cfb0 | Name: _ZN3RBX22OverflowingLeakyBucket8checkAddEf
__int64 __fastcall RBX::OverflowingLeakyBucket::checkAdd(RBX::OverflowingLeakyBucket *this, float a2, float amount)
{
  unsigned int v3; // ebp
  float v4; // xmm1_4
  float v5; // xmm0_4
  float v6; // xmm0_4
  float maxAmount; // xmm1_4

  LOBYTE(v3) = 1;
  if ( this->leakSeconds != 0.0 && this->assertAmount != 0.0 && this->maxAmount != 0.0 )
  {
    v4 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - this->lastCheck.sec;
    v5 = this->lastLevel - (float)((float)(this->maxAmount / this->leakSeconds) * v4);
    if ( v5 <= 0.0 )
    {
      this->lastLevel = 0.0;
      this->lastCheck = RBX::Time::now<(RBX::Time::SampleMethod)2>();
      v5 = 0.0;
    }
    v6 = v5 + a2;
    if ( this->assertAmount >= v6 )
    {
      this->lastLevel = v6;
      this->lastCheck = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    }
    else
    {
      maxAmount = this->maxAmount;
      if ( maxAmount >= v6 )
        this->lastLevel = v6;
      else
        this->lastLevel = maxAmount;
      this->lastCheck = RBX::Time::now<(RBX::Time::SampleMethod)2>();
      return 0;
    }
  }
  return v3;
}


