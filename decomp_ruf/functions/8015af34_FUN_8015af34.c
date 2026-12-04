// ===== 8015af34 FUN_8015af34 =====

undefined4 FUN_8015af34(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0x34) + 0x14);
    iVar2 = FUN_802ee834(*(int *)(param_1 + 0x34));
    iVar4 = *(int *)(iVar4 + 0x14);
    if (iVar4 == 0) {
      uVar1 = 0;
    }
    else {
      puVar3 = FUN_802e5528(iVar4,iVar2);
      if (puVar3 == (undefined4 *)0x0) {
        uVar1 = 0;
      }
      else {
        if (param_2 != (int *)0x0) {
          *param_2 = (int)(puVar3 + 3);
        }
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}
