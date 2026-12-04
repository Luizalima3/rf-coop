// ===== 8030781c FUN_8030781c =====

/* WARNING: Removing unreachable block (ram,0x8030787c) */

undefined4 FUN_8030781c(undefined4 *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 auStack_40 [24];
  
  uVar5 = param_1[1];
  if (-1 < (int)(-uVar5 | uVar5)) {
    return 0;
  }
  (**(code **)(*(int *)*param_1 + 0x44))
            ((int *)*param_1,*(int *)(uVar5 + 0x18) + param_4 * param_5 * 4 + 8,0);
  iVar3 = (**(code **)(*(int *)*param_1 + 0x14))((int *)*param_1,auStack_40,0x20);
  if (iVar3 != 0x20) {
    return 0;
  }
  iVar3 = 0;
  iVar4 = 0;
  if (0 < (int)param_5) {
    uVar5 = param_5 >> 2;
    if (uVar5 != 0) {
      do {
        *(undefined2 *)(param_2 + iVar4) = *(undefined2 *)((int)auStack_40 + iVar3);
        *(undefined2 *)(param_3 + iVar4) = auStack_40[iVar4 + 1];
        *(undefined2 *)(param_2 + iVar4 + 2) = *(undefined2 *)((int)auStack_40 + iVar3 + 4);
        *(undefined2 *)(param_3 + iVar4 + 2) = auStack_40[iVar4 + 3];
        *(undefined2 *)(param_2 + iVar4 + 4) = *(undefined2 *)((int)auStack_40 + iVar3 + 8);
        *(undefined2 *)(param_3 + iVar4 + 4) = auStack_40[iVar4 + 5];
        iVar2 = iVar3 + 0xc;
        iVar3 = iVar3 + 0x10;
        *(undefined2 *)(param_2 + iVar4 + 6) = *(undefined2 *)((int)auStack_40 + iVar2);
        *(undefined2 *)(param_3 + iVar4 + 6) = auStack_40[iVar4 + 7];
        iVar4 = iVar4 + 8;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      param_5 = param_5 & 3;
      if (param_5 == 0) {
        return 1;
      }
    }
    do {
      puVar1 = (undefined2 *)((int)auStack_40 + iVar3);
      iVar3 = iVar3 + 4;
      *(undefined2 *)(param_2 + iVar4) = *puVar1;
      *(undefined2 *)(param_3 + iVar4) = auStack_40[iVar4 + 1];
      iVar4 = iVar4 + 2;
      param_5 = param_5 - 1;
    } while (param_5 != 0);
  }
  return 1;
}
