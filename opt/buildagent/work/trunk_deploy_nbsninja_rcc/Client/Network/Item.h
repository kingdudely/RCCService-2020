// Address: 0xed08b0 | Name: _ZN3RBX7Network4ItemD2Ev
void __fastcall RBX::Network::Item::~Item(RBX::Network::Item *this)
{
  ;
}


// Address: 0xed0ac0 | Name: _ZN3RBX7Network4Item19shouldRateLimitSendEv
bool __fastcall RBX::Network::Item::shouldRateLimitSend(RBX::Network::Item *this)
{
  return 0;
}


// Address: 0xed0ad0 | Name: _ZN3RBX7Network4Item21isPacketReadyToBeSentEv
bool __fastcall RBX::Network::Item::isPacketReadyToBeSent(RBX::Network::Item *this)
{
  return 0;
}


// Address: 0xf12870 | Name: _ZN3RBX7Network4ItemD0Ev
void __fastcall __noreturn RBX::Network::Item::~Item(RBX::Network::Item *this)
{
  BUG();
}


// Address: 0xf78480 | Name: _ZN3RBX7Network4Item23convertItemEnumToStringENS1_8ItemTypeE
RBX::Network::Item *__fastcall RBX::Network::Item::convertItemEnumToString(
        RBX::Network::Item *this,
        RBX::Network::Item::ItemType a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int128 v5; // xmm0
  boost::intrusive::list_node<void *> *v6; // rax
  char *v7; // rax
  __int128 v8; // xmm0
  __int128 v9; // xmm0

  switch ( a2 )
  {
    case RBX::Network::Item::ItemType::ItemTypeEnd:
      *(_OWORD *)&this->_vptr$Item = 0;
      this->prev_ = 0;
      LOBYTE(this->_vptr$Item) = 16;
      strcpy((char *)&this->_vptr$Item + 1, "End Item");
      return this;
    case RBX::Network::Item::ItemType::ItemTypeDelete:
      *(_OWORD *)&this->_vptr$Item = 0;
      this->prev_ = 0;
      LOBYTE(this->_vptr$Item) = 24;
      v3 = 0x49206574656C6544LL;
      goto LABEL_8;
    case RBX::Network::Item::ItemType::ItemTypeNew:
      *(_OWORD *)&this->_vptr$Item = 0;
      this->prev_ = 0;
      LOBYTE(this->_vptr$Item) = 18;
      v4 = 0x6D6574492077654ELL;
      goto LABEL_19;
    case RBX::Network::Item::ItemType::ItemTypeChangeProperty:
      *(_OWORD *)&this->_vptr$Item = 0;
      this->prev_ = 0;
      strcpy((char *)this, "*Change Property Items");
      return this;
    case RBX::Network::Item::ItemType::ItemTypeMarker:
      *(_OWORD *)&this->_vptr$Item = 0;
      this->prev_ = 0;
      LOBYTE(this->_vptr$Item) = 24;
      v3 = 0x492072656B72614DLL;
LABEL_8:
      *(int (***)(void))((char *)&this->_vptr$Item + 1) = (int (**)(void))v3;
      strcpy((char *)&this->next_ + 1, "tems");
      return this;
    case RBX::Network::Item::ItemType::ItemTypePing:
    case RBX::Network::Item::ItemType::ItemTypePingBack:
    case RBX::Network::Item::ItemType::ItemTypeRocky:
    case RBX::Network::Item::ItemType::ItemTypeHash:
      *(_OWORD *)&this->_vptr$Item = 0;
      this->prev_ = 0;
      LOBYTE(this->_vptr$Item) = 22;
      v2 = 0x744920726568744FLL;
      goto LABEL_21;
    case RBX::Network::Item::ItemType::ItemTypeEventInvocation:
      LOBYTE(this->_vptr$Item) = 44;
      *(boost::intrusive::list_node<void *>::node_ptr *)((char *)&this->next_ + 7) = (boost::intrusive::list_node<void *>::node_ptr)0x736D657449206E6FLL;
      v5 = xmmword_47BA5D;
      goto LABEL_17;
    case RBX::Network::Item::ItemType::ItemTypeRequestCharacter:
      *(_OWORD *)&this->_vptr$Item = 0;
      this->prev_ = 0;
      v6 = (boost::intrusive::list_node<void *> *)operator new(0x20u);
      this->prev_ = v6;
      *(_OWORD *)&this->_vptr$Item = xmmword_3E8C30;
      strcpy((char *)v6, "Request Character Items");
      return this;
    case RBX::Network::Item::ItemType::ItemTypeCFrameAcknowledgement:
      *(_OWORD *)&this->_vptr$Item = 0;
      this->prev_ = 0;
      strcpy((char *)this, " CFrame Ack Items");
      return this;
    case RBX::Network::Item::ItemType::ItemTypeJoinData:
      *(_OWORD *)&this->_vptr$Item = 0;
      this->prev_ = 0;
      LOBYTE(this->_vptr$Item) = 30;
      strcpy((char *)&this->_vptr$Item + 1, "Join Data Items");
      return this;
    case RBX::Network::Item::ItemType::ItemTypeUpdateClientQuota:
      *(_OWORD *)&this->_vptr$Item = 0;
      this->prev_ = 0;
      v7 = (char *)operator new(0x20u);
      this->prev_ = (boost::intrusive::list_node<void *>::node_ptr)v7;
      *(_OWORD *)&this->_vptr$Item = xmmword_3E5070;
      *(_OWORD *)(v7 + 9) = *(__int128 *)((char *)&xmmword_3EC619 + 9);
      v8 = xmmword_3EC619;
      goto LABEL_23;
    case RBX::Network::Item::ItemType::ItemTypeStreamData:
      *(_OWORD *)&this->_vptr$Item = 0;
      this->prev_ = 0;
      strcpy((char *)this, "\"Stream Data Items");
      return this;
    case RBX::Network::Item::ItemType::ItemTypeRegionRemoval:
      *(_OWORD *)&this->_vptr$Item = 0;
      this->prev_ = 0;
      LOBYTE(this->_vptr$Item) = 40;
      v9 = xmmword_420660;
      goto LABEL_25;
    case RBX::Network::Item::ItemType::ItemTypeInstanceRemoval:
      LOBYTE(this->_vptr$Item) = 44;
      *(boost::intrusive::list_node<void *>::node_ptr *)((char *)&this->next_ + 7) = (boost::intrusive::list_node<void *>::node_ptr)0x736D657449206C61LL;
      v5 = xmmword_41B31E;
LABEL_17:
      *(_OWORD *)((char *)&this->_vptr$Item + 1) = v5;
      HIBYTE(this->prev_) = 0;
      break;
    case RBX::Network::Item::ItemType::ItemTypeTag:
      *(_OWORD *)&this->_vptr$Item = 0;
      this->prev_ = 0;
      LOBYTE(this->_vptr$Item) = 18;
      v4 = 0x6D65744920676154LL;
LABEL_19:
      *(int (***)(void))((char *)&this->_vptr$Item + 1) = (int (**)(void))v4;
      *(_WORD *)((char *)&this->next_ + 1) = 115;
      break;
    case RBX::Network::Item::ItemType::ItemTypeStats:
      *(_OWORD *)&this->_vptr$Item = 0;
      this->prev_ = 0;
      LOBYTE(this->_vptr$Item) = 22;
      v2 = 0x7449207374617453LL;
LABEL_21:
      *(int (***)(void))((char *)&this->_vptr$Item + 1) = (int (**)(void))v2;
      *(_DWORD *)((char *)&this->next_ + 1) = (_DWORD)&unk_736D65;
      break;
    case RBX::Network::Item::ItemType::ItemTypeResolveDeferredTree:
      *(_OWORD *)&this->_vptr$Item = 0;
      this->prev_ = 0;
      v7 = (char *)operator new(0x20u);
      this->prev_ = (boost::intrusive::list_node<void *>::node_ptr)v7;
      *(_OWORD *)&this->_vptr$Item = xmmword_3E5070;
      *(_OWORD *)(v7 + 9) = *(__int128 *)((char *)&xmmword_4676CD + 9);
      v8 = xmmword_4676CD;
LABEL_23:
      *(_OWORD *)v7 = v8;
      v7[25] = 0;
      break;
    case RBX::Network::Item::ItemType::ItemTypeStreamDataInfo:
      *(_OWORD *)&this->_vptr$Item = 0;
      this->prev_ = 0;
      LOBYTE(this->_vptr$Item) = 40;
      v9 = xmmword_3EC633;
LABEL_25:
      *(_OWORD *)((char *)&this->_vptr$Item + 1) = v9;
      strcpy((char *)&this->prev_ + 1, "tems");
      break;
    case RBX::Network::Item::ItemType::ItemTypeJoinDataV2:
      *(_OWORD *)&this->_vptr$Item = 0;
      this->prev_ = 0;
      strcpy((char *)this, "$Join Data Items V2");
      break;
    default:
      *(_OWORD *)&this->_vptr$Item = 0;
      this->prev_ = 0;
      LOBYTE(this->_vptr$Item) = 26;
      strcpy((char *)&this->_vptr$Item + 1, "Unknown Items");
      break;
  }
  return this;
}


// Address: 0xf929c0 | Name: _ZN3RBX7Network16DeserializedItemD2Ev
void __fastcall RBX::Network::DeserializedItem::~DeserializedItem(RBX::Network::DeserializedItem *this)
{
  ;
}


