// ===== 801bd7b8 FUN_801bd7b8 =====

void FUN_801bd7b8(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_800f8f10((int *)param_1[0xc],(int *)param_1[0xb],1);
  iVar1 = 0;
  piVar2 = param_1;
  do {
    FUN_800f8f10((int *)piVar2[0xb4],(int *)piVar2[0xb5],1);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x1a;
  } while (iVar1 < 10);
  FUN_80190938(param_1 + 0x13);
  iVar3 = 0;
  for (iVar1 = 0; iVar1 < *param_1; iVar1 = iVar1 + 1) {
    FUN_80161e18((undefined4 *)(param_1[0x59] + iVar3));
    iVar3 = iVar3 + 0xd0;
  }
  return;
}
