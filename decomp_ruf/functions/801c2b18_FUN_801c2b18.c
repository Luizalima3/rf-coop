// ===== 801c2b18 FUN_801c2b18 =====

void FUN_801c2b18(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_18 [3];
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xd0c) + 8))(*(int **)(param_1 + 0xd0c),param_1);
  if (iVar1 != 0) {
    local_18[0] = *(int *)(param_1 + 0x150);
    iVar1 = FUN_80149b0c(local_18);
    if (param_4 < 0x65) {
      iVar1 = 100;
    }
    iVar2 = FUN_80080350(param_1,param_5);
    uVar3 = FUN_80040b64();
    if ((uint)(iVar1 + iVar2) < uVar3 % 100) {
      if (DAT_80571356 == '\0') {
        DAT_80571358 = &DAT_80371e30;
        iRam8057135c = FUN_801c38ac(&DAT_80571358);
        DAT_80571358 = &DAT_803730d0;
        DAT_80571356 = '\x01';
      }
      FUN_801c3608(param_1 + 0xcfc,iRam8057135c);
    }
    else {
      iVar1 = *(int *)(param_1 + 0xefc) + -1;
      *(int *)(param_1 + 0xefc) = iVar1;
      if (iVar1 < 1) {
        uVar3 = FUN_80040b64();
        *(uint *)(param_1 + 0xefc) = uVar3 & 0xf;
        if (*(int *)(param_1 + 0x1bc) != 0x47) {
          FUN_801c35dc(param_1,0x24c7);
        }
      }
    }
  }
  return;
}
