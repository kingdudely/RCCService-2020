// Address: 0x218d180 | Name: _ZN4Luau12AstExprGroup5visitEPNS_10AstVisitorE
void __fastcall Luau::AstExprGroup::visit(Luau::AstExprGroup *this, Luau::AstVisitor *visitor)
{
  if ( (*((unsigned __int8 (__fastcall **)(Luau::AstVisitor *, Luau::AstExprGroup *))visitor->_vptr$AstVisitor + 3))(
         visitor,
         this) )
  {
    ((void (__fastcall *)(Luau::AstExpr *, Luau::AstVisitor *))*this->expr->_vptr$AstNode)(this->expr, visitor);
  }
}


// Address: 0x218d1e0 | Name: _ZN4Luau18AstExprConstantNil5visitEPNS_10AstVisitorE
void __fastcall Luau::AstExprConstantNil::visit(Luau::AstExprConstantNil *this, Luau::AstVisitor *visitor)
{
  (*((void (__fastcall **)(Luau::AstVisitor *, Luau::AstExprConstantNil *))visitor->_vptr$AstVisitor + 4))(
    visitor,
    this);
}


// Address: 0x218d220 | Name: _ZN4Luau19AstExprConstantBool5visitEPNS_10AstVisitorE
void __fastcall Luau::AstExprConstantBool::visit(Luau::AstExprConstantBool *this, Luau::AstVisitor *visitor)
{
  (*((void (__fastcall **)(Luau::AstVisitor *, Luau::AstExprConstantBool *))visitor->_vptr$AstVisitor + 5))(
    visitor,
    this);
}


// Address: 0x218d270 | Name: _ZN4Luau21AstExprConstantNumber5visitEPNS_10AstVisitorE
void __fastcall Luau::AstExprConstantNumber::visit(Luau::AstExprConstantNumber *this, Luau::AstVisitor *visitor)
{
  (*((void (__fastcall **)(Luau::AstVisitor *, Luau::AstExprConstantNumber *))visitor->_vptr$AstVisitor + 6))(
    visitor,
    this);
}


// Address: 0x218d2c0 | Name: _ZN4Luau21AstExprConstantString5visitEPNS_10AstVisitorE
void __fastcall Luau::AstExprConstantString::visit(Luau::AstExprConstantString *this, Luau::AstVisitor *visitor)
{
  (*((void (__fastcall **)(Luau::AstVisitor *, Luau::AstExprConstantString *))visitor->_vptr$AstVisitor + 7))(
    visitor,
    this);
}


// Address: 0x218d310 | Name: _ZN4Luau12AstExprLocal5visitEPNS_10AstVisitorE
void __fastcall Luau::AstExprLocal::visit(Luau::AstExprLocal *this, Luau::AstVisitor *visitor)
{
  (*((void (__fastcall **)(Luau::AstVisitor *, Luau::AstExprLocal *))visitor->_vptr$AstVisitor + 8))(visitor, this);
}


// Address: 0x218d360 | Name: _ZN4Luau13AstExprGlobal5visitEPNS_10AstVisitorE
void __fastcall Luau::AstExprGlobal::visit(Luau::AstExprGlobal *this, Luau::AstVisitor *visitor)
{
  (*((void (__fastcall **)(Luau::AstVisitor *, Luau::AstExprGlobal *))visitor->_vptr$AstVisitor + 9))(visitor, this);
}


// Address: 0x218d3a0 | Name: _ZN4Luau14AstExprVarargs5visitEPNS_10AstVisitorE
void __fastcall Luau::AstExprVarargs::visit(Luau::AstExprVarargs *this, Luau::AstVisitor *visitor)
{
  (*((void (__fastcall **)(Luau::AstVisitor *, Luau::AstExprVarargs *))visitor->_vptr$AstVisitor + 10))(visitor, this);
}


