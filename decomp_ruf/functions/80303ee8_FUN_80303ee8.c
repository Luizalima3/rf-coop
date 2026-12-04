// ===== 80303ee8 FUN_80303ee8 =====

int FUN_80303ee8(int param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint local_48;
  uint local_44;
  undefined4 auStack_40 [3];
  uint local_34;
  undefined4 uStack_30;
  int local_2c;
  
  if (((*(int **)(param_1 + 0x18) == (int *)0x0) ||
      (iVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 8))(), iVar1 == 0)) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))(*(int **)(param_1 + 0x10),param_2),
     iVar1 == 0)) {
    iVar1 = FUN_80301534(*(int *)(param_1 + 0x10),param_2,auStack_40);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      for (uVar3 = 0; uVar3 < local_34; uVar3 = uVar3 + 1) {
        iVar1 = FUN_8030153c(*(int *)(param_1 + 0x10),param_2,uVar3,&local_48);
        if (iVar1 != 0) {
          puVar2 = *(uint **)(param_1 + 0x14);
          if (puVar2 == (uint *)0x0) {
            uVar4 = 0;
          }
          else if (local_48 < *puVar2) {
            uVar4 = puVar2[local_48 * 2 + 1];
          }
          else {
            uVar4 = 0;
          }
          if ((uVar4 != 0) &&
             (iVar1 = FUN_8030152c(*(int *)(param_1 + 0x10),local_48,local_44,&uStack_30),
             iVar1 != 0)) {
            return uVar4 + local_2c;
          }
        }
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}
