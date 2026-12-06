// Address: 0x1a9efb0 | Name: _ZNK3RBX15TouchScrollable21getScrollingDirectionEv
RBX::TouchScrollable::ScrollingDirection __fastcall RBX::TouchScrollable::getScrollingDirection(
        const RBX::TouchScrollable *this)
{
  return this->scrollingDirection;
}


// Address: 0x1a9f120 | Name: _ZNK3RBX15TouchScrollable18getElasticBehaviorEv
RBX::TouchScrollable::ElasticBehavior __fastcall RBX::TouchScrollable::getElasticBehavior(
        const RBX::TouchScrollable *this)
{
  return this->elasticBehavior;
}


// Address: 0x1a9fca0 | Name: _ZN3RBX15TouchScrollable12toPageLayoutEv
RBX::UIPageLayout *__fastcall RBX::TouchScrollable::toPageLayout(RBX::TouchScrollable *this)
{
  return 0;
}


// Address: 0x1aa62c0 | Name: _ZN3RBX15TouchScrollable21updateElasticBoundingEv
void __fastcall RBX::TouchScrollable::updateElasticBounding(RBX::TouchScrollable *this)
{
  ;
}


// Address: 0x1aa62d0 | Name: _ZNK3RBX15TouchScrollable32getElasticTouchDeltaFromBoundingEv
RBX::Vector2 __fastcall RBX::TouchScrollable::getElasticTouchDeltaFromBounding(const RBX::TouchScrollable *this)
{
  return 0;
}


// Address: 0x1aa62e0 | Name: _ZNK3RBX15TouchScrollable25canStrictlyScrollVerticalEv
bool __fastcall RBX::TouchScrollable::canStrictlyScrollVertical(const RBX::TouchScrollable *this)
{
  return (*((bool (__fastcall **)(const RBX::TouchScrollable *))this->_vptr$TouchScrollable + 12))(this);
}


// Address: 0x1aa62f0 | Name: _ZNK3RBX15TouchScrollable27canStrictlyScrollHorizontalEv
bool __fastcall RBX::TouchScrollable::canStrictlyScrollHorizontal(const RBX::TouchScrollable *this)
{
  return (*((bool (__fastcall **)(const RBX::TouchScrollable *))this->_vptr$TouchScrollable + 12))(this);
}