// Address: 0x218d3f0 | Name: _ZN4Luau11AstExprCall5visitEPNS_10AstVisitorE
void __fastcall Luau::AstExprCall::visit(Luau::AstExprCall *this, Luau::AstVisitor *visitor)
{
  size_t v3; // rbx
  Luau::AstExpr *v4; // rdi

  if ( (*((unsigned __int8 (__fastcall **)(Luau::AstVisitor *, Luau::AstExprCall *))visitor->_vptr$AstVisitor + 11))(
         visitor,
         this) )
  {
    ((void (__fastcall *)(Luau::AstExpr *, Luau::AstVisitor *))*this->func->_vptr$AstNode)(this->func, visitor);
    if ( this->args.size )
    {
      v3 = 0;
      do
      {
        v4 = this->args.data[v3];
        (*(void (__fastcall **)(Luau::AstExpr *, Luau::AstVisitor *))v4->_vptr$AstNode)(v4, visitor);
        ++v3;
      }
      while ( v3 < this->args.size );
    }
  }
}


// Address: 0x218d470 | Name: _ZN4Luau16AstExprIndexName5visitEPNS_10AstVisitorE
void __fastcall Luau::AstExprIndexName::visit(Luau::AstExprIndexName *this, Luau::AstVisitor *visitor)
{
  if ( (*((unsigned __int8 (__fastcall **)(Luau::AstVisitor *, Luau::AstExprIndexName *))visitor->_vptr$AstVisitor + 12))(
         visitor,
         this) )
  {
    ((void (__fastcall *)(Luau::AstExpr *, Luau::AstVisitor *))*this->expr->_vptr$AstNode)(this->expr, visitor);
  }
}


// Address: 0x218d4e0 | Name: _ZN4Luau16AstExprIndexExpr5visitEPNS_10AstVisitorE
void __fastcall Luau::AstExprIndexExpr::visit(Luau::AstExprIndexExpr *this, Luau::AstVisitor *visitor)
{
  if ( (*((unsigned __int8 (__fastcall **)(Luau::AstVisitor *, Luau::AstExprIndexExpr *))visitor->_vptr$AstVisitor + 13))(
         visitor,
         this) )
  {
    ((void (__fastcall *)(Luau::AstExpr *, Luau::AstVisitor *))*this->expr->_vptr$AstNode)(this->expr, visitor);
    ((void (__fastcall *)(Luau::AstExpr *, Luau::AstVisitor *))*this->index->_vptr$AstNode)(this->index, visitor);
  }
}


// Address: 0x218d530 | Name: _ZN4Luau15AstExprFunctionC2ERKNS_8LocationEPNS_8AstLocalERKNS_8AstArrayIS5_EEbPNS_7AstStatEmRKNS_7AstNameEPNS6_IPNS_17AstTypeAnnotationEEE
void __fastcall Luau::AstExprFunction::AstExprFunction(
        Luau::AstExprFunction *this,
        const Luau::Location *location,
        Luau::AstLocal *self,
        const Luau::AstArray<Luau::AstLocal *> *args,
        bool vararg,
        Luau::AstStat *body,
        size_t functionDepth,
        const Luau::AstName *debugname,
        Luau::AstArray<Luau::AstTypeAnnotation *> *returnAnnotation)
{
  this->_vptr$AstNode = (int (**)(void))&off_29A98E8;
  this->location = *location;
  this->_vptr$AstNode = (int (**)(void))&off_29A9080;
  this->self = self;
  this->args = *args;
  this->returnAnnotation = returnAnnotation;
  this->vararg = vararg;
  this->body = body;
  this->functionDepth = functionDepth;
  this->debugname = (Luau::AstName)debugname->value;
}


// Address: 0x218d580 | Name: _ZN4Luau15AstExprFunction5visitEPNS_10AstVisitorE
void __fastcall Luau::AstExprFunction::visit(Luau::AstExprFunction *this, Luau::AstVisitor *visitor)
{
  if ( (*((unsigned __int8 (__fastcall **)(Luau::AstVisitor *, Luau::AstExprFunction *))visitor->_vptr$AstVisitor + 14))(
         visitor,
         this) )
  {
    ((void (__fastcall *)(Luau::AstStat *, Luau::AstVisitor *))*this->body->_vptr$AstNode)(this->body, visitor);
  }
}


