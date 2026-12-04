// ===== 80094ce4 FUN_80094ce4 =====

int FUN_80094ce4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = *(int *)(param_1 + 0x10);
  do {
    uVar4 = iVar2 + *(int *)(iVar2 + 8) * 0x10 + 0x20;
    iVar1 = param_2 * ((int)(param_2 + ((int)uVar4 >> 4) +
                                       (uint)((int)uVar4 < 0 && (uVar4 & 0xf) != 0) + -1) / param_2)
            * 0x10;
    uVar4 = iVar1 - uVar4;
    if (param_3 <=
        (int)((*(int *)(iVar2 + 0xc) -
              (((int)uVar4 >> 4) + (uint)((int)uVar4 < 0 && (uVar4 & 0xf) != 0))) + -1)) {
      *(int *)(iVar1 + -0x10) = iVar2;
      iVar3 = iVar1 + -0x10;
      *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(iVar2 + 4);
      *(int *)(iVar2 + 4) = iVar3;
      **(int **)(iVar1 + -0xc) = iVar3;
      *(int *)(iVar1 + -8) = param_3;
      uVar4 = *(int *)(iVar1 + -0xc) - iVar3;
      *(uint *)(iVar1 + -4) =
           ((((int)uVar4 >> 4) + (uint)((int)uVar4 < 0 && (uVar4 & 0xf) != 0)) - param_3) + -1;
      uVar4 = *(int *)(iVar2 + 4) - iVar2;
      *(uint *)(iVar2 + 0xc) =
           ((((int)uVar4 >> 4) + (uint)((int)uVar4 < 0 && (uVar4 & 0xf) != 0)) - *(int *)(iVar2 + 8)
           ) + -1;
      *(int *)(param_1 + 0x10) = iVar3;
      return iVar3;
    }
    iVar2 = *(int *)(iVar2 + 4);
  } while (iVar2 != *(int *)(param_1 + 0x10));
  return 0;
}
