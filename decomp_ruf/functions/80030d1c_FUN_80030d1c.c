// ===== 80030d1c FUN_80030d1c =====

void FUN_80030d1c(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_2 + param_3 * 8;
  uVar3 = 0;
  *(undefined4 *)(iVar4 + 0x78) = 0;
  *(int *)(iVar4 + 0x7c) = *param_1;
  while( true ) {
    if (*(uint *)(param_2 + 0x34) <= uVar3) break;
    iVar1 = *(int *)(param_2 + 0x38) + *(int *)(param_2 + 0x3c) * uVar3;
    if (((*(ushort *)(iVar1 + 0x34) & 0x1000) != 0) &&
       (*(byte *)(*(int *)(iVar1 + 0x3c) + 0x61) == param_3)) {
      iVar2 = *(int *)(iVar4 + 0x78);
      *(int *)(*(int *)(iVar4 + 0x7c) + iVar2 * 4) = iVar1;
      *(int *)(iVar4 + 0x78) = iVar2 + 1;
    }
    FUN_8007c250(iVar1,(undefined *)0x0);
    uVar3 = uVar3 + 1;
  }
  *param_1 = *(int *)(iVar4 + 0x7c) + *(int *)(iVar4 + 0x78) * 4;
  if (*(int *)(iVar4 + 0x78) == 0) {
    *(undefined4 *)(iVar4 + 0x7c) = 0;
  }
  return;
}