// Address: 0x218d5f0 | Name: _ZN4Luau12AstExprTable5visitEPNS_10AstVisitorE
void __fastcall Luau::AstExprTable::visit(Luau::AstExprTable *this, Luau::AstVisitor *visitor)
{
  size_t size; // rax
  size_t i; // rbx
  Luau::AstExpr *v5; // rdi

  if ( (*((unsigned __int8 (__fastcall **)(Luau::AstVisitor *, Luau::AstExprTable *))visitor->_vptr$AstVisitor + 15))(
         visitor,
         this) )
  {
    size = this->pairs.size;
    if ( size )
    {
      for ( i = 0; i < size; ++i )
      {
        v5 = this->pairs.data[i];
        if ( v5 )
        {
          (*(void (__fastcall **)(Luau::AstExpr *, Luau::AstVisitor *))v5->_vptr$AstNode)(v5, visitor);
          size = this->pairs.size;
        }
      }
    }
  }
}


// Address: 0x218d680 | Name: _ZN4Luau12AstExprUnary5visitEPNS_10AstVisitorE
void __fastcall Luau::AstExprUnary::visit(Luau::AstExprUnary *this, Luau::AstVisitor *visitor)
{
  if ( (*((unsigned __int8 (__fastcall **)(Luau::AstVisitor *, Luau::AstExprUnary *))visitor->_vptr$AstVisitor + 16))(
         visitor,
         this) )
  {
    ((void (__fastcall *)(Luau::AstExpr *, Luau::AstVisitor *))*this->expr->_vptr$AstNode)(this->expr, visitor);
  }
}


// Address: 0x218d6f0 | Name: _ZN4Luau13AstExprBinary5visitEPNS_10AstVisitorE
void __fastcall Luau::AstExprBinary::visit(Luau::AstExprBinary *this, Luau::AstVisitor *visitor)
{
  if ( (*((unsigned __int8 (__fastcall **)(Luau::AstVisitor *, Luau::AstExprBinary *))visitor->_vptr$AstVisitor + 17))(
         visitor,
         this) )
  {
    ((void (__fastcall *)(Luau::AstExpr *, Luau::AstVisitor *))*this->left->_vptr$AstNode)(this->left, visitor);
    ((void (__fastcall *)(Luau::AstExpr *, Luau::AstVisitor *))*this->right->_vptr$AstNode)(this->right, visitor);
  }
}


// Address: 0x218d770 | Name: _ZN4Luau9AstExprAs5visitEPNS_10AstVisitorE
void __fastcall Luau::AstExprAs::visit(Luau::AstExprAs *this, Luau::AstVisitor *visitor)
{
  if ( (*((unsigned __int8 (__fastcall **)(Luau::AstVisitor *, Luau::AstExprAs *))visitor->_vptr$AstVisitor + 18))(
         visitor,
         this) )
  {
    ((void (__fastcall *)(Luau::AstExpr *, Luau::AstVisitor *))*this->expr->_vptr$AstNode)(this->expr, visitor);
  }
}


// Address: 0x218d7e0 | Name: _ZN4Luau12AstStatBlock5visitEPNS_10AstVisitorE
void __fastcall Luau::AstStatBlock::visit(Luau::AstStatBlock *this, Luau::AstVisitor *visitor)
{
  size_t v3; // rbx
  Luau::AstStat *v4; // rdi

  if ( (*((unsigned __int8 (__fastcall **)(Luau::AstVisitor *, Luau::AstStatBlock *))visitor->_vptr$AstVisitor + 20))(
         visitor,
         this)
    && this->body.size )
  {
    v3 = 0;
    do
    {
      v4 = this->body.data[v3];
      (*(void (__fastcall **)(Luau::AstStat *, Luau::AstVisitor *))v4->_vptr$AstNode)(v4, visitor);
      ++v3;
    }
    while ( v3 < this->body.size );
  }
}


