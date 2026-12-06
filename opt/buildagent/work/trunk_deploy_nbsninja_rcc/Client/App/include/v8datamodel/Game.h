// Address: 0x1651d40 | Name: _ZN3RBX16SecurePlayerGameD0Ev
void __fastcall RBX::SecurePlayerGame::~SecurePlayerGame(RBX::SecurePlayerGame *this)
{
  RBX::Game::~Game(this);
  operator delete(this);
}


// Address: 0x1651d60 | Name: _ZN3RBX19UnsecuredStudioGameD0Ev
void __fastcall RBX::UnsecuredStudioGame::~UnsecuredStudioGame(RBX::UnsecuredStudioGame *this)
{
  RBX::Game::~Game(this);
  operator delete(this);
}


