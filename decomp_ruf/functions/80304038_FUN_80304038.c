// ===== 80304038 FUN_80304038 =====

int FUN_80304038(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint local_48;
  uint local_44;
  undefined4 auStack_40 [3];
  uint local_34;
  undefined4 auStack_30 [3];
  int local_24;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x10))();
  if ((iVar1 == 0) &&
     ((piVar2 = *(int **)(param_1 + 0x18), piVar2 == (int *)0x0 ||
      (iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,param_2), iVar1 == 0)))) {
    iVar1 = FUN_80301534(*(int *)(param_1 + 0x10),param_2,auStack_40);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      for (uVar4 = 0; uVar4 < local_34; uVar4 = uVar4 + 1) {
        iVar1 = FUN_8030153c(*(int *)(param_1 + 0x10),param_2,uVar4,&local_48);
        if (iVar1 != 0) {
          puVar3 = *(uint **)(param_1 + 0x14);
          if (puVar3 == (uint *)0x0) {
            uVar5 = 0;
          }
          else if (local_48 < *puVar3) {
            uVar5 = puVar3[local_48 * 2 + 2];
          }
          else {
            uVar5 = 0;
          }
          if ((uVar5 != 0) &&
             (iVar1 = FUN_8030152c(*(int *)(param_1 + 0x10),local_48,local_44,auStack_30),
             iVar1 != 0)) {
            return uVar5 + local_24;
          }
        }
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}