// Address: 0x218d860 | Name: _ZN4Luau9AstStatIf5visitEPNS_10AstVisitorE
void __fastcall Luau::AstStatIf::visit(Luau::AstStatIf *this, Luau::AstVisitor *visitor)
{
  Luau::AstStat *elsebody; // rdi

  if ( (*((unsigned __int8 (__fastcall **)(Luau::AstVisitor *, Luau::AstStatIf *))visitor->_vptr$AstVisitor + 21))(
         visitor,
         this) )
  {
    ((void (__fastcall *)(Luau::AstExpr *, Luau::AstVisitor *))*this->condition->_vptr$AstNode)(
      this->condition,
      visitor);
    ((void (__fastcall *)(Luau::AstStat *, Luau::AstVisitor *))*this->thenbody->_vptr$AstNode)(this->thenbody, visitor);
    elsebody = this->elsebody;
    if ( elsebody )
      (*(void (__fastcall **)(Luau::AstStat *, Luau::AstVisitor *))elsebody->_vptr$AstNode)(elsebody, visitor);
  }
}


// Address: 0x218d8f0 | Name: _ZN4Luau12AstStatWhile5visitEPNS_10AstVisitorE
void __fastcall Luau::AstStatWhile::visit(Luau::AstStatWhile *this, Luau::AstVisitor *visitor)
{
  if ( (*((unsigned __int8 (__fastcall **)(Luau::AstVisitor *, Luau::AstStatWhile *))visitor->_vptr$AstVisitor + 22))(
         visitor,
         this) )
  {
    ((void (__fastcall *)(Luau::AstExpr *, Luau::AstVisitor *))*this->condition->_vptr$AstNode)(
      this->condition,
      visitor);
    ((void (__fastcall *)(Luau::AstStat *, Luau::AstVisitor *))*this->body->_vptr$AstNode)(this->body, visitor);
  }
}


// Address: 0x218d970 | Name: _ZN4Luau13AstStatRepeat5visitEPNS_10AstVisitorE
void __fastcall Luau::AstStatRepeat::visit(Luau::AstStatRepeat *this, Luau::AstVisitor *visitor)
{
  if ( (*((unsigned __int8 (__fastcall **)(Luau::AstVisitor *, Luau::AstStatRepeat *))visitor->_vptr$AstVisitor + 23))(
         visitor,
         this) )
  {
    ((void (__fastcall *)(Luau::AstExpr *, Luau::AstVisitor *))*this->condition->_vptr$AstNode)(
      this->condition,
      visitor);
    ((void (__fastcall *)(Luau::AstStat *, Luau::AstVisitor *))*this->body->_vptr$AstNode)(this->body, visitor);
  }
}


// Address: 0x218d9e0 | Name: _ZN4Luau12AstStatBreak5visitEPNS_10AstVisitorE
void __fastcall Luau::AstStatBreak::visit(Luau::AstStatBreak *this, Luau::AstVisitor *visitor)
{
  (*((void (__fastcall **)(Luau::AstVisitor *, Luau::AstStatBreak *))visitor->_vptr$AstVisitor + 24))(visitor, this);
}


// Address: 0x218da20 | Name: _ZN4Luau15AstStatContinue5visitEPNS_10AstVisitorE
void __fastcall Luau::AstStatContinue::visit(Luau::AstStatContinue *this, Luau::AstVisitor *visitor)
{
  (*((void (__fastcall **)(Luau::AstVisitor *, Luau::AstStatContinue *))visitor->_vptr$AstVisitor + 25))(visitor, this);
}


// Address: 0x218da70 | Name: _ZN4Luau13AstStatReturn5visitEPNS_10AstVisitorE
void __fastcall Luau::AstStatReturn::visit(Luau::AstStatReturn *this, Luau::AstVisitor *visitor)
{
  size_t v3; // rbx
  Luau::AstExpr *v4; // rdi

  if ( (*((unsigned __int8 (__fastcall **)(Luau::AstVisitor *, Luau::AstStatReturn *))visitor->_vptr$AstVisitor + 26))(
         visitor,
         this)
    && this->list.size )
  {
    v3 = 0;
    do
    {
      v4 = this->list.data[v3];
      (*(void (__fastcall **)(Luau::AstExpr *, Luau::AstVisitor *))v4->_vptr$AstNode)(v4, visitor);
      ++v3;
    }
    while ( v3 < this->list.size );
  }
}


