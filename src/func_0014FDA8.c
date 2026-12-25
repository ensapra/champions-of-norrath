typedef struct LNode
{
  s32 pad0[2];
  struct LNode *next;
  s32 pad1;
  s32 key;
} LNode;

void func_001529D8(LNode *, LNode *);

void func_0014FDA8(u8 *obj, s32 itemKey, s32 afterKey)
{
  LNode *head;
  LNode *cursor;
  LNode *candidate;
  LNode *next;
  LNode *found = 0;

  if (itemKey == afterKey)
  {
    return;
  }
  cursor = (LNode *) (obj + 0x840);
  head = cursor;

findItem:
  candidate = cursor->next;

  if (candidate == head)
  {
    goto itemSearchDone;
  }
  cursor = candidate;
  if (itemKey != candidate->key)
  {
    goto findItem;
  }
  found = cursor;

itemSearchDone:
  if (found == 0)
  {
    return;
  }

  cursor = head;

findPredecessor:
  next = cursor->next;

  if (next == head)
  {
    return;
  }
  if (afterKey != next->key)
  {
    cursor = next;
    goto findPredecessor;
  }

  cursor = next->next;
  if (cursor != found)
  {
    func_001529D8(cursor, found);
  }
}
