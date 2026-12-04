// ===== 802325ac FUN_802325ac =====

void FUN_802325ac(undefined1 *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int aiStack_160 [8];
  undefined1 auStack_140 [4];
  uint auStack_13c [15];
  undefined1 auStack_100 [240];
  
  iVar3 = 0;
  aiStack_160[0] = 0;
  if (((uint)param_1 & 0x1f) != 0) {
    FUN_80004338((uint)auStack_100,(uint)param_1,0xd8);
    param_1 = auStack_100;
  }
  iVar1 = FUN_802de708(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),0,aiStack_160);
  if (((iVar1 < 1) && (iVar1 == 0)) && (aiStack_160[0] != 0)) {
    iVar1 = FUN_802de708(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),(uint)auStack_140
                         ,aiStack_160);
  }
  if (iVar1 == 0) {
    iVar2 = 0;
    iVar1 = 0;
    iVar4 = 8;
    do {
      if (*(int *)(param_1 + iVar1 + 0x98) == 1) {
        *param_2 = 1;
        if (aiStack_160[0] == 0) {
          *param_3 = *(int *)(param_1 + iVar1 + 0x9c);
          return;
        }
        if (*(uint *)((int)auStack_13c + iVar1) < *(uint *)(param_1 + iVar1 + 0x9c)) {
          *param_3 = *(uint *)(param_1 + iVar1 + 0x9c) - *(uint *)((int)auStack_13c + iVar1);
          return;
        }
        *param_3 = 0;
        return;
      }
      if (*(int *)(param_1 + iVar1 + 0x98) != 0) {
        iVar3 = iVar2 + 1;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 8;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if (iVar3 == 0) {
      *param_2 = 0;
      *param_3 = -1;
    }
    else {
      iVar1 = (iVar3 + -1) * 8;
      if (*(int *)(param_1 + iVar1 + 0x98) == 4) {
        *param_2 = 4;
        iVar1 = *(int *)(param_1 + iVar1 + 0x9c);
        *param_3 = iVar1;
        if (aiStack_160[0] != 0) {
          *param_3 = iVar1 - auStack_13c[(iVar3 + -1) * 2];
        }
      }
      else {
        *param_2 = 9;
      }
    }
  }
  return;
}