// Address: 0x218dae0 | Name: _ZN4Luau11AstStatExpr5visitEPNS_10AstVisitorE
void __fastcall Luau::AstStatExpr::visit(Luau::AstStatExpr *this, Luau::AstVisitor *visitor)
{
  if ( (*((unsigned __int8 (__fastcall **)(Luau::AstVisitor *, Luau::AstStatExpr *))visitor->_vptr$AstVisitor + 27))(
         visitor,
         this) )
  {
    ((void (__fastcall *)(Luau::AstExpr *, Luau::AstVisitor *))*this->expr->_vptr$AstNode)(this->expr, visitor);
  }
}


// Address: 0x218db50 | Name: _ZN4Luau12AstStatLocal5visitEPNS_10AstVisitorE
void __fastcall Luau::AstStatLocal::visit(Luau::AstStatLocal *this, Luau::AstVisitor *visitor)
{
  size_t v3; // rbx
  Luau::AstExpr *v4; // rdi

  if ( (*((unsigned __int8 (__fastcall **)(Luau::AstVisitor *, Luau::AstStatLocal *))visitor->_vptr$AstVisitor + 28))(
         visitor,
         this)
    && this->values.size )
  {
    v3 = 0;
    do
    {
      v4 = this->values.data[v3];
      (*(void (__fastcall **)(Luau::AstExpr *, Luau::AstVisitor *))v4->_vptr$AstNode)(v4, visitor);
      ++v3;
    }
    while ( v3 < this->values.size );
  }
}


// Address: 0x218dba0 | Name: _ZN4Luau10AstStatForC2ERKNS_8LocationEPNS_8AstLocalEPNS_7AstExprES7_S7_PNS_7AstStatE
void __fastcall Luau::AstStatFor::AstStatFor(
        Luau::AstStatFor *this,
        const Luau::Location *location,
        Luau::AstLocal *var,
        Luau::AstExpr *from,
        Luau::AstExpr *to,
        Luau::AstExpr *step,
        Luau::AstStat *body)
{
  this->_vptr$AstNode = (int (**)(void))&off_29A98E8;
  this->location = *location;
  this->_vptr$AstNode = (int (**)(void))&off_29A9240;
  this->var = var;
  this->from = from;
  this->to = to;
  this->step = step;
  this->body = body;
}


// Address: 0x218dbe0 | Name: _ZN4Luau10AstStatFor5visitEPNS_10AstVisitorE
void __fastcall Luau::AstStatFor::visit(Luau::AstStatFor *this, Luau::AstVisitor *visitor)
{
  Luau::AstExpr *step; // rdi

  if ( (*((unsigned __int8 (__fastcall **)(Luau::AstVisitor *, Luau::AstStatFor *))visitor->_vptr$AstVisitor + 29))(
         visitor,
         this) )
  {
    ((void (__fastcall *)(Luau::AstExpr *, Luau::AstVisitor *))*this->from->_vptr$AstNode)(this->from, visitor);
    ((void (__fastcall *)(Luau::AstExpr *, Luau::AstVisitor *))*this->to->_vptr$AstNode)(this->to, visitor);
    step = this->step;
    if ( step )
      (*(void (__fastcall **)(Luau::AstExpr *, Luau::AstVisitor *))step->_vptr$AstNode)(step, visitor);
    ((void (__fastcall *)(Luau::AstStat *, Luau::AstVisitor *))*this->body->_vptr$AstNode)(this->body, visitor);
  }
}


// Address: 0x218dc80 | Name: _ZN4Luau12AstStatForIn5visitEPNS_10AstVisitorE
void __fastcall Luau::AstStatForIn::visit(Luau::AstStatForIn *this, Luau::AstVisitor *visitor)
{
  size_t v3; // rbx
  Luau::AstExpr *v4; // rdi

  if ( (*((unsigned __int8 (__fastcall **)(Luau::AstVisitor *, Luau::AstStatForIn *))visitor->_vptr$AstVisitor + 30))(
         visitor,
         this) )
  {
    if ( this->values.size )
    {
      v3 = 0;
      do
      {
        v4 = this->values.data[v3];
        (*(void (__fastcall **)(Luau::AstExpr *, Luau::AstVisitor *))v4->_vptr$AstNode)(v4, visitor);
        ++v3;
      }
      while ( v3 < this->values.size );
    }
    ((void (__fastcall *)(Luau::AstStat *, Luau::AstVisitor *))*this->body->_vptr$AstNode)(this->body, visitor);
  }
}


