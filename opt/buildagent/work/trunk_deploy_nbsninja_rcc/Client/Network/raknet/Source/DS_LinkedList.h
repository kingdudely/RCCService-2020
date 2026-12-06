// Address: 0xeaa570 | Name: _ZN14DataStructures18CircularLinkedListIP23HuffmanEncodingTreeNodeE6InsertERKS2_
void __fastcall DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::Insert(
        DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *> *this,
        HuffmanEncodingTreeNode *const *input)
{
  unsigned int list_size; // ebp
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *v3; // rax
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *v4; // rax
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *root; // rcx
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *v6; // rax
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *position; // rcx
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *previous; // rdx

  list_size = this->list_size;
  if ( this->list_size == 1 )
  {
    v4 = (DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *)operator new(0x18u);
    this->position = v4;
    root = this->root;
    root->next = v4;
    root->previous = v4;
    v4->previous = root;
    v4->next = root;
    v4->item = *input;
    this->root = v4;
    this->list_size = 2;
  }
  else if ( list_size )
  {
    v6 = (DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *)operator new(0x18u);
    v6->item = *input;
    position = this->position;
    previous = position->previous;
    previous->next = v6;
    v6->previous = previous;
    position->previous = v6;
    v6->next = position;
    if ( position == this->root )
    {
      this->root = v6;
      this->position = v6;
    }
    this->list_size = list_size + 1;
  }
  else
  {
    v3 = (DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *)operator new(0x18u);
    this->root = v3;
    v3->item = *input;
    v3->next = v3;
    v3->previous = v3;
    this->list_size = 1;
    this->position = v3;
  }
}


