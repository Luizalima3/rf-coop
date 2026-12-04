// ===== 80193af8 FUN_80193af8 =====

void FUN_80193af8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char acStack_28 [8];
  undefined1 local_20;
  
  iVar1 = param_2 / 10 + (param_2 >> 0x1f);
  iVar1 = iVar1 - (iVar1 >> 0x1f);
  iVar2 = **(int **)(param_1 + 0x18);
  FUN_800f8734(param_2 + iVar1 * -10,acStack_28,8);
  local_20 = 0;
  FUN_802e4518(iVar2,(int)acStack_28);
  FUN_800f8734(iVar1,acStack_28,8);
  local_20 = 0;
  FUN_802e4518(**(int **)(param_1 + 0x1c),(int)acStack_28);
  return;
}