// Address: 0x218dd20 | Name: _ZN4Luau13AstStatAssign5visitEPNS_10AstVisitorE
void __fastcall Luau::AstStatAssign::visit(Luau::AstStatAssign *this, Luau::AstVisitor *visitor)
{
  size_t v3; // rbx
  Luau::AstExpr *v4; // rdi
  size_t v5; // rbx
  Luau::AstExpr *v6; // rdi

  if ( (*((unsigned __int8 (__fastcall **)(Luau::AstVisitor *, Luau::AstStatAssign *))visitor->_vptr$AstVisitor + 31))(
         visitor,
         this) )
  {
    if ( this->vars.size )
    {
      v3 = 0;
      do
      {
        v4 = this->vars.data[v3];
        (*(void (__fastcall **)(Luau::AstExpr *, Luau::AstVisitor *))v4->_vptr$AstNode)(v4, visitor);
        ++v3;
      }
      while ( v3 < this->vars.size );
    }
    if ( this->values.size )
    {
      v5 = 0;
      do
      {
        v6 = this->values.data[v5];
        (*(void (__fastcall **)(Luau::AstExpr *, Luau::AstVisitor *))v6->_vptr$AstNode)(v6, visitor);
        ++v5;
      }
      while ( v5 < this->values.size );
    }
  }
}


// Address: 0x218ddd0 | Name: _ZN4Luau15AstStatFunction5visitEPNS_10AstVisitorE
void __fastcall Luau::AstStatFunction::visit(Luau::AstStatFunction *this, Luau::AstVisitor *visitor)
{
  if ( (*((unsigned __int8 (__fastcall **)(Luau::AstVisitor *, Luau::AstStatFunction *))visitor->_vptr$AstVisitor + 32))(
         visitor,
         this) )
  {
    ((void (__fastcall *)(Luau::AstExpr *, Luau::AstVisitor *))*this->name->_vptr$AstNode)(this->name, visitor);
    ((void (__fastcall *)(Luau::AstExprFunction *, Luau::AstVisitor *))*this->func->_vptr$AstNode)(this->func, visitor);
  }
}


// Address: 0x218de50 | Name: _ZN4Luau20AstStatLocalFunction5visitEPNS_10AstVisitorE
void __fastcall Luau::AstStatLocalFunction::visit(Luau::AstStatLocalFunction *this, Luau::AstVisitor *visitor)
{
  if ( (*((unsigned __int8 (__fastcall **)(Luau::AstVisitor *, Luau::AstStatLocalFunction *))visitor->_vptr$AstVisitor
        + 33))(
         visitor,
         this) )
  {
    ((void (__fastcall *)(Luau::AstExprFunction *, Luau::AstVisitor *))*this->func->_vptr$AstNode)(this->func, visitor);
  }
}


// Address: 0x218dec0 | Name: _ZN4Luau16AstStatTypeAlias5visitEPNS_10AstVisitorE
void __fastcall Luau::AstStatTypeAlias::visit(Luau::AstStatTypeAlias *this, Luau::AstVisitor *visitor)
{
  if ( (*((unsigned __int8 (__fastcall **)(Luau::AstVisitor *, Luau::AstStatTypeAlias *))visitor->_vptr$AstVisitor + 34))(
         visitor,
         this) )
  {
    ((void (__fastcall *)(Luau::AstTypeAnnotation *, Luau::AstVisitor *))*this->type->_vptr$AstNode)(
      this->type,
      visitor);
  }
}


// Address: 0x218df00 | Name: _ZN4Luau17AstTypeAnnotation5visitEPNS_10AstVisitorE
void __fastcall Luau::AstTypeAnnotation::visit(Luau::AstTypeAnnotation *this, Luau::AstVisitor *visitor)
{
  ;
}


